using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ArmorVerify
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected BodyType armorType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte armorID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected List<Skill> skills;

	[Token(Token = "0x1D00")]
	[Address(RVA = "0x9D430", Offset = "0x9D430", VA = "0xA1430")]
	public ArmorVerify(BodyType type, int id)
	{
	}

	[Token(Token = "0x1D01")]
	[Address(RVA = "0x9E028", Offset = "0x9E028", VA = "0xA2028")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}

	[Token(Token = "0x1D02")]
	[Address(RVA = "0x9D51C", Offset = "0x9D51C", VA = "0xA151C")]
	public void LoadConfig(int resID)
	{
	}

	[Token(Token = "0x1D03")]
	[Address(RVA = "0x9E278", Offset = "0x9E278", VA = "0xA2278")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x1D04")]
	[Address(RVA = "0x9E308", Offset = "0x9E308", VA = "0xA2308")]
	public byte GetArmorID()
	{
		return default;
	}

	[Token(Token = "0x1D05")]
	[Address(RVA = "0x9E30C", Offset = "0x9E30C", VA = "0xA230C")]
	public List<Skill> GetSkills()
	{
		return null;
	}
}
