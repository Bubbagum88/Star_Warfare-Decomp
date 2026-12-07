using System.Collections;
using System.Collections.Generic;
using System.Xml;

public class GameConfig
{
	public GlobalConfig globalConf;

	public PlayerConfig playerConf;

	public ArrayList avatarConfTable;

	public Hashtable monsterConfTable;

	public ArrayList weaponConfTable;

	public Hashtable equipConfTable;

	public MonsterConfig GetMonsterConfig(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public WeaponConfig GetWeaponConfig(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public AvatarConfig GetAvatarConfig(int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<WeaponConfig> GetPossibleLootWeapons(int wave)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public WeaponConfig GetUnLockWeapon(int wave)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<WeaponConfig> GetWeapons()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void LoadFromXML(string path)
	{
	}

	private void LoadLootWeapon(XmlReader reader, WeaponConfig weaponConf)
	{
	}

	private void LoadAvatarConf(XmlReader reader, AvatarConfig avatarConf)
	{
	}

	private void LoadGlobalConf(XmlReader reader)
	{
	}

	private void LoadPlayerConf(XmlReader reader)
	{
	}

	private void LoadMonstersConf(XmlReader reader)
	{
	}

	private void LoadWeaponConf(XmlReader reader, WeaponConfig weaponConf)
	{
	}

	private void LoadUpgradeConf(XmlReader reader, WeaponConfig weaponConf, string uType)
	{
	}
}
