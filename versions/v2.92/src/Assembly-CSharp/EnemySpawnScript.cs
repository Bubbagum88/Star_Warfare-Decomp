using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class EnemySpawnScript : MonoBehaviour
{
	protected Player player;

	protected int waveNum;

	protected GameWorld gameWorld;

	protected GameObject[] doors;

	protected float lastUpdateTime;

	protected int currentSpawnIndex;

	protected float spawnSpeed;

	protected float timeBetweenWaves;

	protected float waveStartTime;

	protected float waveEndTime;

	protected int currentDoorIndex;

	protected int doorCount;

	protected bool levelClear;

	private SpawnConfig spawnConfigInfo;

	protected EnemyType bossType;

	private int playerIndex;

	public bool survival;

	protected List<EnemySpawnItem> spawnItems;

	public int WaveNum
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Player GetNextPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DebuggerHidden]
	private IEnumerator Start()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SpawnEnemy(EnemySpawnItem esItem)
	{
	}

	public bool EliteSpawn(EnemyType eType, int spawnNum, int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Transform CalculateGravePosition(Transform playerTrans)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Update()
	{
	}

	private void OnDrawGizmos()
	{
	}
}
