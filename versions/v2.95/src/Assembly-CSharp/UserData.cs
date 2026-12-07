using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UserData
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public PlayerLoginGameServerResponse playerLogin;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public GetBattleStateResponse battleStatesResponse;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int mithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int saveNum;

	[Token(Token = "0xEF9")]
	[Address(RVA = "0x18236C", Offset = "0x18236C", VA = "0x18636C")]
	public UserData()
	{
	}

	[Token(Token = "0xEFA")]
	[Address(RVA = "0x182374", Offset = "0x182374", VA = "0x186374")]
	public void ResetUserData()
	{
	}
}
