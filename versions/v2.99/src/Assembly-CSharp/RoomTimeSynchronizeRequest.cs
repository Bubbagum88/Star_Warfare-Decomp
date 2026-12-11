using Il2CppDummyDll;

[Token(Token = "0x20002BE")]
public class RoomTimeSynchronizeRequest : Request
{
	[Token(Token = "0x4000FDA")]
	[FieldOffset(Offset = "0x8")]
	private byte mId;

	[Token(Token = "0x60012B8")]
	[Address(RVA = "0x1BF0A4", Offset = "0x1BF0A4", VA = "0x1BF0A4")]
	public RoomTimeSynchronizeRequest(byte id)
	{
	}

	[Token(Token = "0x60012B9")]
	[Address(RVA = "0x1BF0C4", Offset = "0x1BF0C4", VA = "0x1BF0C4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
