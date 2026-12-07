using System.Collections;
using UnityEngine;

public class Robot
{
	public NetworkManager network;

	public string userName;

	public int id;

	public TimeManager timeMgr;

	public GameApp gameApp;

	public Lobby lobby;

	public RobotUIScript uiScript;

	public GameObject o;

	private InputInfo inputInfo;

	public Hashtable enemyList;

	public int roundNum;

	public Timer spawnEnemyTimer;

	public int joinedPlayer;

	public int maxPlayer;

	public RobotState State;

	public RobotState IdleState;

	public RobotState MasterInRoomState;

	public RobotState InRoomState;

	public RobotState PlayingState;

	public Timer sendingTimer;

	public bool sendingJoingRequest;

	public bool sendingCreatingRoomRequest;

	public bool sendingStartGameRequest;

	public void SendInput()
	{
	}

	public void Move()
	{
	}

	public void SetState(RobotState state)
	{
	}

	public void UpdateEnemy()
	{
	}

	public void RemoveEnemy(short enemyID)
	{
	}

	public void ClearAllEnemies()
	{
	}

	public void SpawnEnemy()
	{
	}
}
