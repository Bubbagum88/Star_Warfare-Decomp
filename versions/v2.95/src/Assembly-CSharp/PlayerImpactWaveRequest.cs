using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlayerImpactWaveRequest : Request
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

	[Token(Token = "0x1342")]
	[Address(RVA = "0x1AD39C", Offset = "0x1AD39C", VA = "0x1B139C")]
	public PlayerImpactWaveRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x1343")]
	[Address(RVA = "0x1AD434", Offset = "0x1AD434", VA = "0x1B1434")]
	public PlayerImpactWaveRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	[Token(Token = "0x1344")]
	[Address(RVA = "0x1AD4CC", Offset = "0x1AD4CC", VA = "0x1B14CC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
