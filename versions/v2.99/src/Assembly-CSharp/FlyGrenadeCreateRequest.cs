using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002E3")]
public class FlyGrenadeCreateRequest : Request
{
	[Token(Token = "0x40010B1")]
	[FieldOffset(Offset = "0x8")]
	protected int ownerId;

	[Token(Token = "0x40010B2")]
	[FieldOffset(Offset = "0xC")]
	protected byte id;

	[Token(Token = "0x40010B3")]
	[FieldOffset(Offset = "0xE")]
	protected short x;

	[Token(Token = "0x40010B4")]
	[FieldOffset(Offset = "0x10")]
	protected short y;

	[Token(Token = "0x40010B5")]
	[FieldOffset(Offset = "0x12")]
	protected short z;

	[Token(Token = "0x40010B6")]
	[FieldOffset(Offset = "0x14")]
	protected short dx;

	[Token(Token = "0x40010B7")]
	[FieldOffset(Offset = "0x16")]
	protected short dy;

	[Token(Token = "0x40010B8")]
	[FieldOffset(Offset = "0x18")]
	protected short dz;

	[Token(Token = "0x600131E")]
	[Address(RVA = "0x23AEF0", Offset = "0x23AEF0", VA = "0x23AEF0")]
	public FlyGrenadeCreateRequest(int ownerId, byte id, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x600131F")]
	[Address(RVA = "0x23AF9C", Offset = "0x23AF9C", VA = "0x23AF9C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
