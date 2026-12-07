using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UploadArmorAndBagRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x12CB")]
	[Address(RVA = "0x1A6EB8", Offset = "0x1A6EB8", VA = "0x1AAEB8")]
	public UploadArmorAndBagRequest(UserState userState)
	{
	}

	[Token(Token = "0x12CC")]
	[Address(RVA = "0x1A6ECC", Offset = "0x1A6ECC", VA = "0x1AAECC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
