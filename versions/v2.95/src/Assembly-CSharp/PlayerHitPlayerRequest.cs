using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerHitPlayerRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected bool criticalDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	protected byte weaponType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected bool stealHeath;

	[Token(Token = "0x133D")]
	[Address(RVA = "0x1ACC88", Offset = "0x1ACC88", VA = "0x1B0C88")]
	public PlayerHitPlayerRequest(short damage, int playerID, bool criticalDamage, byte weaponType)
	{
	}

	[Token(Token = "0x133E")]
	[Address(RVA = "0x1AD184", Offset = "0x1AD184", VA = "0x1B1184")]
	public PlayerHitPlayerRequest(short damage, int playerID, byte weaponType)
	{
	}

	[Token(Token = "0x133F")]
	[Address(RVA = "0x1AD24C", Offset = "0x1AD24C", VA = "0x1B124C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
