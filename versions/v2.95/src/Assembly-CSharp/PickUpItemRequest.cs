using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PickUpItemRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short sequenceID;

	[Token(Token = "0x132F")]
	[Address(RVA = "0x1AC53C", Offset = "0x1AC53C", VA = "0x1B053C")]
	public PickUpItemRequest(short sequenceID)
	{
	}

	[Token(Token = "0x1330")]
	[Address(RVA = "0x1AC550", Offset = "0x1AC550", VA = "0x1B0550", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
