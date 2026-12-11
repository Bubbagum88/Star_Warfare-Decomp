using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002ED")]
public class PlayerGravityForceRequest : Request
{
	[Token(Token = "0x40010D7")]
	[FieldOffset(Offset = "0x8")]
	protected int targetId;

	[Token(Token = "0x40010D8")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x40010D9")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x40010DA")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x6001334")]
	[Address(RVA = "0x30F5E0", Offset = "0x30F5E0", VA = "0x30F5E0")]
	public PlayerGravityForceRequest(int targetId, Vector3 pos)
	{
	}

	[Token(Token = "0x6001335")]
	[Address(RVA = "0x30F64C", Offset = "0x30F64C", VA = "0x30F64C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
