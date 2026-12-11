using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002DC")]
public class DropTheFlagRequest : Request
{
	[Token(Token = "0x4001042")]
	[FieldOffset(Offset = "0x8")]
	protected int playerID;

	[Token(Token = "0x4001043")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x4001044")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x4001045")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x4001046")]
	[FieldOffset(Offset = "0x12")]
	protected bool bInit;

	[Token(Token = "0x600130E")]
	[Address(RVA = "0x3645F0", Offset = "0x3645F0", VA = "0x3645F0")]
	public DropTheFlagRequest(int playerID, Vector3 pos, bool bGetScore)
	{
	}

	[Token(Token = "0x600130F")]
	[Address(RVA = "0x364664", Offset = "0x364664", VA = "0x364664", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
