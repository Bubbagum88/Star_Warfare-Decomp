using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class DropTheFlagRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected bool bInit;

	[Token(Token = "0x1313")]
	[Address(RVA = "0x1AB37C", Offset = "0x1AB37C", VA = "0x1AF37C")]
	public DropTheFlagRequest(int playerID, Vector3 pos, bool bGetScore)
	{
	}

	[Token(Token = "0x1314")]
	[Address(RVA = "0x1AB3DC", Offset = "0x1AB3DC", VA = "0x1AF3DC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
