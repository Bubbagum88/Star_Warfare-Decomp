using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002E8")]
public class ItemSpawnRequest : Request
{
	[Token(Token = "0x40010C6")]
	[FieldOffset(Offset = "0x8")]
	protected byte itemID;

	[Token(Token = "0x40010C7")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x40010C8")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x40010C9")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x40010CA")]
	[FieldOffset(Offset = "0x10")]
	protected int amount;

	[Token(Token = "0x6001328")]
	[Address(RVA = "0x1FB0BC", Offset = "0x1FB0BC", VA = "0x1FB0BC")]
	public ItemSpawnRequest(byte itemID, Vector3 pos, int amount)
	{
	}

	[Token(Token = "0x6001329")]
	[Address(RVA = "0x1FB130", Offset = "0x1FB130", VA = "0x1FB130", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
