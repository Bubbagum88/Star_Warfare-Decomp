using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20000DC")]
public class PlayerSkill
{
	[Token(Token = "0x40005BD")]
	[FieldOffset(Offset = "0x8")]
	protected List<Skill> skills;

	[Token(Token = "0x600061B")]
	[Address(RVA = "0x3175A4", Offset = "0x3175A4", VA = "0x3175A4")]
	public PlayerSkill()
	{
	}

	[Token(Token = "0x600061C")]
	[Address(RVA = "0x317630", Offset = "0x317630", VA = "0x317630")]
	public void CreateSkills()
	{
	}

	[Token(Token = "0x600061D")]
	[Address(RVA = "0x317708", Offset = "0x317708", VA = "0x317708")]
	public void AddSkill(Skill skill)
	{
	}

	[Token(Token = "0x600061E")]
	[Address(RVA = "0x311244", Offset = "0x311244", VA = "0x311244")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}

	[Token(Token = "0x600061F")]
	[Address(RVA = "0x3177C8", Offset = "0x3177C8", VA = "0x3177C8", Slot = "3")]
	public override string ToString()
	{
		return null;
	}

	[Token(Token = "0x6000620")]
	[Address(RVA = "0x317B98", Offset = "0x317B98", VA = "0x317B98")]
	public bool HasSign(SkillsType type)
	{
		return default;
	}

	[Token(Token = "0x6000621")]
	[Address(RVA = "0x317BC4", Offset = "0x317BC4", VA = "0x317BC4")]
	public bool IsPercetage(SkillsType type)
	{
		return default;
	}
}
