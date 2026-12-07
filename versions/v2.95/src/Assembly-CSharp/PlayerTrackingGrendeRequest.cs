using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlayerTrackingGrendeRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short dx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short dy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short dz;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected byte grenadeID;

	[Token(Token = "0x134E")]
	[Address(RVA = "0x1AD9B0", Offset = "0x1AD9B0", VA = "0x1B19B0")]
	public PlayerTrackingGrendeRequest(int userID, byte grenadeID, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x134F")]
	[Address(RVA = "0x1ADA44", Offset = "0x1ADA44", VA = "0x1B1A44", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
