using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002E0")]
public class EnemySpawnRequest : Request
{
	[Token(Token = "0x400105C")]
	[FieldOffset(Offset = "0x8")]
	protected byte eType;

	[Token(Token = "0x400105D")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x400105E")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x400105F")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x4001060")]
	[FieldOffset(Offset = "0x10")]
	protected short round;

	[Token(Token = "0x4001061")]
	[FieldOffset(Offset = "0x12")]
	protected byte index;

	[Token(Token = "0x4001062")]
	[FieldOffset(Offset = "0x13")]
	protected bool elite;

	[Token(Token = "0x4001063")]
	[FieldOffset(Offset = "0x14")]
	protected bool fromGrave;

	[Token(Token = "0x6001316")]
	[Address(RVA = "0x22CDAC", Offset = "0x22CDAC", VA = "0x22CDAC")]
	public EnemySpawnRequest(EnemyType enemyType, Vector3 pos, short round, byte index, bool elite, bool fromGrave)
	{
	}

	[Token(Token = "0x6001317")]
	[Address(RVA = "0x22CE38", Offset = "0x22CE38", VA = "0x22CE38", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
