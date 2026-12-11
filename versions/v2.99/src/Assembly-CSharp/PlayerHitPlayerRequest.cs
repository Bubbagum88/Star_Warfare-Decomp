using Il2CppDummyDll;

[Token(Token = "0x20002EF")]
public class PlayerHitPlayerRequest : Request
{
	[Token(Token = "0x40010DF")]
	[FieldOffset(Offset = "0x8")]
	protected short damage;

	[Token(Token = "0x40010E0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x40010E1")]
	[FieldOffset(Offset = "0x10")]
	protected bool criticalDamage;

	[Token(Token = "0x40010E2")]
	[FieldOffset(Offset = "0x11")]
	protected byte weaponType;

	[Token(Token = "0x40010E3")]
	[FieldOffset(Offset = "0x12")]
	protected bool stealHeath;

	[Token(Token = "0x6001338")]
	[Address(RVA = "0x310D54", Offset = "0x310D54", VA = "0x310D54")]
	public PlayerHitPlayerRequest(short damage, int playerID, bool criticalDamage, byte weaponType)
	{
	}

	[Token(Token = "0x6001339")]
	[Address(RVA = "0x3112D4", Offset = "0x3112D4", VA = "0x3112D4")]
	public PlayerHitPlayerRequest(short damage, int playerID, byte weaponType)
	{
	}

	[Token(Token = "0x600133A")]
	[Address(RVA = "0x311440", Offset = "0x311440", VA = "0x311440", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
