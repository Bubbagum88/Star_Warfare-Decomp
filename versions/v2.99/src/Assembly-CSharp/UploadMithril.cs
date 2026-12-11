using Il2CppDummyDll;

[Token(Token = "0x20002C9")]
public class UploadMithril : Request
{
	[Token(Token = "0x4000FED")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x60012CE")]
	[Address(RVA = "0x2B65B8", Offset = "0x2B65B8", VA = "0x2B65B8")]
	public UploadMithril(UserState userState)
	{
	}

	[Token(Token = "0x60012CF")]
	[Address(RVA = "0x2B65D8", Offset = "0x2B65D8", VA = "0x2B65D8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
