using System.Collections;
using System.Collections.Generic;
using System.Xml;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GameConfig
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public GlobalConfig globalConf;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public PlayerConfig playerConf;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public ArrayList avatarConfTable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Hashtable monsterConfTable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public ArrayList weaponConfTable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Hashtable equipConfTable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static Dictionary<string, int> _003C_003Ef__switch_0024map1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static Dictionary<string, int> _003C_003Ef__switch_0024map2;

	[Token(Token = "0xDFD")]
	[Address(RVA = "0x151AFC", Offset = "0x151AFC", VA = "0x155AFC")]
	public GameConfig()
	{
	}

	[Token(Token = "0xDFE")]
	[Address(RVA = "0x155A7C", Offset = "0x155A7C", VA = "0x159A7C")]
	public MonsterConfig GetMonsterConfig(string name)
	{
		return null;
	}

	[Token(Token = "0xDFF")]
	[Address(RVA = "0x155B04", Offset = "0x155B04", VA = "0x159B04")]
	public WeaponConfig GetWeaponConfig(string name)
	{
		return null;
	}

	[Token(Token = "0xE00")]
	[Address(RVA = "0x155D98", Offset = "0x155D98", VA = "0x159D98")]
	public AvatarConfig GetAvatarConfig(int index)
	{
		return null;
	}

	[Token(Token = "0xE01")]
	[Address(RVA = "0x155E20", Offset = "0x155E20", VA = "0x159E20")]
	public List<WeaponConfig> GetPossibleLootWeapons(int wave)
	{
		return null;
	}

	[Token(Token = "0xE02")]
	[Address(RVA = "0x1560E0", Offset = "0x1560E0", VA = "0x15A0E0")]
	public WeaponConfig GetUnLockWeapon(int wave)
	{
		return null;
	}

	[Token(Token = "0xE03")]
	[Address(RVA = "0x156324", Offset = "0x156324", VA = "0x15A324")]
	public List<WeaponConfig> GetWeapons()
	{
		return null;
	}

	[Token(Token = "0xE04")]
	[Address(RVA = "0x15342C", Offset = "0x15342C", VA = "0x15742C")]
	public void LoadFromXML(string path)
	{
	}

	[Token(Token = "0xE05")]
	[Address(RVA = "0x1579C4", Offset = "0x1579C4", VA = "0x15B9C4")]
	private void LoadLootWeapon(XmlReader reader, WeaponConfig weaponConf)
	{
	}

	[Token(Token = "0xE06")]
	[Address(RVA = "0x156B48", Offset = "0x156B48", VA = "0x15AB48")]
	private void LoadAvatarConf(XmlReader reader, AvatarConfig avatarConf)
	{
	}

	[Token(Token = "0xE07")]
	[Address(RVA = "0x1565B8", Offset = "0x1565B8", VA = "0x15A5B8")]
	private void LoadGlobalConf(XmlReader reader)
	{
	}

	[Token(Token = "0xE08")]
	[Address(RVA = "0x1567E8", Offset = "0x1567E8", VA = "0x15A7E8")]
	private void LoadPlayerConf(XmlReader reader)
	{
	}

	[Token(Token = "0xE09")]
	[Address(RVA = "0x156C58", Offset = "0x156C58", VA = "0x15AC58")]
	private void LoadMonstersConf(XmlReader reader)
	{
	}

	[Token(Token = "0xE0A")]
	[Address(RVA = "0x156C5C", Offset = "0x156C5C", VA = "0x15AC5C")]
	private void LoadWeaponConf(XmlReader reader, WeaponConfig weaponConf)
	{
	}

	[Token(Token = "0xE0B")]
	[Address(RVA = "0x157464", Offset = "0x157464", VA = "0x15B464")]
	private void LoadUpgradeConf(XmlReader reader, WeaponConfig weaponConf, string uType)
	{
	}
}
