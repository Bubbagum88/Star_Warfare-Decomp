using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UploadBattleStateRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected UserState userState;

	[Token(Token = "0x12CD")]
	[Address(RVA = "0x1A71B0", Offset = "0x1A71B0", VA = "0x1AB1B0")]
	public UploadBattleStateRequest(UserState userState)
	{
	}

	[Token(Token = "0x12CE")]
	[Address(RVA = "0x1A71C4", Offset = "0x1A71C4", VA = "0x1AB1C4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
