using Il2CppDummyDll;

[Token(Token = "0x20003F3")]
public abstract class RobotState
{
	[Token(Token = "0x4001967")]
	[FieldOffset(Offset = "0x8")]
	public float EnterStateTime;

	[Token(Token = "0x60019B8")]
	[Address(RVA = "0x1B3B74", Offset = "0x1B3B74", VA = "0x1B3B74")]
	protected RobotState()
	{
	}

	[Token(Token = "0x60019B9")]
	[Address(RVA = "0x1B3B7C", Offset = "0x1B3B7C", VA = "0x1B3B7C")]
	public float GetInStateTime()
	{
		return default;
	}

	[Token(Token = "0x60019BA")]
	public abstract void NextState(Robot robot);
}
