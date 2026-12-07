using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TimeSynchronizeRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte mId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private long mTime;

	[Token(Token = "0x12C9")]
	[Address(RVA = "0x1A4378", Offset = "0x1A4378", VA = "0x1A8378")]
	public TimeSynchronizeRequest(byte id, long mTime)
	{
	}

	[Token(Token = "0x12CA")]
	[Address(RVA = "0x1A6E28", Offset = "0x1A6E28", VA = "0x1AAE28", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
