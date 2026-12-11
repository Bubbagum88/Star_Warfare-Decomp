using Il2CppDummyDll;

[Token(Token = "0x20002C6")]
public class UploadBattleStateRequest : Request
{
	[Token(Token = "0x4000FEA")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x60012C8")]
	[Address(RVA = "0x2B5A34", Offset = "0x2B5A34", VA = "0x2B5A34")]
	public UploadBattleStateRequest(UserState userState)
	{
	}

	[Token(Token = "0x60012C9")]
	[Address(RVA = "0x2B5A54", Offset = "0x2B5A54", VA = "0x2B5A54", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
