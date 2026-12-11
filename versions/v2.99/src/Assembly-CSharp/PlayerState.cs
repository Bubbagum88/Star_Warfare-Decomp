using Il2CppDummyDll;

[Token(Token = "0x20000E4")]
public abstract class PlayerState
{
	[Token(Token = "0x6000630")]
	[Address(RVA = "0x30DAE8", Offset = "0x30DAE8", VA = "0x30DAE8")]
	protected PlayerState()
	{
	}

	[Token(Token = "0x6000631")]
	public abstract void NextState(Player player, float deltaTime);
}
