using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AdvancedSniper : Sniper
{
	[Token(Token = "0x1D5F")]
	[Address(RVA = "0xA8B04", Offset = "0xA8B04", VA = "0xACB04")]
	public AdvancedSniper()
	{
	}

	[Token(Token = "0x1D60")]
	[Address(RVA = "0xA8B0C", Offset = "0xA8B0C", VA = "0xACB0C", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}
}
