using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GetRoomListRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public byte roomType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	public byte rankID;

	[Token(Token = "0x12AD")]
	[Address(RVA = "0x1A6458", Offset = "0x1A6458", VA = "0x1AA458")]
	public GetRoomListRequest(byte roomType, byte rankID)
	{
	}

	[Token(Token = "0x12AE")]
	[Address(RVA = "0x1A6470", Offset = "0x1A6470", VA = "0x1AA470", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
