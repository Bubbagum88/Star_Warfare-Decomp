using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002F6")]
public class PlayerTrackWaveRequest : Request
{
	[Token(Token = "0x40010FB")]
	[FieldOffset(Offset = "0x8")]
	protected byte type;

	[Token(Token = "0x40010FC")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x40010FD")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x40010FE")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x40010FF")]
	[FieldOffset(Offset = "0x10")]
	protected short dx;

	[Token(Token = "0x4001100")]
	[FieldOffset(Offset = "0x12")]
	protected short dy;

	[Token(Token = "0x4001101")]
	[FieldOffset(Offset = "0x14")]
	protected short dz;

	[Token(Token = "0x4001102")]
	[FieldOffset(Offset = "0x18")]
	protected int trackingID;

	[Token(Token = "0x6001348")]
	[Address(RVA = "0x319230", Offset = "0x319230", VA = "0x319230")]
	public PlayerTrackWaveRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x6001349")]
	[Address(RVA = "0x3192E0", Offset = "0x3192E0", VA = "0x3192E0")]
	public PlayerTrackWaveRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	[Token(Token = "0x600134A")]
	[Address(RVA = "0x319390", Offset = "0x319390", VA = "0x319390", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
