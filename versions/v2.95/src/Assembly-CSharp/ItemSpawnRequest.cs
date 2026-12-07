using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ItemSpawnRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte itemID;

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
	protected int amount;

	[Token(Token = "0x132D")]
	[Address(RVA = "0x1AC42C", Offset = "0x1AC42C", VA = "0x1B042C")]
	public ItemSpawnRequest(byte itemID, Vector3 pos, int amount)
	{
	}

	[Token(Token = "0x132E")]
	[Address(RVA = "0x1AC48C", Offset = "0x1AC48C", VA = "0x1B048C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
