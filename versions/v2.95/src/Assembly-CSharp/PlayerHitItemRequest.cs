using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerHitItemRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int itemID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected bool criticalDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	protected byte weaponType;

	[Token(Token = "0x133B")]
	[Address(RVA = "0x1ACAA8", Offset = "0x1ACAA8", VA = "0x1B0AA8")]
	public PlayerHitItemRequest(short damage, int itemID, bool criticalDamage, byte weaponType)
	{
	}

	[Token(Token = "0x133C")]
	[Address(RVA = "0x1ACBE4", Offset = "0x1ACBE4", VA = "0x1B0BE4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
