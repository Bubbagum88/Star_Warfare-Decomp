using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002DF")]
public class EnemyShotRequest : Request
{
	[Token(Token = "0x4001055")]
	[FieldOffset(Offset = "0x8")]
	protected byte enemyType;

	[Token(Token = "0x4001056")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x4001057")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x4001058")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x4001059")]
	[FieldOffset(Offset = "0x10")]
	protected short sx;

	[Token(Token = "0x400105A")]
	[FieldOffset(Offset = "0x12")]
	protected short sy;

	[Token(Token = "0x400105B")]
	[FieldOffset(Offset = "0x14")]
	protected short sz;

	[Token(Token = "0x6001314")]
	[Address(RVA = "0x22B364", Offset = "0x22B364", VA = "0x22B364")]
	public EnemyShotRequest(byte enemyType, Vector3 pos, Vector3 speed)
	{
	}

	[Token(Token = "0x6001315")]
	[Address(RVA = "0x22B40C", Offset = "0x22B40C", VA = "0x22B40C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
