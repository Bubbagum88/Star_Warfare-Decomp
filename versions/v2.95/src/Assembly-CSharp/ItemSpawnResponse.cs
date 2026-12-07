using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class ItemSpawnResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short m_sequenceID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short m_x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short m_y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short m_z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected byte m_itemID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_amount;

	[Token(Token = "0x13A2")]
	[Address(RVA = "0x1B57D8", Offset = "0x1B57D8", VA = "0x1B97D8")]
	public ItemSpawnResponse()
	{
	}

	[Token(Token = "0x13A3")]
	[Address(RVA = "0x1B57E0", Offset = "0x1B57E0", VA = "0x1B97E0", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13A4")]
	[Address(RVA = "0x1B5874", Offset = "0x1B5874", VA = "0x1B9874", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
