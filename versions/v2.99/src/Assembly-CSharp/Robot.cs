using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003F7")]
public class Robot
{
	[Token(Token = "0x4001977")]
	[FieldOffset(Offset = "0x8")]
	public NetworkManager network;

	[Token(Token = "0x4001978")]
	[FieldOffset(Offset = "0xC")]
	public string userName;

	[Token(Token = "0x4001979")]
	[FieldOffset(Offset = "0x10")]
	public int id;

	[Token(Token = "0x400197A")]
	[FieldOffset(Offset = "0x14")]
	public TimeManager timeMgr;

	[Token(Token = "0x400197B")]
	[FieldOffset(Offset = "0x18")]
	public GameApp gameApp;

	[Token(Token = "0x400197C")]
	[FieldOffset(Offset = "0x1C")]
	public Lobby lobby;

	[Token(Token = "0x400197D")]
	[FieldOffset(Offset = "0x20")]
	public RobotUIScript uiScript;

	[Token(Token = "0x400197E")]
	[FieldOffset(Offset = "0x24")]
	public GameObject o;

	[Token(Token = "0x400197F")]
	[FieldOffset(Offset = "0x28")]
	private InputInfo inputInfo;

	[Token(Token = "0x4001980")]
	[FieldOffset(Offset = "0x2C")]
	public Hashtable enemyList;

	[Token(Token = "0x4001981")]
	[FieldOffset(Offset = "0x30")]
	public int roundNum;

	[Token(Token = "0x4001982")]
	[FieldOffset(Offset = "0x34")]
	public Timer spawnEnemyTimer;

	[Token(Token = "0x4001983")]
	[FieldOffset(Offset = "0x38")]
	public int joinedPlayer;

	[Token(Token = "0x4001984")]
	[FieldOffset(Offset = "0x3C")]
	public int maxPlayer;

	[Token(Token = "0x4001985")]
	[FieldOffset(Offset = "0x40")]
	public RobotState State;

	[Token(Token = "0x4001986")]
	[FieldOffset(Offset = "0x44")]
	public RobotState IdleState;

	[Token(Token = "0x4001987")]
	[FieldOffset(Offset = "0x48")]
	public RobotState MasterInRoomState;

	[Token(Token = "0x4001988")]
	[FieldOffset(Offset = "0x4C")]
	public RobotState InRoomState;

	[Token(Token = "0x4001989")]
	[FieldOffset(Offset = "0x50")]
	public RobotState PlayingState;

	[Token(Token = "0x400198A")]
	[FieldOffset(Offset = "0x54")]
	public Timer sendingTimer;

	[Token(Token = "0x400198B")]
	[FieldOffset(Offset = "0x58")]
	public bool sendingJoingRequest;

	[Token(Token = "0x400198C")]
	[FieldOffset(Offset = "0x59")]
	public bool sendingCreatingRoomRequest;

	[Token(Token = "0x400198D")]
	[FieldOffset(Offset = "0x5A")]
	public bool sendingStartGameRequest;

	[Token(Token = "0x60019C0")]
	[Address(RVA = "0x39B92C", Offset = "0x39B92C", VA = "0x39B92C")]
	public Robot()
	{
	}

	[Token(Token = "0x60019C1")]
	[Address(RVA = "0x39BC68", Offset = "0x39BC68", VA = "0x39BC68")]
	public void SendInput()
	{
	}

	[Token(Token = "0x60019C2")]
	[Address(RVA = "0x39BEBC", Offset = "0x39BEBC", VA = "0x39BEBC")]
	public void Move()
	{
	}

	[Token(Token = "0x60019C3")]
	[Address(RVA = "0x39C0E8", Offset = "0x39C0E8", VA = "0x39C0E8")]
	public void SetState(RobotState state)
	{
	}

	[Token(Token = "0x60019C4")]
	[Address(RVA = "0x39C124", Offset = "0x39C124", VA = "0x39C124")]
	public void UpdateEnemy()
	{
	}

	[Token(Token = "0x60019C5")]
	[Address(RVA = "0x39C7DC", Offset = "0x39C7DC", VA = "0x39C7DC")]
	public void RemoveEnemy(short enemyID)
	{
	}

	[Token(Token = "0x60019C6")]
	[Address(RVA = "0x39C94C", Offset = "0x39C94C", VA = "0x39C94C")]
	public void ClearAllEnemies()
	{
	}

	[Token(Token = "0x60019C7")]
	[Address(RVA = "0x39CBC8", Offset = "0x39CBC8", VA = "0x39CBC8")]
	public void SpawnEnemy()
	{
	}
}
