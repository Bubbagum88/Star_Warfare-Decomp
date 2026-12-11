using Il2CppDummyDll;

[Token(Token = "0x2000485")]
public class WeaponUpgrade
{
	[Token(Token = "0x4001F1B")]
	[FieldOffset(Offset = "0x8")]
	protected int[] damage;

	[Token(Token = "0x4001F1C")]
	[FieldOffset(Offset = "0xC")]
	protected int[] price;

	[Token(Token = "0x6001F15")]
	[Address(RVA = "0x2B752C", Offset = "0x2B752C", VA = "0x2B752C")]
	public WeaponUpgrade()
	{
	}

	[Token(Token = "0x6001F16")]
	[Address(RVA = "0x2B9724", Offset = "0x2B9724", VA = "0x2B9724")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x6001F17")]
	[Address(RVA = "0x2D251C", Offset = "0x2D251C", VA = "0x2D251C")]
	public int GetDamage(int level)
	{
		return default;
	}

	[Token(Token = "0x6001F18")]
	[Address(RVA = "0x2D2850", Offset = "0x2D2850", VA = "0x2D2850")]
	public int GetPrice(int level)
	{
		return default;
	}
}
