using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerOnKnockedRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short speed;

	[Token(Token = "0x1347")]
	[Address(RVA = "0x1AD668", Offset = "0x1AD668", VA = "0x1B1668")]
	public PlayerOnKnockedRequest(float speed)
	{
	}

	[Token(Token = "0x1348")]
	[Address(RVA = "0x1AD694", Offset = "0x1AD694", VA = "0x1B1694", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
