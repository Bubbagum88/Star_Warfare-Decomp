using Il2CppDummyDll;

[Token(Token = "0x2000474")]
public class Rank
{
	[Token(Token = "0x4001E4D")]
	[FieldOffset(Offset = "0x8")]
	public string name;

	[Token(Token = "0x4001E4E")]
	[FieldOffset(Offset = "0xC")]
	public int exp;

	[Token(Token = "0x4001E4F")]
	[FieldOffset(Offset = "0x10")]
	public byte rankID;

	[Token(Token = "0x6001E65")]
	[Address(RVA = "0x3264CC", Offset = "0x3264CC", VA = "0x3264CC")]
	public Rank(int id)
	{
	}

	[Token(Token = "0x6001E66")]
	[Address(RVA = "0x3264EC", Offset = "0x3264EC", VA = "0x3264EC")]
	public void LoadConfig()
	{
	}
}
