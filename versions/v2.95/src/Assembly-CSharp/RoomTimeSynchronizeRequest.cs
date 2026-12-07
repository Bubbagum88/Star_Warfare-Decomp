using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RoomTimeSynchronizeRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte mId;

	[Token(Token = "0x12BD")]
	[Address(RVA = "0x1A45AC", Offset = "0x1A45AC", VA = "0x1A85AC")]
	public RoomTimeSynchronizeRequest(byte id)
	{
	}

	[Token(Token = "0x12BE")]
	[Address(RVA = "0x1A6A30", Offset = "0x1A6A30", VA = "0x1AAA30", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
