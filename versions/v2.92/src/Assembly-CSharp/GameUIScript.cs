using System.Collections;
using System.Diagnostics;
using UnityEngine;

public class GameUIScript : MonoBehaviour
{
	private NetworkManager networkMgr;

	public Texture2D reticle;

	protected float frames;

	protected float updateInterval;

	protected float timeLeft;

	protected string fpsStr;

	protected float accum;

	private EnemySpawnScript ess;

	protected Timer timer;

	protected bool showUI;

	protected bool showPopUI;

	[DebuggerHidden]
	private IEnumerator Start()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Update()
	{
	}

	public void OnGUI()
	{
	}

	private void LostFunction(int id)
	{
	}
}
