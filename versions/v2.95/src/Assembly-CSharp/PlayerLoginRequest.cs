using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerLoginRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string userName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public string passWord;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string version;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public string udid;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int mithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string platform;

	[Token(Token = "0x12B7")]
	[Address(RVA = "0x1A67B4", Offset = "0x1A67B4", VA = "0x1AA7B4")]
	public PlayerLoginRequest()
	{
	}

	[Token(Token = "0x12B8")]
	[Address(RVA = "0x1A67BC", Offset = "0x1A67BC", VA = "0x1AA7BC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
