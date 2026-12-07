using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class WeaponResourceConfig
{
	[Token(Token = "0x1F9C")]
	[Address(RVA = "0xDFF90", Offset = "0xDFF90", VA = "0xE3F90")]
	public WeaponResourceConfig()
	{
	}

	[Token(Token = "0x1F9D")]
	[Address(RVA = "0xDE15C", Offset = "0xDE15C", VA = "0xE215C")]
	public static Renderer[] GetWeaponRenderers(GameObject weaponObj, int gunID)
	{
		return null;
	}

	[Token(Token = "0x1F9E")]
	[Address(RVA = "0xDFF98", Offset = "0xDFF98", VA = "0xE3F98")]
	public static float GetBagSize(int bagID)
	{
		return default;
	}

	[Token(Token = "0x1F9F")]
	[Address(RVA = "0xDE098", Offset = "0xDE098", VA = "0xE2098")]
	public static void RotateGun(GameObject weaponObj, int gunID)
	{
	}

	[Token(Token = "0x1FA0")]
	[Address(RVA = "0xDEC88", Offset = "0xDEC88", VA = "0xE2C88")]
	public static void RotateGunInUI(GameObject weaponObj, int gunID)
	{
	}

	[Token(Token = "0x1FA1")]
	[Address(RVA = "0xD484C", Offset = "0xD484C", VA = "0xD884C")]
	public static Transform GetWeaponGunFire(GameObject weaponObj, int gunID)
	{
		return null;
	}
}
