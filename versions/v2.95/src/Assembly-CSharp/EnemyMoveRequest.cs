using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemyMoveRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short tx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short ty;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short tz;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int targetID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected bool fly;

	[Token(Token = "0x1315")]
	[Address(RVA = "0x1AB48C", Offset = "0x1AB48C", VA = "0x1AF48C")]
	public EnemyMoveRequest(Vector3 pos, Vector3 targetPos, short enemyID, int targetID, bool fly)
	{
	}

	[Token(Token = "0x1316")]
	[Address(RVA = "0x1AB52C", Offset = "0x1AB52C", VA = "0x1AF52C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
