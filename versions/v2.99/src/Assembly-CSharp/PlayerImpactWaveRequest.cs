using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002F1")]
public class PlayerImpactWaveRequest : Request
{
	[Token(Token = "0x40010E6")]
	[FieldOffset(Offset = "0x8")]
	protected byte type;

	[Token(Token = "0x40010E7")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x40010E8")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x40010E9")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x40010EA")]
	[FieldOffset(Offset = "0x10")]
	protected short dx;

	[Token(Token = "0x40010EB")]
	[FieldOffset(Offset = "0x12")]
	protected short dy;

	[Token(Token = "0x40010EC")]
	[FieldOffset(Offset = "0x14")]
	protected short dz;

	[Token(Token = "0x40010ED")]
	[FieldOffset(Offset = "0x18")]
	protected int trackingID;

	[Token(Token = "0x600133D")]
	[Address(RVA = "0x31205C", Offset = "0x31205C", VA = "0x31205C")]
	public PlayerImpactWaveRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x600133E")]
	[Address(RVA = "0x31210C", Offset = "0x31210C", VA = "0x31210C")]
	public PlayerImpactWaveRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	[Token(Token = "0x600133F")]
	[Address(RVA = "0x3121BC", Offset = "0x3121BC", VA = "0x3121BC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
