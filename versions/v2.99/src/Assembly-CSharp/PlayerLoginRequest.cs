using Il2CppDummyDll;

[Token(Token = "0x20002BB")]
public class PlayerLoginRequest : Request
{
	[Token(Token = "0x4000FCF")]
	[FieldOffset(Offset = "0x8")]
	public string userName;

	[Token(Token = "0x4000FD0")]
	[FieldOffset(Offset = "0xC")]
	public string passWord;

	[Token(Token = "0x4000FD1")]
	[FieldOffset(Offset = "0x10")]
	public string version;

	[Token(Token = "0x4000FD2")]
	[FieldOffset(Offset = "0x14")]
	public string udid;

	[Token(Token = "0x4000FD3")]
	[FieldOffset(Offset = "0x18")]
	public int mithril;

	[Token(Token = "0x4000FD4")]
	[FieldOffset(Offset = "0x1C")]
	public string platform;

	[Token(Token = "0x60012B2")]
	[Address(RVA = "0x3154D4", Offset = "0x3154D4", VA = "0x3154D4")]
	public PlayerLoginRequest()
	{
	}

	[Token(Token = "0x60012B3")]
	[Address(RVA = "0x3154DC", Offset = "0x3154DC", VA = "0x3154DC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
