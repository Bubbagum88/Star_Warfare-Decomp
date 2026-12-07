using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TopScore
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int seatID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int score;

	[Token(Token = "0xD47")]
	[Address(RVA = "0x150910", Offset = "0x150910", VA = "0x154910")]
	public TopScore()
	{
	}

	[Token(Token = "0xD48")]
	[Address(RVA = "0x150918", Offset = "0x150918", VA = "0x154918")]
	public void Clear()
	{
	}
}
