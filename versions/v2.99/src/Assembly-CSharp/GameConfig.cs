using System.Collections;
using System.Collections.Generic;
using System.Xml;
using Il2CppDummyDll;

[Token(Token = "0x2000213")]
public class GameConfig
{
	[Token(Token = "0x4000B58")]
	[FieldOffset(Offset = "0x8")]
	public GlobalConfig globalConf;

	[Token(Token = "0x4000B59")]
	[FieldOffset(Offset = "0xC")]
	public PlayerConfig playerConf;

	[Token(Token = "0x4000B5A")]
	[FieldOffset(Offset = "0x10")]
	public ArrayList avatarConfTable;

	[Token(Token = "0x4000B5B")]
	[FieldOffset(Offset = "0x14")]
	public Hashtable monsterConfTable;

	[Token(Token = "0x4000B5C")]
	[FieldOffset(Offset = "0x18")]
	public ArrayList weaponConfTable;

	[Token(Token = "0x4000B5D")]
	[FieldOffset(Offset = "0x1C")]
	public Hashtable equipConfTable;

	[Token(Token = "0x6000E4A")]
	[Address(RVA = "0x14DF34", Offset = "0x14DF34", VA = "0x14DF34")]
	public GameConfig()
	{
	}

	[Token(Token = "0x6000E4B")]
	[Address(RVA = "0x152D58", Offset = "0x152D58", VA = "0x152D58")]
	public MonsterConfig GetMonsterConfig(string name)
	{
		return null;
	}

	[Token(Token = "0x6000E4C")]
	[Address(RVA = "0x152E1C", Offset = "0x152E1C", VA = "0x152E1C")]
	public WeaponConfig GetWeaponConfig(string name)
	{
		return null;
	}

	[Token(Token = "0x6000E4D")]
	[Address(RVA = "0x153190", Offset = "0x153190", VA = "0x153190")]
	public AvatarConfig GetAvatarConfig(int index)
	{
		return null;
	}

	[Token(Token = "0x6000E4E")]
	[Address(RVA = "0x153254", Offset = "0x153254", VA = "0x153254")]
	public List<WeaponConfig> GetPossibleLootWeapons(int wave)
	{
		return null;
	}

	[Token(Token = "0x6000E4F")]
	[Address(RVA = "0x1535F0", Offset = "0x1535F0", VA = "0x1535F0")]
	public WeaponConfig GetUnLockWeapon(int wave)
	{
		return null;
	}

	[Token(Token = "0x6000E50")]
	[Address(RVA = "0x153938", Offset = "0x153938", VA = "0x153938")]
	public List<WeaponConfig> GetWeapons()
	{
		return null;
	}

	[Token(Token = "0x6000E51")]
	[Address(RVA = "0x15027C", Offset = "0x15027C", VA = "0x15027C")]
	public void LoadFromXML(string path)
	{
	}

	[Token(Token = "0x6000E52")]
	[Address(RVA = "0x1554C4", Offset = "0x1554C4", VA = "0x1554C4")]
	private void LoadLootWeapon(XmlReader reader, WeaponConfig weaponConf)
	{
	}

	[Token(Token = "0x6000E53")]
	[Address(RVA = "0x15447C", Offset = "0x15447C", VA = "0x15447C")]
	private void LoadAvatarConf(XmlReader reader, AvatarConfig avatarConf)
	{
	}

	[Token(Token = "0x6000E54")]
	[Address(RVA = "0x153CA4", Offset = "0x153CA4", VA = "0x153CA4")]
	private void LoadGlobalConf(XmlReader reader)
	{
	}

	[Token(Token = "0x6000E55")]
	[Address(RVA = "0x153FC0", Offset = "0x153FC0", VA = "0x153FC0")]
	private void LoadPlayerConf(XmlReader reader)
	{
	}

	[Token(Token = "0x6000E56")]
	[Address(RVA = "0x1545D8", Offset = "0x1545D8", VA = "0x1545D8")]
	private void LoadMonstersConf(XmlReader reader)
	{
	}

	[Token(Token = "0x6000E57")]
	[Address(RVA = "0x1545DC", Offset = "0x1545DC", VA = "0x1545DC")]
	private void LoadWeaponConf(XmlReader reader, WeaponConfig weaponConf)
	{
	}

	[Token(Token = "0x6000E58")]
	[Address(RVA = "0x154F1C", Offset = "0x154F1C", VA = "0x154F1C")]
	private void LoadUpgradeConf(XmlReader reader, WeaponConfig weaponConf, string uType)
	{
	}
}
