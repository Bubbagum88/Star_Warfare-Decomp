using Il2CppDummyDll;

[Token(Token = "0x20003A4")]
public interface IWaitVSRebirth
{
	[Token(Token = "0x60017D8")]
	void WaitVSRebirthStart();

	[Token(Token = "0x60017D9")]
	void WaitVSRebirthEnd();

	[Token(Token = "0x60017DA")]
	void OnVSRebirth();

	[Token(Token = "0x60017DB")]
	void DoAutoBalance();
}
