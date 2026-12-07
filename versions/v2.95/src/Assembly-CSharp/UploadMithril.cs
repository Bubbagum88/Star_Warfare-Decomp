using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UploadMithril : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x12D3")]
	[Address(RVA = "0x1A7754", Offset = "0x1A7754", VA = "0x1AB754")]
	public UploadMithril(UserState userState)
	{
	}

	[Token(Token = "0x12D4")]
	[Address(RVA = "0x1A7768", Offset = "0x1A7768", VA = "0x1AB768", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
