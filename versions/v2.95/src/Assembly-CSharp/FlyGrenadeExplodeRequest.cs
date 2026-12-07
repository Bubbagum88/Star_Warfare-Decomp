using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlyGrenadeExplodeRequest : Request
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

	[Token(Token = "0x1325")]
	[Address(RVA = "0x1AC074", Offset = "0x1AC074", VA = "0x1B0074")]
	public FlyGrenadeExplodeRequest(int ownerId, byte id, Vector3 pos)
	{
	}

	[Token(Token = "0x1326")]
	[Address(RVA = "0x1AC0D0", Offset = "0x1AC0D0", VA = "0x1B00D0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
