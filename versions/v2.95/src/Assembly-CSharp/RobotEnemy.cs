using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class RobotEnemy
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public GameObject o;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Vector3[] targetPoses;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 targetPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected Timer changeTargetTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected Timer moveTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int currentTargetIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected Vector3 lastTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected Vector3 dir;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x40")]
	public short EnemyID
	{
		[Token(Token = "0x19D3")]
		[Address(RVA = "0x25CC4C", Offset = "0x25CC4C", VA = "0x260C4C")]
		get
		{
			return default;
		}
		[Token(Token = "0x19D4")]
		[Address(RVA = "0x25CC54", Offset = "0x25CC54", VA = "0x260C54")]
		set
		{
		}
	}

	[Token(Token = "0x19D2")]
	[Address(RVA = "0x25CB00", Offset = "0x25CB00", VA = "0x260B00")]
	public RobotEnemy()
	{
	}

	[Token(Token = "0x19D5")]
	[Address(RVA = "0x25CC5C", Offset = "0x25CC5C", VA = "0x260C5C")]
	public void Loop(Robot robot)
	{
	}
}
