using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002DD")]
public class EnemyMoveRequest : Request
{
	[Token(Token = "0x4001047")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x4001048")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x4001049")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x400104A")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x400104B")]
	[FieldOffset(Offset = "0x10")]
	protected short tx;

	[Token(Token = "0x400104C")]
	[FieldOffset(Offset = "0x12")]
	protected short ty;

	[Token(Token = "0x400104D")]
	[FieldOffset(Offset = "0x14")]
	protected short tz;

	[Token(Token = "0x400104E")]
	[FieldOffset(Offset = "0x18")]
	protected int targetID;

	[Token(Token = "0x400104F")]
	[FieldOffset(Offset = "0x1C")]
	protected bool fly;

	[Token(Token = "0x6001310")]
	[Address(RVA = "0x21DF94", Offset = "0x21DF94", VA = "0x21DF94")]
	public EnemyMoveRequest(Vector3 pos, Vector3 targetPos, short enemyID, int targetID, bool fly)
	{
	}

	[Token(Token = "0x6001311")]
	[Address(RVA = "0x22A30C", Offset = "0x22A30C", VA = "0x22A30C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
