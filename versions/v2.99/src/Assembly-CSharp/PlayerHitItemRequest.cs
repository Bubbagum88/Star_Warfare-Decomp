using Il2CppDummyDll;

[Token(Token = "0x20002EE")]
public class PlayerHitItemRequest : Request
{
	[Token(Token = "0x40010DB")]
	[FieldOffset(Offset = "0x8")]
	protected short damage;

	[Token(Token = "0x40010DC")]
	[FieldOffset(Offset = "0xC")]
	protected int itemID;

	[Token(Token = "0x40010DD")]
	[FieldOffset(Offset = "0x10")]
	protected bool criticalDamage;

	[Token(Token = "0x40010DE")]
	[FieldOffset(Offset = "0x11")]
	protected byte weaponType;

	[Token(Token = "0x6001336")]
	[Address(RVA = "0x30FBF4", Offset = "0x30FBF4", VA = "0x30FBF4")]
	public PlayerHitItemRequest(short damage, int itemID, bool criticalDamage, byte weaponType)
	{
	}

	[Token(Token = "0x6001337")]
	[Address(RVA = "0x30FE08", Offset = "0x30FE08", VA = "0x30FE08", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
