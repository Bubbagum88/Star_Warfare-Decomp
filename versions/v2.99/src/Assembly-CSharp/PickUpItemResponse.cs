using Il2CppDummyDll;

[Token(Token = "0x2000319")]
internal class PickUpItemResponse : Response
{
	[Token(Token = "0x40011E3")]
	[FieldOffset(Offset = "0xA")]
	protected short m_sequenceID;

	[Token(Token = "0x40011E4")]
	[FieldOffset(Offset = "0xC")]
	protected byte m_pickup;

	[Token(Token = "0x60013A0")]
	[Address(RVA = "0x2F593C", Offset = "0x2F593C", VA = "0x2F593C")]
	public PickUpItemResponse()
	{
	}

	[Token(Token = "0x60013A1")]
	[Address(RVA = "0x2F5944", Offset = "0x2F5944", VA = "0x2F5944", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013A2")]
	[Address(RVA = "0x2F59FC", Offset = "0x2F59FC", VA = "0x2F59FC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
