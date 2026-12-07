using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlayerGravityForceRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int targetId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x1339")]
	[Address(RVA = "0x1AC9A8", Offset = "0x1AC9A8", VA = "0x1B09A8")]
	public PlayerGravityForceRequest(int targetId, Vector3 pos)
	{
	}

	[Token(Token = "0x133A")]
	[Address(RVA = "0x1ACA04", Offset = "0x1ACA04", VA = "0x1B0A04", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
