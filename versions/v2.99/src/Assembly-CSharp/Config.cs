using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000208")]
public class Config
{
	[Token(Token = "0x4000B00")]
	[FieldOffset(Offset = "0x8")]
	private Stream stream;

	[Token(Token = "0x4000B01")]
	[FieldOffset(Offset = "0xC")]
	private string ip;

	[Token(Token = "0x4000B02")]
	[FieldOffset(Offset = "0x10")]
	private int port;

	[Token(Token = "0x6000E0E")]
	[Address(RVA = "0x25A744", Offset = "0x25A744", VA = "0x25A744")]
	public Config()
	{
	}

	[Token(Token = "0x6000E0F")]
	[Address(RVA = "0x25A74C", Offset = "0x25A74C", VA = "0x25A74C")]
	public void Load()
	{
	}

	[Token(Token = "0x6000E10")]
	[Address(RVA = "0x25AA9C", Offset = "0x25AA9C", VA = "0x25AA9C")]
	public string GetIP()
	{
		return null;
	}

	[Token(Token = "0x6000E11")]
	[Address(RVA = "0x25AAA4", Offset = "0x25AAA4", VA = "0x25AAA4")]
	public int GetPort()
	{
		return default;
	}
}
