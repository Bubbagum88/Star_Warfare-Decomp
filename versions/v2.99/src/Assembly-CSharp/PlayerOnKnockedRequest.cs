using Il2CppDummyDll;

[Token(Token = "0x20002F3")]
public class PlayerOnKnockedRequest : Request
{
	[Token(Token = "0x40010F1")]
	[FieldOffset(Offset = "0x8")]
	protected short speed;

	[Token(Token = "0x6001342")]
	[Address(RVA = "0x316B98", Offset = "0x316B98", VA = "0x316B98")]
	public PlayerOnKnockedRequest(float speed)
	{
	}

	[Token(Token = "0x6001343")]
	[Address(RVA = "0x316BD0", Offset = "0x316BD0", VA = "0x316BD0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
