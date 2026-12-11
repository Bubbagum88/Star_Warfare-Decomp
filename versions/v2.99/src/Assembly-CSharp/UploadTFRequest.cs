using Il2CppDummyDll;

[Token(Token = "0x20002CB")]
public class UploadTFRequest : Request
{
	[Token(Token = "0x4000FF1")]
	[FieldOffset(Offset = "0x8")]
	private bool bTwitter;

	[Token(Token = "0x4000FF2")]
	[FieldOffset(Offset = "0x9")]
	private bool bFacebook;

	[Token(Token = "0x60012D2")]
	[Address(RVA = "0x2B6868", Offset = "0x2B6868", VA = "0x2B6868")]
	public UploadTFRequest(bool twitter, bool facebook)
	{
	}

	[Token(Token = "0x60012D3")]
	[Address(RVA = "0x2B6890", Offset = "0x2B6890", VA = "0x2B6890", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
