using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002E4")]
public class FlyGrenadeExplodeRequest : Request
{
	[Token(Token = "0x40010B9")]
	[FieldOffset(Offset = "0x8")]
	protected int ownerId;

	[Token(Token = "0x40010BA")]
	[FieldOffset(Offset = "0xC")]
	protected byte id;

	[Token(Token = "0x40010BB")]
	[FieldOffset(Offset = "0xE")]
	protected short x;

	[Token(Token = "0x40010BC")]
	[FieldOffset(Offset = "0x10")]
	protected short y;

	[Token(Token = "0x40010BD")]
	[FieldOffset(Offset = "0x12")]
	protected short z;

	[Token(Token = "0x6001320")]
	[Address(RVA = "0x23B890", Offset = "0x23B890", VA = "0x23B890")]
	public FlyGrenadeExplodeRequest(int ownerId, byte id, Vector3 pos)
	{
	}

	[Token(Token = "0x6001321")]
	[Address(RVA = "0x23B900", Offset = "0x23B900", VA = "0x23B900", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
