using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlyGrenadeCreateRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int ownerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short dx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	protected short dy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected short dz;

	[Token(Token = "0x1323")]
	[Address(RVA = "0x1ABF0C", Offset = "0x1ABF0C", VA = "0x1AFF0C")]
	public FlyGrenadeCreateRequest(int ownerId, byte id, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x1324")]
	[Address(RVA = "0x1ABFA0", Offset = "0x1ABFA0", VA = "0x1AFFA0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
