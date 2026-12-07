using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Armor
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected BodyType armorType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte armorID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	protected byte level;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject equipment;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected string name;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Vector3 center;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected List<Skill> skills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected byte armorGroupID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29")]
	protected byte unlockLevel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected int price;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected int mithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected byte bagNum;

	[Token(Token = "0x0")]
	public byte Level
	{
		[Token(Token = "0x1D6D")]
		[Address(RVA = "0xAA4CC", Offset = "0xAA4CC", VA = "0xAE4CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x1D6E")]
		[Address(RVA = "0xAA4D0", Offset = "0xAA4D0", VA = "0xAE4D0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public GameObject Equipment
	{
		[Token(Token = "0x1D6F")]
		[Address(RVA = "0xAA4D4", Offset = "0xAA4D4", VA = "0xAE4D4")]
		get
		{
			return null;
		}
		[Token(Token = "0x1D70")]
		[Address(RVA = "0xAA4D8", Offset = "0xAA4D8", VA = "0xAE4D8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector3 Center
	{
		[Token(Token = "0x1D71")]
		[Address(RVA = "0xAA4DC", Offset = "0xAA4DC", VA = "0xAE4DC")]
		get
		{
			return default;
		}
		[Token(Token = "0x1D72")]
		[Address(RVA = "0xAA4EC", Offset = "0xAA4EC", VA = "0xAE4EC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public byte UnlockLevel
	{
		[Token(Token = "0x1D74")]
		[Address(RVA = "0xAA4FC", Offset = "0xAA4FC", VA = "0xAE4FC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Price
	{
		[Token(Token = "0x1D75")]
		[Address(RVA = "0xAA504", Offset = "0xAA504", VA = "0xAE504")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Mithril
	{
		[Token(Token = "0x1D76")]
		[Address(RVA = "0xAA508", Offset = "0xAA508", VA = "0xAE508")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public string Name
	{
		[Token(Token = "0x1D77")]
		[Address(RVA = "0xAA50C", Offset = "0xAA50C", VA = "0xAE50C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public byte BagNum
	{
		[Token(Token = "0x1D78")]
		[Address(RVA = "0xAA510", Offset = "0xAA510", VA = "0xAE510")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1D65")]
	[Address(RVA = "0xA9410", Offset = "0xA9410", VA = "0xAD410")]
	public Armor(BodyType type, int id)
	{
	}

	[Token(Token = "0x1D66")]
	[Address(RVA = "0xA94A0", Offset = "0xA94A0", VA = "0xAD4A0")]
	public byte GetArmorGroupID()
	{
		return default;
	}

	[Token(Token = "0x1D67")]
	[Address(RVA = "0xA94A8", Offset = "0xA94A8", VA = "0xAD4A8")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}

	[Token(Token = "0x1D68")]
	[Address(RVA = "0xA96F8", Offset = "0xA96F8", VA = "0xAD6F8")]
	public void CreateArmor()
	{
	}

	[Token(Token = "0x1D69")]
	[Address(RVA = "0xA9860", Offset = "0xA9860", VA = "0xAD860")]
	public void LoadConfig(byte ownedState, int resID)
	{
	}

	[Token(Token = "0x1D6A")]
	[Address(RVA = "0xAA434", Offset = "0xAA434", VA = "0xAE434")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x1D6B")]
	[Address(RVA = "0xAA4C4", Offset = "0xAA4C4", VA = "0xAE4C4")]
	public byte GetArmorID()
	{
		return default;
	}

	[Token(Token = "0x1D6C")]
	[Address(RVA = "0xAA4C8", Offset = "0xAA4C8", VA = "0xAE4C8")]
	public BodyType GetArmorType()
	{
		return default;
	}

	[Token(Token = "0x1D73")]
	[Address(RVA = "0xAA4F8", Offset = "0xAA4F8", VA = "0xAE4F8")]
	public List<Skill> GetSkills()
	{
		return null;
	}
}
