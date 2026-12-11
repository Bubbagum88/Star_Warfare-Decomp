using Il2CppDummyDll;

[Token(Token = "0x20000DB")]
public class Skill
{
	[Token(Token = "0x40005BB")]
	[FieldOffset(Offset = "0x8")]
	public SkillsType skillType;

	[Token(Token = "0x40005BC")]
	[FieldOffset(Offset = "0xC")]
	public float data;

	[Token(Token = "0x600061A")]
	[Address(RVA = "0x1D5E48", Offset = "0x1D5E48", VA = "0x1D5E48")]
	public Skill()
	{
	}
}
