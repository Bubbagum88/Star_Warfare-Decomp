using Il2CppDummyDll;

[Token(Token = "0x20002E9")]
public class PickUpItemRequest : Request
{
	[Token(Token = "0x40010CB")]
	[FieldOffset(Offset = "0x8")]
	protected short sequenceID;

	[Token(Token = "0x600132A")]
	[Address(RVA = "0x2F5820", Offset = "0x2F5820", VA = "0x2F5820")]
	public PickUpItemRequest(short sequenceID)
	{
	}

	[Token(Token = "0x600132B")]
	[Address(RVA = "0x2F5840", Offset = "0x2F5840", VA = "0x2F5840", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
