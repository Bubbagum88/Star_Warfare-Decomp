using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GetRoomDataRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short roomID;

	[Token(Token = "0x12AB")]
	[Address(RVA = "0x1A63C0", Offset = "0x1A63C0", VA = "0x1AA3C0")]
	public GetRoomDataRequest(short roomID)
	{
	}

	[Token(Token = "0x12AC")]
	[Address(RVA = "0x1A63D4", Offset = "0x1A63D4", VA = "0x1AA3D4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
