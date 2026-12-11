using Il2CppDummyDll;

[Token(Token = "0x2000318")]
internal class ItemSpawnResponse : Response
{
	[Token(Token = "0x40011DD")]
	[FieldOffset(Offset = "0xA")]
	protected short m_sequenceID;

	[Token(Token = "0x40011DE")]
	[FieldOffset(Offset = "0xC")]
	protected short m_x;

	[Token(Token = "0x40011DF")]
	[FieldOffset(Offset = "0xE")]
	protected short m_y;

	[Token(Token = "0x40011E0")]
	[FieldOffset(Offset = "0x10")]
	protected short m_z;

	[Token(Token = "0x40011E1")]
	[FieldOffset(Offset = "0x12")]
	protected byte m_itemID;

	[Token(Token = "0x40011E2")]
	[FieldOffset(Offset = "0x14")]
	protected int m_amount;

	[Token(Token = "0x600139D")]
	[Address(RVA = "0x1FB2CC", Offset = "0x1FB2CC", VA = "0x1FB2CC")]
	public ItemSpawnResponse()
	{
	}

	[Token(Token = "0x600139E")]
	[Address(RVA = "0x1FB2D4", Offset = "0x1FB2D4", VA = "0x1FB2D4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600139F")]
	[Address(RVA = "0x1FB41C", Offset = "0x1FB41C", VA = "0x1FB41C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
