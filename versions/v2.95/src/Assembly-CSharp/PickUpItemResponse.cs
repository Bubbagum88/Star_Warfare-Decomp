using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PickUpItemResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short m_sequenceID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte m_pickup;

	[Token(Token = "0x13A5")]
	[Address(RVA = "0x1B5954", Offset = "0x1B5954", VA = "0x1B9954")]
	public PickUpItemResponse()
	{
	}

	[Token(Token = "0x13A6")]
	[Address(RVA = "0x1B595C", Offset = "0x1B595C", VA = "0x1B995C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13A7")]
	[Address(RVA = "0x1B59C8", Offset = "0x1B59C8", VA = "0x1B99C8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
