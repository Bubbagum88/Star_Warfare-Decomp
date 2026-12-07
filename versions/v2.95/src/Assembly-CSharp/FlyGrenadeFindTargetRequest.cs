using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlyGrenadeFindTargetRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int ownerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int targetId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected short z;

	[Token(Token = "0x1327")]
	[Address(RVA = "0x1AC180", Offset = "0x1AC180", VA = "0x1B0180")]
	public FlyGrenadeFindTargetRequest(int ownerId, byte id, int targetId, Vector3 pos)
	{
	}

	[Token(Token = "0x1328")]
	[Address(RVA = "0x1AC1E0", Offset = "0x1AC1E0", VA = "0x1B01E0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
