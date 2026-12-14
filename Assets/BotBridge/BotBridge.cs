// Bot bridge: lets an external trainer drive Star Warfare over a local TCP socket.
// Off unless the player is started with -bot. Command line:
//   -bot                 enable the bridge
//   -botPort <n>         TCP port on 127.0.0.1 (default 5555)
//   -botFps <n>          fixed simulation rate via Time.captureFramerate (default 30): deltaTime is
//                        1/fps no matter how fast frames really run, so training runs faster than real time
// Protocol: one JSON object per line, each answered by one observation line.
//   {"cmd":"reset","stage":0,"sub":0,"seed":7}         load solo stage (0-7 campaign, sub-stage 0-5, 5 = survival;
//                                                       8-13 boss stages), seeding UnityEngine.Random if seed >= 0
//   {"cmd":"step","move":[x,z],"look":[h,v],"fire":true,"bag":-1,"frames":4}
//                                                       hold those inputs for N frames, then observe;
//                                                       bag >= 0 switches to that weapon-bag slot first
//   {"cmd":"obs"}                                      observe now
//   {"cmd":"quit"}
using System;
using System.Collections;
using System.Collections.Generic;
using System.Globalization;
using System.IO;
using System.Net;
using System.Net.Sockets;
using System.Text;
using System.Threading;
using UnityEngine;
using UnityEngine.SceneManagement;

public class BotBridge : MonoBehaviour
{
    [Serializable]
    private class Request
    {
        public string cmd = "";
        public int stage;
        public int sub;
        public float[] move;
        public float[] look;
        public bool fire;
        public int frames = 1;
        public int seed = -1;
        public int bag = -1;
    }

    // Terrain sensing: a ring of horizontal rays around the player at two heights, in the player's facing frame.
    public const int RAY_DIRS = 16;
    public static readonly float[] RAY_HEIGHTS = { 0.5f, 2.0f };
    public const float RAY_RANGE = 30f;

    // Wave progress, written by EnemySpawnScript.
    public static int Round;
    public static int TotalRounds;

    public static bool Active { get; private set; }
    public static Vector3 Move = Vector3.zero;   // local x (strafe), z (forward), each -1..1
    public static Vector2 Look = Vector2.zero;   // per-frame camera swing, like mouse axes
    public static bool Fire;

    private static BotBridge instance;
    private readonly Queue<string> inbox = new Queue<string>();
    private TcpListener listener;
    private TcpClient client;
    private StreamWriter writer;
    private Thread acceptThread;
    private int framesLeft = -1;
    private bool loadPending;
    private int frame;
    private bool menuReady;
    private int pendingSeed = -1;
    private readonly Dictionary<string, int> lastEnemyHp = new Dictionary<string, int>();
    private int lastPlayerHp = -1;

    [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
    private static void Boot()
    {
        string[] args = Environment.GetCommandLineArgs();
        if (Array.IndexOf(args, "-bot") < 0)
        {
            return;
        }
        Active = true;
        GameObject go = new GameObject("BotBridge");
        DontDestroyOnLoad(go);
        instance = go.AddComponent<BotBridge>();
        instance.Init(IntArg(args, "-botPort", 5555), IntArg(args, "-botFps", 30));
    }

    private static int IntArg(string[] args, string name, int fallback)
    {
        int i = Array.IndexOf(args, name);
        int v;
        if (i >= 0 && i + 1 < args.Length && int.TryParse(args[i + 1], out v))
        {
            return v;
        }
        return fallback;
    }

    private void Init(int port, int fps)
    {
        Application.runInBackground = true;
        Application.targetFrameRate = -1;
        QualitySettings.vSyncCount = 0;
        Time.captureFramerate = fps;
        AudioListener.volume = 0f;
        listener = new TcpListener(IPAddress.Loopback, port);
        listener.Start();
        acceptThread = new Thread(AcceptLoop);
        acceptThread.IsBackground = true;
        acceptThread.Start();
        SceneManager.sceneLoaded += OnSceneLoaded;
        Debug.Log(string.Format("[BotBridge] listening on 127.0.0.1:{0}, fixed {1} fps", port, fps));
    }

    private void AcceptLoop()
    {
        while (true)
        {
            try
            {
                TcpClient c = listener.AcceptTcpClient();
                c.NoDelay = true;
                lock (inbox)
                {
                    client = c;
                    writer = new StreamWriter(c.GetStream(), new UTF8Encoding(false));
                    writer.AutoFlush = true;
                }
                StreamReader reader = new StreamReader(c.GetStream(), Encoding.UTF8);
                string line;
                while ((line = reader.ReadLine()) != null)
                {
                    lock (inbox)
                    {
                        inbox.Enqueue(line);
                    }
                }
            }
            catch (Exception e)
            {
                Debug.Log("[BotBridge] connection ended: " + e.Message);
            }
        }
    }

    private void OnSceneLoaded(Scene scene, LoadSceneMode mode)
    {
        Debug.Log("[BotBridge] scene loaded: " + scene.name);
        if (scene.name == "StartMenu")
        {
            menuReady = true;
        }
        if (loadPending && scene.name.StartsWith("Level"))
        {
            // Seed before any Start() runs, so enemy spawns and AI rolls repeat for the same seed.
            if (pendingSeed >= 0)
            {
                UnityEngine.Random.InitState(pendingSeed);
            }
            Round = 0;
            TotalRounds = 0;
            lastEnemyHp.Clear();
            lastPlayerHp = -1;
            // Let the level's GameWorld finish setting up before the first observation.
            StartCoroutine(AfterLevelLoad());
        }
    }

    private IEnumerator AfterLevelLoad()
    {
        for (int i = 0; i < 30; i++)
        {
            yield return null;
        }
        loadPending = false;
        Send(Observe());
    }

    private void Update()
    {
        frame++;
        if (framesLeft > 0)
        {
            framesLeft--;
            if (framesLeft == 0)
            {
                framesLeft = -1;
                Look = Vector2.zero;
                Send(Observe());
            }
            return;
        }
        if (loadPending)
        {
            return;
        }
        string line = null;
        lock (inbox)
        {
            if (inbox.Count > 0)
            {
                line = inbox.Dequeue();
            }
        }
        if (line != null)
        {
            Handle(line);
        }
    }

    private void Handle(string line)
    {
        Request r;
        try
        {
            r = JsonUtility.FromJson<Request>(line);
        }
        catch (Exception e)
        {
            Send("{\"error\":\"bad json: " + Esc(e.Message) + "\"}");
            return;
        }
        switch (r.cmd)
        {
            case "reset":
                if (!menuReady)
                {
                    Send("{\"error\":\"game not at StartMenu yet\"}");
                    return;
                }
                pendingSeed = r.seed;
                StartStage(r.stage, r.sub);
                break;
            case "step":
                Move = (r.move != null && r.move.Length >= 2)
                    ? new Vector3(Mathf.Clamp(r.move[0], -1f, 1f), 0f, Mathf.Clamp(r.move[1], -1f, 1f))
                    : Vector3.zero;
                Look = (r.look != null && r.look.Length >= 2) ? new Vector2(r.look[0], r.look[1]) : Vector2.zero;
                Fire = r.fire;
                if (r.bag >= 0)
                {
                    SwitchBag(r.bag);
                }
                framesLeft = Mathf.Max(1, r.frames);
                break;
            case "obs":
                Send(Observe());
                break;
            case "quit":
                Application.Quit();
                break;
            default:
                Send("{\"error\":\"unknown cmd\"}");
                break;
        }
    }

    private void SwitchBag(int bag)
    {
        try
        {
            LocalPlayer p = GameApp.GetInstance().GetGameWorld().GetPlayer();
            if (p != null && bag < GameApp.GetInstance().GetUserState().GetBagNum())
            {
                p.ChangeWeaponInBag(bag);
            }
        }
        catch (Exception e)
        {
            Debug.Log("[BotBridge] weapon switch failed: " + e.Message);
        }
    }

    // Mirrors StageChoiseUI.StartGame for a solo stage, including the boss-stage scene remap.
    private void StartStage(int stage, int sub)
    {
        stage = Mathf.Clamp(stage, 0, Global.TOTAL_STAGE + Global.TOTAL_BOSS_STAGE - 1);
        sub = Mathf.Clamp(sub, 0, Global.TOTAL_SUB_STAGE - 1);
        Move = Vector3.zero;
        Look = Vector2.zero;
        Fire = false;
        GameApp.GetInstance().GetUserState().SetStage((byte)stage);
        GameApp.GetInstance().GetUserState().SetSubStage((byte)sub);
        int mapId = stage;
        if (stage < Global.TOTAL_STAGE)
        {
            GameApp.GetInstance().GetGameMode().ModePlay = (sub == Global.TOTAL_SUB_STAGE - 1) ? Mode.Survival : Mode.CamPain;
        }
        else
        {
            GameApp.GetInstance().GetGameMode().ModePlay = Mode.Boss;
            int b = stage - Global.TOTAL_STAGE;
            if (b == 0) mapId = 2;
            else if (b == 1) mapId = 4;
            else if (b == 2) mapId = 3;
            else if (b == 3) mapId = 5;
        }
        GameObject music = GameObject.Find("MenuMusic");
        if (music != null)
        {
            Destroy(music);
        }
        loadPending = true;
        Application.LoadLevel("Level" + (mapId + 1));
    }

    private string Observe()
    {
        StringBuilder sb = new StringBuilder(1024);
        sb.Append("{\"frame\":").Append(frame);
        sb.Append(",\"time\":").Append(F(Time.time));
        sb.Append(",\"scene\":\"").Append(Esc(SceneManager.GetActiveScene().name)).Append('"');
        GameWorld world = null;
        try
        {
            world = GameApp.GetInstance().GetGameWorld();
        }
        catch (Exception)
        {
        }
        LocalPlayer player = null;
        try
        {
            player = world != null ? world.GetPlayer() : null;
        }
        catch (Exception)
        {
        }
        if (world == null || player == null || player.GetTransform() == null)
        {
            sb.Append(",\"in_level\":false}");
            return sb.ToString();
        }
        GameState state = world.State;
        sb.Append(",\"in_level\":true,\"state\":\"").Append(state).Append('"');
        sb.Append(",\"done\":").Append(state == GameState.GameOverUIWin || state == GameState.GameOverUILose ? "true" : "false");
        sb.Append(",\"won\":").Append(state == GameState.GameOverUIWin ? "true" : "false");
        Transform t = player.GetTransform();
        sb.Append(",\"player\":{\"pos\":").Append(V(t.position));
        sb.Append(",\"yaw\":").Append(F(t.eulerAngles.y));
        sb.Append(",\"hp\":").Append(player.Hp).Append(",\"max_hp\":").Append(player.MaxHp);
        UserState us = GameApp.GetInstance().GetUserState();
        Weapon w = player.GetWeapon();
        if (w != null)
        {
            sb.Append(",\"weapon\":\"").Append(Esc(w.Name)).Append("\",\"gun_id\":").Append(w.GunID);
            sb.Append(",\"ammo\":").Append(w.BulletCount).Append(",\"bag\":").Append(us.GetWeaponBagIndex(w));
        }
        sb.Append(",\"bags\":[");
        for (int i = 0; i < us.GetBagNum(); i++)
        {
            Weapon bw = us.GetWeaponInBag(i);
            if (i > 0)
            {
                sb.Append(',');
            }
            sb.Append(bw == null ? -1 : bw.GunID);
        }
        sb.Append(']');
        // Ground: distance straight down to the floor/walls (how high the player stands, e.g. on a rock).
        RaycastHit hit;
        int mask = (1 << PhysicsLayer.WALL) | (1 << PhysicsLayer.TRANSPARENT_WALL) | (1 << PhysicsLayer.FLOOR);
        Vector3 origin = t.position + Vector3.up * 0.5f;
        sb.Append(",\"ground\":").Append(Physics.Raycast(origin, Vector3.down, out hit, 50f, mask) ? F(hit.distance - 0.5f) : "-1");
        sb.Append(",\"rays\":[");
        for (int h = 0; h < RAY_HEIGHTS.Length; h++)
        {
            for (int d = 0; d < RAY_DIRS; d++)
            {
                Vector3 dir = Quaternion.Euler(0f, t.eulerAngles.y + 360f * d / RAY_DIRS, 0f) * Vector3.forward;
                float dist = Physics.Raycast(t.position + Vector3.up * RAY_HEIGHTS[h], dir, out hit, RAY_RANGE, mask) ? hit.distance : RAY_RANGE;
                if (h > 0 || d > 0)
                {
                    sb.Append(',');
                }
                sb.Append(F(dist));
            }
        }
        sb.Append(']');
        int hp = (int)player.Hp;
        int taken = lastPlayerHp >= 0 ? Mathf.Max(0, lastPlayerHp - hp) : 0;
        int healed = lastPlayerHp >= 0 ? Mathf.Max(0, hp - lastPlayerHp) : 0;
        lastPlayerHp = hp;
        sb.Append(",\"damage_taken\":").Append(taken).Append(",\"healed\":").Append(healed);
        sb.Append('}');
        sb.Append(",\"progress\":{\"round\":").Append(Round).Append(",\"total_rounds\":").Append(TotalRounds);
        sb.Append(",\"spawned\":").Append(world.EnemyID).Append(",\"total_enemies\":").Append(world.TotalEnemyCount).Append('}');
        sb.Append(",\"enemies\":[");
        bool first = true;
        int dealt = 0;
        int kills = 0;
        Dictionary<string, int> nowHp = new Dictionary<string, int>();
        Hashtable enemies = world.GetEnemies();
        if (enemies != null)
        {
            foreach (DictionaryEntry e in enemies)
            {
                Enemy en = e.Value as Enemy;
                if (en == null || en.GetTransform() == null)
                {
                    continue;
                }
                if (!first)
                {
                    sb.Append(',');
                }
                first = false;
                sb.Append("{\"id\":\"").Append(Esc(Convert.ToString(e.Key))).Append('"');
                sb.Append(",\"type\":\"").Append(en.EnemyType).Append("\",\"type_id\":").Append((int)en.EnemyType);
                string key = Convert.ToString(e.Key);
                int ehp = (int)en.HP;
                nowHp[key] = ehp;
                int prev;
                if (lastEnemyHp.TryGetValue(key, out prev))
                {
                    dealt += Mathf.Max(0, prev - ehp);
                }
                sb.Append(",\"pos\":").Append(V(en.GetPosition()));
                sb.Append(",\"hp\":").Append(en.HP).Append(",\"max_hp\":").Append(en.MaxHP).Append('}');
            }
        }
        // Enemies that vanished since the last observation died: count their remaining HP as damage dealt.
        foreach (KeyValuePair<string, int> kv in lastEnemyHp)
        {
            if (!nowHp.ContainsKey(kv.Key))
            {
                dealt += Mathf.Max(0, kv.Value);
                kills++;
            }
        }
        lastEnemyHp.Clear();
        foreach (KeyValuePair<string, int> kv in nowHp)
        {
            lastEnemyHp[kv.Key] = kv.Value;
        }
        sb.Append("],\"damage_dealt\":").Append(dealt).Append(",\"kills\":").Append(kills).Append('}');
        return sb.ToString();
    }

    private void Send(string json)
    {
        lock (inbox)
        {
            if (writer == null)
            {
                return;
            }
            try
            {
                writer.WriteLine(json);
            }
            catch (Exception e)
            {
                Debug.Log("[BotBridge] send failed: " + e.Message);
                writer = null;
            }
        }
    }

    private static string F(float f)
    {
        return f.ToString("0.###", CultureInfo.InvariantCulture);
    }

    private static string V(Vector3 v)
    {
        return "[" + F(v.x) + "," + F(v.y) + "," + F(v.z) + "]";
    }

    private static string Esc(string s)
    {
        return (s ?? "").Replace("\\", "\\\\").Replace("\"", "\\\"");
    }
}
