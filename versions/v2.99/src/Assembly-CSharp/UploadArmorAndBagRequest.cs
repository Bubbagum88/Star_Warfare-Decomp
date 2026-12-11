using Il2CppDummyDll;

[Token(Token = "0x20002C5")]
public class UploadArmorAndBagRequest : Request
{
	[Token(Token = "0x4000FE9")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x60012C6")]
	[Address(RVA = "0x2B44E8", Offset = "0x2B44E8", VA = "0x2B44E8")]
	public UploadArmorAndBagRequest(UserState userState)
	{
	}

	[Token(Token = "0x60012C7")]
	[Address(RVA = "0x2B4508", Offset = "0x2B4508", VA = "0x2B4508", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
