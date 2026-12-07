using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WeaponUpgrade
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int[] damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int[] price;

	[Token(Token = "0x1F2C")]
	[Address(RVA = "0xDDA34", Offset = "0xDDA34", VA = "0xE1A34")]
	public WeaponUpgrade()
	{
	}

	[Token(Token = "0x1F2D")]
	[Address(RVA = "0xDDA3C", Offset = "0xDDA3C", VA = "0xE1A3C")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x1F2E")]
	[Address(RVA = "0xDDB5C", Offset = "0xDDB5C", VA = "0xE1B5C")]
	public int GetDamage(int level)
	{
		return default;
	}

	[Token(Token = "0x1F2F")]
	[Address(RVA = "0xDDB80", Offset = "0xDDB80", VA = "0xE1B80")]
	public int GetPrice(int level)
	{
		return default;
	}
}
