using Il2CppDummyDll;

[Token(Token = "0x20001FE")]
public class TopScore
{
	[Token(Token = "0x4000ADD")]
	[FieldOffset(Offset = "0x8")]
	public int seatID;

	[Token(Token = "0x4000ADE")]
	[FieldOffset(Offset = "0xC")]
	public int score;

	[Token(Token = "0x6000DC2")]
	[Address(RVA = "0x18D668", Offset = "0x18D668", VA = "0x18D668")]
	public TopScore()
	{
	}

	[Token(Token = "0x6000DC3")]
	[Address(RVA = "0x18D670", Offset = "0x18D670", VA = "0x18D670")]
	public void Clear()
	{
	}
}
