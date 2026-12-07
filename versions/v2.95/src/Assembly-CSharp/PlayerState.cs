using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class PlayerState
{
	[Token(Token = "0x595")]
	[Address(RVA = "0x7B184", Offset = "0x7B184", VA = "0x7F184")]
	protected PlayerState()
	{
	}

	[Token(Token = "0x596")]
	public abstract void NextState(Player player, float deltaTime);
}
