using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UploadTFRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private bool bTwitter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	private bool bFacebook;

	[Token(Token = "0x12D7")]
	[Address(RVA = "0x1A78B0", Offset = "0x1A78B0", VA = "0x1AB8B0")]
	public UploadTFRequest(bool twitter, bool facebook)
	{
	}

	[Token(Token = "0x12D8")]
	[Address(RVA = "0x1A78C8", Offset = "0x1A78C8", VA = "0x1AB8C8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
