using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class RobotState
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public float EnterStateTime;

	[Token(Token = "0x19CE")]
	[Address(RVA = "0x25BFB8", Offset = "0x25BFB8", VA = "0x25FFB8")]
	protected RobotState()
	{
	}

	[Token(Token = "0x19CF")]
	[Address(RVA = "0x25C180", Offset = "0x25C180", VA = "0x260180")]
	public float GetInStateTime()
	{
		return default;
	}

	[Token(Token = "0x19D0")]
	public abstract void NextState(Robot robot);
}
