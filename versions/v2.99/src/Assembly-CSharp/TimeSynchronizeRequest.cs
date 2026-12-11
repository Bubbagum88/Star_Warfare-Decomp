using Il2CppDummyDll;

[Token(Token = "0x20002C4")]
public class TimeSynchronizeRequest : Request
{
	[Token(Token = "0x4000FE7")]
	[FieldOffset(Offset = "0x8")]
	private byte mId;

	[Token(Token = "0x4000FE8")]
	[FieldOffset(Offset = "0x10")]
	private long mTime;

	[Token(Token = "0x60012C4")]
	[Address(RVA = "0x18A750", Offset = "0x18A750", VA = "0x18A750")]
	public TimeSynchronizeRequest(byte id, long mTime)
	{
	}

	[Token(Token = "0x60012C5")]
	[Address(RVA = "0x18D3A4", Offset = "0x18D3A4", VA = "0x18D3A4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
