using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ArmorRewardsVerify
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte armorRewardID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected List<Skill> skills;

	[Token(Token = "0x1CFB")]
	[Address(RVA = "0x9C5BC", Offset = "0x9C5BC", VA = "0xA05BC")]
	public ArmorRewardsVerify(int id)
	{
	}

	[Token(Token = "0x1CFC")]
	[Address(RVA = "0x9C644", Offset = "0x9C644", VA = "0xA0644")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x1CFD")]
	[Address(RVA = "0x9D14C", Offset = "0x9D14C", VA = "0xA114C")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x1CFE")]
	[Address(RVA = "0x9D1DC", Offset = "0x9D1DC", VA = "0xA11DC")]
	public List<Skill> GetSkills()
	{
		return null;
	}

	[Token(Token = "0x1CFF")]
	[Address(RVA = "0x9D1E0", Offset = "0x9D1E0", VA = "0xA11E0")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}
}
