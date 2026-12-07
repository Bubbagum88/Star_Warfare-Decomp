using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemyStateRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short sx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short sy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	protected short sz;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int targetID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected byte targetPointID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected int stateIndex;

	[Token(Token = "0x131E")]
	[Address(RVA = "0x1ABA2C", Offset = "0x1ABA2C", VA = "0x1AFA2C")]
	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, Vector3 speed)
	{
	}

	[Token(Token = "0x131F")]
	[Address(RVA = "0x1ABAC0", Offset = "0x1ABAC0", VA = "0x1AFAC0")]
	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, int targetID)
	{
	}

	[Token(Token = "0x1320")]
	[Address(RVA = "0x1ABB20", Offset = "0x1ABB20", VA = "0x1AFB20")]
	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, byte targetPointID)
	{
	}

	[Token(Token = "0x1321")]
	[Address(RVA = "0x1ABB80", Offset = "0x1ABB80", VA = "0x1AFB80")]
	public EnemyStateRequest(short enemyID, byte state, int stateIndex, int targetID)
	{
	}

	[Token(Token = "0x1322")]
	[Address(RVA = "0x1ABBA8", Offset = "0x1ABBA8", VA = "0x1AFBA8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
