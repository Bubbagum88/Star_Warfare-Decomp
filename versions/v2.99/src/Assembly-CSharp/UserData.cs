using Il2CppDummyDll;

[Token(Token = "0x2000241")]
public class UserData
{
	[Token(Token = "0x4000CF0")]
	[FieldOffset(Offset = "0x8")]
	public PlayerLoginGameServerResponse playerLogin;

	[Token(Token = "0x4000CF1")]
	[FieldOffset(Offset = "0xC")]
	public GetBattleStateResponse battleStatesResponse;

	[Token(Token = "0x4000CF2")]
	[FieldOffset(Offset = "0x10")]
	public int mithril;

	[Token(Token = "0x4000CF3")]
	[FieldOffset(Offset = "0x14")]
	public int saveNum;

	[Token(Token = "0x6000F36")]
	[Address(RVA = "0x2B69C0", Offset = "0x2B69C0", VA = "0x2B69C0")]
	public UserData()
	{
	}

	[Token(Token = "0x6000F37")]
	[Address(RVA = "0x2B69C8", Offset = "0x2B69C8", VA = "0x2B69C8")]
	public void ResetUserData()
	{
	}
}
