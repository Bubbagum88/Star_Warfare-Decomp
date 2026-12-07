using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Config
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private Stream stream;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private string ip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int port;

	[Token(Token = "0xD93")]
	[Address(RVA = "0x151740", Offset = "0x151740", VA = "0x155740")]
	public Config()
	{
	}

	[Token(Token = "0xD94")]
	[Address(RVA = "0x151748", Offset = "0x151748", VA = "0x155748")]
	public void Load()
	{
	}

	[Token(Token = "0xD95")]
	[Address(RVA = "0x151A2C", Offset = "0x151A2C", VA = "0x155A2C")]
	public string GetIP()
	{
		return null;
	}

	[Token(Token = "0xD96")]
	[Address(RVA = "0x151A30", Offset = "0x151A30", VA = "0x155A30")]
	public int GetPort()
	{
		return default;
	}
}
