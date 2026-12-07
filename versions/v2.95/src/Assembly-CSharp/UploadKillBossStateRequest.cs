using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UploadKillBossStateRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x12D1")]
	[Address(RVA = "0x1A75E4", Offset = "0x1A75E4", VA = "0x1AB5E4")]
	public UploadKillBossStateRequest(UserState userState)
	{
	}

	[Token(Token = "0x12D2")]
	[Address(RVA = "0x1A75F8", Offset = "0x1A75F8", VA = "0x1AB5F8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
