using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000489")]
internal class WeaponResourceConfig
{
	[Token(Token = "0x6001F85")]
	[Address(RVA = "0x2D6D08", Offset = "0x2D6D08", VA = "0x2D6D08")]
	public WeaponResourceConfig()
	{
	}

	[Token(Token = "0x6001F86")]
	[Address(RVA = "0x2D0C54", Offset = "0x2D0C54", VA = "0x2D0C54")]
	public static Renderer[] GetWeaponRenderers(GameObject weaponObj, int gunID)
	{
		return null;
	}

	[Token(Token = "0x6001F87")]
	[Address(RVA = "0x2D6D10", Offset = "0x2D6D10", VA = "0x2D6D10")]
	public static float GetBagSize(int bagID)
	{
		return default;
	}

	[Token(Token = "0x6001F88")]
	[Address(RVA = "0x2D0AF0", Offset = "0x2D0AF0", VA = "0x2D0AF0")]
	public static void RotateGun(GameObject weaponObj, int gunID)
	{
	}

	[Token(Token = "0x6001F89")]
	[Address(RVA = "0x2D20C8", Offset = "0x2D20C8", VA = "0x2D20C8")]
	public static void RotateGunInUI(GameObject weaponObj, int gunID)
	{
	}

	[Token(Token = "0x6001F8A")]
	[Address(RVA = "0x2D2D24", Offset = "0x2D2D24", VA = "0x2D2D24")]
	public static Transform GetWeaponGunFire(GameObject weaponObj, int gunID)
	{
		return null;
	}
}
