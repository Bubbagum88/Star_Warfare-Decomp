using Il2CppDummyDll;

[Token(Token = "0x20002B6")]
public class GetRoomListRequest : Request
{
	[Token(Token = "0x4000FC4")]
	[FieldOffset(Offset = "0x8")]
	public byte roomType;

	[Token(Token = "0x4000FC5")]
	[FieldOffset(Offset = "0x9")]
	public byte rankID;

	[Token(Token = "0x60012A8")]
	[Address(RVA = "0x16387C", Offset = "0x16387C", VA = "0x16387C")]
	public GetRoomListRequest(byte roomType, byte rankID)
	{
	}

	[Token(Token = "0x60012A9")]
	[Address(RVA = "0x1638A4", Offset = "0x1638A4", VA = "0x1638A4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
