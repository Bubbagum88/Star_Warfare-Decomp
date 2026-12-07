using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Robot
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public NetworkManager network;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public string userName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public TimeManager timeMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public GameApp gameApp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Lobby lobby;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public RobotUIScript uiScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public GameObject o;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private InputInfo inputInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Hashtable enemyList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public int roundNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public Timer spawnEnemyTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public int joinedPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public int maxPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public RobotState State;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public RobotState IdleState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public RobotState MasterInRoomState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public RobotState InRoomState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public RobotState PlayingState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public Timer sendingTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public bool sendingJoingRequest;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x59")]
	public bool sendingCreatingRoomRequest;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5A")]
	public bool sendingStartGameRequest;

	[Token(Token = "0x19D6")]
	[Address(RVA = "0x25CECC", Offset = "0x25CECC", VA = "0x260ECC")]
	public Robot()
	{
	}

	[Token(Token = "0x19D7")]
	[Address(RVA = "0x25C688", Offset = "0x25C688", VA = "0x260688")]
	public void SendInput()
	{
	}

	[Token(Token = "0x19D8")]
	[Address(RVA = "0x25C890", Offset = "0x25C890", VA = "0x260890")]
	public void Move()
	{
	}

	[Token(Token = "0x19D9")]
	[Address(RVA = "0x25D1C4", Offset = "0x25D1C4", VA = "0x2611C4")]
	public void SetState(RobotState state)
	{
	}

	[Token(Token = "0x19DA")]
	[Address(RVA = "0x25C980", Offset = "0x25C980", VA = "0x260980")]
	public void UpdateEnemy()
	{
	}

	[Token(Token = "0x19DB")]
	[Address(RVA = "0x25D1EC", Offset = "0x25D1EC", VA = "0x2611EC")]
	public void RemoveEnemy(short enemyID)
	{
	}

	[Token(Token = "0x19DC")]
	[Address(RVA = "0x25D2DC", Offset = "0x25D2DC", VA = "0x2612DC")]
	public void ClearAllEnemies()
	{
	}

	[Token(Token = "0x19DD")]
	[Address(RVA = "0x25C7B8", Offset = "0x25C7B8", VA = "0x2607B8")]
	public void SpawnEnemy()
	{
	}
}
