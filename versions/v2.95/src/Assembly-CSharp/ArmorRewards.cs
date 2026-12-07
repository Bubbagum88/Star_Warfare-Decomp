using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ArmorRewards
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte armorRewardID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected List<Skill> skills;

	[Token(Token = "0x1D79")]
	[Address(RVA = "0xAA518", Offset = "0xAA518", VA = "0xAE518")]
	public ArmorRewards(int id)
	{
	}

	[Token(Token = "0x1D7A")]
	[Address(RVA = "0xAA598", Offset = "0xAA598", VA = "0xAE598")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x1D7B")]
	[Address(RVA = "0xAB130", Offset = "0xAB130", VA = "0xAF130")]
	public int GetArmorRewardsID()
	{
		return default;
	}

	[Token(Token = "0x1D7C")]
	[Address(RVA = "0xAB0A0", Offset = "0xAB0A0", VA = "0xAF0A0")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x1D7D")]
	[Address(RVA = "0xAB134", Offset = "0xAB134", VA = "0xAF134")]
	public List<Skill> GetSkills()
	{
		return null;
	}
}
