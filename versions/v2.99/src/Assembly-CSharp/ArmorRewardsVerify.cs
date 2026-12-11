using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000449")]
public class ArmorRewardsVerify
{
	[Token(Token = "0x4001D07")]
	[FieldOffset(Offset = "0x8")]
	protected byte armorRewardID;

	[Token(Token = "0x4001D08")]
	[FieldOffset(Offset = "0xC")]
	protected List<Skill> skills;

	[Token(Token = "0x6001CE8")]
	[Address(RVA = "0x3EBED8", Offset = "0x3EBED8", VA = "0x3EBED8")]
	public ArmorRewardsVerify(int id)
	{
	}

	[Token(Token = "0x6001CE9")]
	[Address(RVA = "0x3EBF74", Offset = "0x3EBF74", VA = "0x3EBF74")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x6001CEA")]
	[Address(RVA = "0x3ED480", Offset = "0x3ED480", VA = "0x3ED480")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x6001CEB")]
	[Address(RVA = "0x3ED560", Offset = "0x3ED560", VA = "0x3ED560")]
	public List<Skill> GetSkills()
	{
		return null;
	}

	[Token(Token = "0x6001CEC")]
	[Address(RVA = "0x3ED568", Offset = "0x3ED568", VA = "0x3ED568")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}
}
