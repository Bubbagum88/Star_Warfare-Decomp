using Il2CppDummyDll;

[Token(Token = "0x0")]
public interface IWaitVSRebirth
{
	[Token(Token = "0x173D")]
	void WaitVSRebirthStart();

	[Token(Token = "0x173E")]
	void WaitVSRebirthEnd();

	[Token(Token = "0x173F")]
	void OnVSRebirth();

	[Token(Token = "0x1740")]
	void DoAutoBalance();
}
