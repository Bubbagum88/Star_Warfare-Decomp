using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class RoomTimeSynchronizeResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	public short id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int time;

	[Token(Token = "0x1303")]
	[Address(RVA = "0x1AAE98", Offset = "0x1AAE98", VA = "0x1AEE98")]
	public RoomTimeSynchronizeResponse()
	{
	}

	[Token(Token = "0x1304")]
	[Address(RVA = "0x1AAEA0", Offset = "0x1AAEA0", VA = "0x1AEEA0", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1305")]
	[Address(RVA = "0x1AAF04", Offset = "0x1AAF04", VA = "0x1AEF04", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
