using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002F5")]
public class PlayerTrackingGrendeRequest : Request
{
	[Token(Token = "0x40010F3")]
	[FieldOffset(Offset = "0x8")]
	protected short x;

	[Token(Token = "0x40010F4")]
	[FieldOffset(Offset = "0xA")]
	protected short y;

	[Token(Token = "0x40010F5")]
	[FieldOffset(Offset = "0xC")]
	protected short z;

	[Token(Token = "0x40010F6")]
	[FieldOffset(Offset = "0xE")]
	protected short dx;

	[Token(Token = "0x40010F7")]
	[FieldOffset(Offset = "0x10")]
	protected short dy;

	[Token(Token = "0x40010F8")]
	[FieldOffset(Offset = "0x12")]
	protected short dz;

	[Token(Token = "0x40010F9")]
	[FieldOffset(Offset = "0x14")]
	protected int userID;

	[Token(Token = "0x40010FA")]
	[FieldOffset(Offset = "0x18")]
	protected byte grenadeID;

	[Token(Token = "0x6001346")]
	[Address(RVA = "0x3187AC", Offset = "0x3187AC", VA = "0x3187AC")]
	public PlayerTrackingGrendeRequest(int userID, byte grenadeID, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x6001347")]
	[Address(RVA = "0x318858", Offset = "0x318858", VA = "0x318858", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
