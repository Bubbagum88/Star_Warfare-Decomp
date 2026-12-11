using Il2CppDummyDll;

[Token(Token = "0x20002B5")]
public class GetRoomDataRequest : Request
{
	[Token(Token = "0x4000FC3")]
	[FieldOffset(Offset = "0x8")]
	protected short roomID;

	[Token(Token = "0x60012A6")]
	[Address(RVA = "0x163290", Offset = "0x163290", VA = "0x163290")]
	public GetRoomDataRequest(short roomID)
	{
	}

	[Token(Token = "0x60012A7")]
	[Address(RVA = "0x1632B0", Offset = "0x1632B0", VA = "0x1632B0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
