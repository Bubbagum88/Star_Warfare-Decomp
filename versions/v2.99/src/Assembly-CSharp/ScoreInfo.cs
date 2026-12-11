using Il2CppDummyDll;

[Token(Token = "0x20001FB")]
public class ScoreInfo
{
	[Token(Token = "0x4000AC8")]
	[FieldOffset(Offset = "0x8")]
	public string id;

	[Token(Token = "0x4000AC9")]
	[FieldOffset(Offset = "0xC")]
	public string vskillsID;

	[Token(Token = "0x4000ACA")]
	[FieldOffset(Offset = "0x10")]
	public string vsscoresID;

	[Token(Token = "0x4000ACB")]
	[FieldOffset(Offset = "0x14")]
	public int score;

	[Token(Token = "0x6000D9A")]
	[Address(RVA = "0x1CA580", Offset = "0x1CA580", VA = "0x1CA580")]
	public ScoreInfo()
	{
	}
}
