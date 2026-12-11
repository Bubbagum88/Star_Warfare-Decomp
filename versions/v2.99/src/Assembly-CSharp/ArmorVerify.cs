using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x200044A")]
public class ArmorVerify
{
	[Token(Token = "0x4001D09")]
	[FieldOffset(Offset = "0x8")]
	protected BodyType armorType;

	[Token(Token = "0x4001D0A")]
	[FieldOffset(Offset = "0xC")]
	protected byte armorID;

	[Token(Token = "0x4001D0B")]
	[FieldOffset(Offset = "0x10")]
	protected List<Skill> skills;

	[Token(Token = "0x6001CED")]
	[Address(RVA = "0x3ED6E4", Offset = "0x3ED6E4", VA = "0x3ED6E4")]
	public ArmorVerify(BodyType type, int id)
	{
	}

	[Token(Token = "0x6001CEE")]
	[Address(RVA = "0x3EED18", Offset = "0x3EED18", VA = "0x3EED18")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}

	[Token(Token = "0x6001CEF")]
	[Address(RVA = "0x3ED7F0", Offset = "0x3ED7F0", VA = "0x3ED7F0")]
	public void LoadConfig(int resID)
	{
	}

	[Token(Token = "0x6001CF0")]
	[Address(RVA = "0x3EEE94", Offset = "0x3EEE94", VA = "0x3EEE94")]
	protected void AddSkill(SkillsType type, float val)
	{
	}

	[Token(Token = "0x6001CF1")]
	[Address(RVA = "0x3EEF74", Offset = "0x3EEF74", VA = "0x3EEF74")]
	public byte GetArmorID()
	{
		return default;
	}

	[Token(Token = "0x6001CF2")]
	[Address(RVA = "0x3EEF7C", Offset = "0x3EEF7C", VA = "0x3EEF7C")]
	public List<Skill> GetSkills()
	{
		return null;
	}
}
