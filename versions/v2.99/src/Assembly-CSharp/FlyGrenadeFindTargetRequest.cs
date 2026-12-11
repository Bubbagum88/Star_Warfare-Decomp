using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002E5")]
public class FlyGrenadeFindTargetRequest : Request
{
	[Token(Token = "0x40010BE")]
	[FieldOffset(Offset = "0x8")]
	protected int ownerId;

	[Token(Token = "0x40010BF")]
	[FieldOffset(Offset = "0xC")]
	protected byte id;

	[Token(Token = "0x40010C0")]
	[FieldOffset(Offset = "0x10")]
	protected int targetId;

	[Token(Token = "0x40010C1")]
	[FieldOffset(Offset = "0x14")]
	protected short x;

	[Token(Token = "0x40010C2")]
	[FieldOffset(Offset = "0x16")]
	protected short y;

	[Token(Token = "0x40010C3")]
	[FieldOffset(Offset = "0x18")]
	protected short z;

	[Token(Token = "0x6001322")]
	[Address(RVA = "0x23BF1C", Offset = "0x23BF1C", VA = "0x23BF1C")]
	public FlyGrenadeFindTargetRequest(int ownerId, byte id, int targetId, Vector3 pos)
	{
	}

	[Token(Token = "0x6001323")]
	[Address(RVA = "0x23BF90", Offset = "0x23BF90", VA = "0x23BF90", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
