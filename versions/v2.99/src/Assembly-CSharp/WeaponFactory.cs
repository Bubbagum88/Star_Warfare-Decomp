using Il2CppDummyDll;

[Token(Token = "0x2000488")]
public class WeaponFactory
{
	[Token(Token = "0x4001F5B")]
	[FieldOffset(Offset = "0x0")]
	protected static WeaponFactory instance;

	[Token(Token = "0x4001F5C")]
	[FieldOffset(Offset = "0x4")]
	protected static WeaponType[] weaponIDToWeaponType;

	[Token(Token = "0x6001F80")]
	[Address(RVA = "0x2D6698", Offset = "0x2D6698", VA = "0x2D6698")]
	public WeaponFactory()
	{
	}

	[Token(Token = "0x6001F81")]
	[Address(RVA = "0x2B9560", Offset = "0x2B9560", VA = "0x2B9560")]
	public static WeaponFactory GetInstance()
	{
		return null;
	}

	[Token(Token = "0x6001F82")]
	[Address(RVA = "0x2B968C", Offset = "0x2B968C", VA = "0x2B968C")]
	public Weapon CreateWeapon(byte weaponID)
	{
		return null;
	}

	[Token(Token = "0x6001F83")]
	[Address(RVA = "0x2D66A0", Offset = "0x2D66A0", VA = "0x2D66A0")]
	public Weapon CreateWeapon(WeaponType wType, byte wID)
	{
		return null;
	}
}
