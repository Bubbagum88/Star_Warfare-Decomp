using Il2CppDummyDll;

[Token(Token = "0x20002C7")]
public class UploadDataRequest : Request
{
	[Token(Token = "0x4000FEB")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x60012CA")]
	[Address(RVA = "0x2B5C74", Offset = "0x2B5C74", VA = "0x2B5C74")]
	public UploadDataRequest(UserState userState)
	{
	}

	[Token(Token = "0x60012CB")]
	[Address(RVA = "0x2B5C94", Offset = "0x2B5C94", VA = "0x2B5C94", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
