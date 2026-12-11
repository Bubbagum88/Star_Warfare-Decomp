using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003F6")]
public class RobotEnemy
{
	[Token(Token = "0x400196E")]
	[FieldOffset(Offset = "0x8")]
	public GameObject o;

	[Token(Token = "0x400196F")]
	[FieldOffset(Offset = "0xC")]
	public Vector3[] targetPoses;

	[Token(Token = "0x4001970")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 targetPos;

	[Token(Token = "0x4001971")]
	[FieldOffset(Offset = "0x1C")]
	protected Timer changeTargetTimer;

	[Token(Token = "0x4001972")]
	[FieldOffset(Offset = "0x20")]
	protected Timer moveTimer;

	[Token(Token = "0x4001973")]
	[FieldOffset(Offset = "0x24")]
	protected int currentTargetIndex;

	[Token(Token = "0x4001974")]
	[FieldOffset(Offset = "0x28")]
	protected Vector3 lastTarget;

	[Token(Token = "0x4001975")]
	[FieldOffset(Offset = "0x34")]
	protected Vector3 dir;

	[Token(Token = "0x1700024D")]
	[field: Token(Token = "0x4001976")]
	[field: FieldOffset(Offset = "0x40")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB54C", Offset = "0x3CB54C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB54C", Offset = "0x3CB54C")]
	public short EnemyID
	{
		[Token(Token = "0x60019BD")]
		[Address(RVA = "0x39E580", Offset = "0x39E580", VA = "0x39E580")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB580", Offset = "0x3CB580")]
		get
		{
			return default;
		}
		[Token(Token = "0x60019BE")]
		[Address(RVA = "0x39E588", Offset = "0x39E588", VA = "0x39E588")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB590", Offset = "0x3CB590")]
		set
		{
		}
	}

	[Token(Token = "0x60019BC")]
	[Address(RVA = "0x39E36C", Offset = "0x39E36C", VA = "0x39E36C")]
	public RobotEnemy()
	{
	}

	[Token(Token = "0x60019BF")]
	[Address(RVA = "0x39C338", Offset = "0x39C338", VA = "0x39C338")]
	public void Loop(Robot robot)
	{
	}
}
