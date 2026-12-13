// Bot bridge: lets an external trainer drive Star Warfare over a local TCP socket.
// Off unless the player is started with -bot. Command line:
//   -bot                 enable the bridge
//   -botPort <n>         TCP port on 127.0.0.1 (default 5555)
//   -botFps <n>          fixed simulation rate via Time.captureFramerate (default 30): deltaTime is
//                        1/fps no matter how fast frames really run, so training runs faster than real time
// Protocol: one JSON object per line, each answered by one observation line.
//   {"cmd":"reset","stage":0,"sub":0}                  load solo stage (0-7), sub-stage (0-5; 5 = survival)
//   {"cmd":"step","move":[x,z],"look":[h,v],"fire":true,"frames":4}
//                                                       hold those inputs for N frames, then observe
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
    }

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
                StartStage(r.stage, r.sub);
                break;
            case "step":
                Move = (r.move != null && r.move.Length >= 2)
                    ? new Vector3(Mathf.Clamp(r.move[0], -1f, 1f), 0f, Mathf.Clamp(r.move[1], -1f, 1f))
                    : Vector3.zero;
                Look = (r.look != null && r.look.Length >= 2) ? new Vector2(r.look[0], r.look[1]) : Vector2.zero;
                Fire = r.fire;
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

    // Mirrors StageChoiseUI.StartGame for a solo stage.
    private void StartStage(int stage, int sub)
    {
        stage = Mathf.Clamp(stage, 0, Global.TOTAL_STAGE - 1);
        sub = Mathf.Clamp(sub, 0, Global.TOTAL_SUB_STAGE - 1);
        Move = Vector3.zero;
        Look = Vector2.zero;
        Fire = false;
        GameApp.GetInstance().GetUserState().SetStage((byte)stage);
        GameApp.GetInstance().GetUserState().SetSubStage((byte)sub);
        GameApp.GetInstance().GetGameMode().ModePlay = (sub == Global.TOTAL_SUB_STAGE - 1) ? Mode.Survival : Mode.CamPain;
        GameObject music = GameObject.Find("MenuMusic");
        if (music != null)
        {
            Destroy(music);
        }
        loadPending = true;
        Application.LoadLevel("Level" + (stage + 1));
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
        Weapon w = player.GetWeapon();
        if (w != null)
        {
            sb.Append(",\"weapon\":\"").Append(Esc(w.Name)).Append("\",\"ammo\":").Append(w.BulletCount);
        }
        sb.Append('}');
        sb.Append(",\"enemies\":[");
        bool first = true;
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
                sb.Append(",\"type\":\"").Append(en.EnemyType).Append('"');
                sb.Append(",\"pos\":").Append(V(en.GetPosition()));
                sb.Append(",\"hp\":").Append(en.HP).Append(",\"max_hp\":").Append(en.MaxHP).Append('}');
            }
        }
        sb.Append("]}");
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
