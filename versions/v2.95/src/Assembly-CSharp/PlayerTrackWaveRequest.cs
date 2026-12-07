using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlayerTrackWaveRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte type;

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
	protected short dx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short dy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short dz;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int trackingID;

	[Token(Token = "0x134B")]
	[Address(RVA = "0x1AD7AC", Offset = "0x1AD7AC", VA = "0x1B17AC")]
	public PlayerTrackWaveRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x134C")]
	[Address(RVA = "0x1AD844", Offset = "0x1AD844", VA = "0x1B1844")]
	public PlayerTrackWaveRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	[Token(Token = "0x134D")]
	[Address(RVA = "0x1AD8DC", Offset = "0x1AD8DC", VA = "0x1B18DC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
