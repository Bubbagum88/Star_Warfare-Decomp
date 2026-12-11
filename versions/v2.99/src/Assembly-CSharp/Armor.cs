using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000456")]
public class Armor
{
	[Token(Token = "0x4001D54")]
	[FieldOffset(Offset = "0x8")]
	protected BodyType armorType;

	[Token(Token = "0x4001D55")]
	[FieldOffset(Offset = "0xC")]
	protected byte armorID;

	[Token(Token = "0x4001D56")]
	[FieldOffset(Offset = "0xD")]
	protected byte level;

	[Token(Token = "0x4001D57")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject equipment;

	[Token(Token = "0x4001D58")]
	[FieldOffset(Offset = "0x14")]
	protected string name;

	[Token(Token = "0x4001D59")]
	[FieldOffset(Offset = "0x18")]
	protected Vector3 center;

	[Token(Token = "0x4001D5A")]
	[FieldOffset(Offset = "0x24")]
	protected List<Skill> skills;

	[Token(Token = "0x4001D5B")]
	[FieldOffset(Offset = "0x28")]
	protected byte armorGroupID;

	[Token(Token = "0x4001D5C")]
	[FieldOffset(Offset = "0x29")]
	protected byte unlockLevel;

	[Token(Token = "0x4001D5D")]
	[FieldOffset(Offset = "0x2C")]
	protected int price;

	[Token(Token = "0x4001D5E")]
	[FieldOffset(Offset = "0x30")]
	protected int mithril;

	[Token(Token = "0x4001D5F")]
	[FieldOffset(Offset = "0x34")]
	protected byte bagNum;

	[Token(Token = "0x1700027B")]
	public byte Level
	{
		[Token(Token = "0x6001D5A")]
		[Address(RVA = "0x3EA7DC", Offset = "0x3EA7DC", VA = "0x3EA7DC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001D5B")]
		[Address(RVA = "0x3EA7E4", Offset = "0x3EA7E4", VA = "0x3EA7E4")]
		set
		{
		}
	}

	[Token(Token = "0x1700027C")]
	public GameObject Equipment
	{
		[Token(Token = "0x6001D5C")]
		[Address(RVA = "0x3EA7EC", Offset = "0x3EA7EC", VA = "0x3EA7EC")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001D5D")]
		[Address(RVA = "0x3EA7F4", Offset = "0x3EA7F4", VA = "0x3EA7F4")]
		set
		{
		}
	}

	[Token(Token = "0x1700027D")]
	public Vector3 Center
	{
		[Token(Token = "0x6001D5E")]
		[Address(RVA = "0x3EA7FC", Offset = "0x3EA7FC", VA = "0x3EA7FC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001D5F")]
		[Address(RVA = "0x3EA80C", Offset = "0x3EA80C", VA = "0x3EA80C")]
		set
		{
		}
	}

	[Token(Token = "0x1700027E")]
	public byte UnlockLevel
	{
		[Token(Token = "0x6001D61")]
		[Address(RVA = "0x3EA820", Offset = "0x3EA820", VA = "0x3EA820")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700027F")]
	public int Price
	{
		[Token(Token = "0x6001D62")]
		[Address(RVA = "0x3EA828", Offset = "0x3EA828", VA = "0x3EA828")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000280")]
	public int Mithril
	{
		[Token(Token = "0x6001D63")]
		[Address(RVA = "0x3EA830", Offset = "0x3EA830", VA = "0x3EA830")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000281")]
	public string Name
	{
		[Token(Token = "0x6001D64")]
		[Address(RVA = "0x3EA838", Offset = "0x3EA838", VA = "0x3EA838")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000282")]
	public byte BagNum
	{
		[Token(Token = "0x6001D65")]
		[Address(RVA = "0x3EA840", Offset = "0x3EA840", VA = "0x3EA840")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001D52")]
	[Address(RVA = "0x3E8C98", Offset = "0x3E8C98", VA = "0x3E8C98")]
	public Armor(BodyType type, int id)
	{
	}

	[Token(Token = "0x6001D53")]
	[Address(RVA = "0x3E8D34", Offset = "0x3E8D34", VA = "0x3E8D34")]
	public byte GetArmorGroupID()
	{
		return default;
	}

	[Token(Token = "0x6001D54")]
	[Address(RVA = "0x3E8D3C", Offset = "0x3E8D3C", VA = "0x3E8D3C")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}

	[Token(Token = "0x6001D55")]
	[Address(RVA = "0x3E8EB8", Offset = "0x3E8EB8", VA = "0x3E8EB8")]
	public void CreateArmor()
	{
	}

	[Token(Token = "0x6001D56")]
	[Address(RVA = "0x3E9088", Offset = "0x3E9088", VA = "0x3E9088")]
	public void LoadConfig(byte ownedState, int resID)
	{
	}

	[Token(Token = "0x6001D57")]
	[Address(RVA = "0x3EA6EC", Offset = "0x3EA6EC", VA = "0x3EA6EC")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x6001D58")]
	[Address(RVA = "0x3EA7CC", Offset = "0x3EA7CC", VA = "0x3EA7CC")]
	public byte GetArmorID()
	{
		return default;
	}

	[Token(Token = "0x6001D59")]
	[Address(RVA = "0x3EA7D4", Offset = "0x3EA7D4", VA = "0x3EA7D4")]
	public BodyType GetArmorType()
	{
		return default;
	}

	[Token(Token = "0x6001D60")]
	[Address(RVA = "0x3EA818", Offset = "0x3EA818", VA = "0x3EA818")]
	public List<Skill> GetSkills()
	{
		return null;
	}
}
