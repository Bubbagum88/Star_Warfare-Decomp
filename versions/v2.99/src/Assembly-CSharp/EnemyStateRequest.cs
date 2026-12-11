using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002E2")]
public class EnemyStateRequest : Request
{
	[Token(Token = "0x40010A6")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x40010A7")]
	[FieldOffset(Offset = "0xA")]
	protected byte state;

	[Token(Token = "0x40010A8")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x40010A9")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x40010AA")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x40010AB")]
	[FieldOffset(Offset = "0x12")]
	protected short sx;

	[Token(Token = "0x40010AC")]
	[FieldOffset(Offset = "0x14")]
	protected short sy;

	[Token(Token = "0x40010AD")]
	[FieldOffset(Offset = "0x16")]
	protected short sz;

	[Token(Token = "0x40010AE")]
	[FieldOffset(Offset = "0x18")]
	protected int targetID;

	[Token(Token = "0x40010AF")]
	[FieldOffset(Offset = "0x1C")]
	protected byte targetPointID;

	[Token(Token = "0x40010B0")]
	[FieldOffset(Offset = "0x20")]
	protected int stateIndex;

	[Token(Token = "0x6001319")]
	[Address(RVA = "0x2317B8", Offset = "0x2317B8", VA = "0x2317B8")]
	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, Vector3 speed)
	{
	}

	[Token(Token = "0x600131A")]
	[Address(RVA = "0x21A5D0", Offset = "0x21A5D0", VA = "0x21A5D0")]
	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, int targetID)
	{
	}

	[Token(Token = "0x600131B")]
	[Address(RVA = "0x231864", Offset = "0x231864", VA = "0x231864")]
	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, byte targetPointID)
	{
	}

	[Token(Token = "0x600131C")]
	[Address(RVA = "0x2318DC", Offset = "0x2318DC", VA = "0x2318DC")]
	public EnemyStateRequest(short enemyID, byte state, int stateIndex, int targetID)
	{
	}

	[Token(Token = "0x600131D")]
	[Address(RVA = "0x231914", Offset = "0x231914", VA = "0x231914", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
