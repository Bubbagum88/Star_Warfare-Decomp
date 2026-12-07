using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UploadDataRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x12CF")]
	[Address(RVA = "0x1A7244", Offset = "0x1A7244", VA = "0x1AB244")]
	public UploadDataRequest(UserState userState)
	{
	}

	[Token(Token = "0x12D0")]
	[Address(RVA = "0x1A7258", Offset = "0x1A7258", VA = "0x1AB258", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
