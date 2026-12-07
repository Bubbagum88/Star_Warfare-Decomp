using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Rank
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string name;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int exp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public byte rankID;

	[Token(Token = "0x1E78")]
	[Address(RVA = "0xC6F90", Offset = "0xC6F90", VA = "0xCAF90")]
	public Rank(int id)
	{
	}

	[Token(Token = "0x1E79")]
	[Address(RVA = "0xC6FA4", Offset = "0xC6FA4", VA = "0xCAFA4")]
	public void LoadConfig()
	{
	}
}
