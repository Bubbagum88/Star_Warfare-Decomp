using Il2CppDummyDll;

[Token(Token = "0x20002C8")]
public class UploadKillBossStateRequest : Request
{
	[Token(Token = "0x4000FEC")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x60012CC")]
	[Address(RVA = "0x2B6300", Offset = "0x2B6300", VA = "0x2B6300")]
	public UploadKillBossStateRequest(UserState userState)
	{
	}

	[Token(Token = "0x60012CD")]
	[Address(RVA = "0x2B6320", Offset = "0x2B6320", VA = "0x2B6320", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
