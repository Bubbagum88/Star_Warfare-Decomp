using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SetRoomPingRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private short mRoomId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	private short mPing;

	[Token(Token = "0x12C3")]
	[Address(RVA = "0x1A6C74", Offset = "0x1A6C74", VA = "0x1AAC74")]
	public SetRoomPingRequest(short roomId, short ping)
	{
	}

	[Token(Token = "0x12C4")]
	[Address(RVA = "0x1A6C8C", Offset = "0x1A6C8C", VA = "0x1AAC8C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
