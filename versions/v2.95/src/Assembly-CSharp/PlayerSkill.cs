using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerSkill
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected List<Skill> skills;

	[Token(Token = "0x580")]
	[Address(RVA = "0x70FE0", Offset = "0x70FE0", VA = "0x74FE0")]
	public PlayerSkill()
	{
	}

	[Token(Token = "0x581")]
	[Address(RVA = "0x72DAC", Offset = "0x72DAC", VA = "0x76DAC")]
	public void CreateSkills()
	{
	}

	[Token(Token = "0x582")]
	[Address(RVA = "0x72E38", Offset = "0x72E38", VA = "0x76E38")]
	public void AddSkill(Skill skill)
	{
	}

	[Token(Token = "0x583")]
	[Address(RVA = "0x5D3C8", Offset = "0x5D3C8", VA = "0x613C8")]
	public float GetSkill(SkillsType sType)
	{
		return default;
	}

	[Token(Token = "0x584")]
	[Address(RVA = "0x7AE80", Offset = "0x7AE80", VA = "0x7EE80", Slot = "3")]
	public override string ToString()
	{
		return null;
	}

	[Token(Token = "0x585")]
	[Address(RVA = "0x7B124", Offset = "0x7B124", VA = "0x7F124")]
	public bool HasSign(SkillsType type)
	{
		return default;
	}

	[Token(Token = "0x586")]
	[Address(RVA = "0x7B150", Offset = "0x7B150", VA = "0x7F150")]
	public bool IsPercetage(SkillsType type)
	{
		return default;
	}
}
