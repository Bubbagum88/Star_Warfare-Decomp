using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WeaponFactory
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static WeaponFactory instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	protected static WeaponType[] weaponIDToWeaponType;

	[Token(Token = "0x1F97")]
	[Address(RVA = "0xDF744", Offset = "0xDF744", VA = "0xE3744")]
	public WeaponFactory()
	{
	}

	[Token(Token = "0x1F99")]
	[Address(RVA = "0xDF7C0", Offset = "0xDF7C0", VA = "0xE37C0")]
	public static WeaponFactory GetInstance()
	{
		return null;
	}

	[Token(Token = "0x1F9A")]
	[Address(RVA = "0xDF880", Offset = "0xDF880", VA = "0xE3880")]
	public Weapon CreateWeapon(byte weaponID)
	{
		return null;
	}

	[Token(Token = "0x1F9B")]
	[Address(RVA = "0xDF8D8", Offset = "0xDF8D8", VA = "0xE38D8")]
	public Weapon CreateWeapon(WeaponType wType, byte wID)
	{
		return null;
	}
}
