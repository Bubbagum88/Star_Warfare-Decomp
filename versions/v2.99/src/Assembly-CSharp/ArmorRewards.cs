using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000457")]
public class ArmorRewards
{
	[Token(Token = "0x4001D60")]
	[FieldOffset(Offset = "0x8")]
	protected byte armorRewardID;

	[Token(Token = "0x4001D61")]
	[FieldOffset(Offset = "0xC")]
	protected List<Skill> skills;

	[Token(Token = "0x6001D66")]
	[Address(RVA = "0x3EA848", Offset = "0x3EA848", VA = "0x3EA848")]
	public ArmorRewards(int id)
	{
	}

	[Token(Token = "0x6001D67")]
	[Address(RVA = "0x3EA8DC", Offset = "0x3EA8DC", VA = "0x3EA8DC")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x6001D68")]
	[Address(RVA = "0x3EBEC8", Offset = "0x3EBEC8", VA = "0x3EBEC8")]
	public int GetArmorRewardsID()
	{
		return default;
	}

	[Token(Token = "0x6001D69")]
	[Address(RVA = "0x3EBDE8", Offset = "0x3EBDE8", VA = "0x3EBDE8")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x6001D6A")]
	[Address(RVA = "0x3EBED0", Offset = "0x3EBED0", VA = "0x3EBED0")]
	public List<Skill> GetSkills()
	{
		return null;
	}
}
