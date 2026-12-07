using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerRebirthRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte spawnPointIndex;

	[Token(Token = "0x1349")]
	[Address(RVA = "0x1AD718", Offset = "0x1AD718", VA = "0x1B1718")]
	public PlayerRebirthRequest(byte spawnPointIndex)
	{
	}

	[Token(Token = "0x134A")]
	[Address(RVA = "0x1AD72C", Offset = "0x1AD72C", VA = "0x1B172C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
