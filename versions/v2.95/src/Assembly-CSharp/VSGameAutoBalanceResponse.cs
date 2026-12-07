using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class VSGameAutoBalanceResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected byte newSeatID;

	[Token(Token = "0x1412")]
	[Address(RVA = "0x1BB5BC", Offset = "0x1BB5BC", VA = "0x1BF5BC")]
	public VSGameAutoBalanceResponse()
	{
	}

	[Token(Token = "0x1413")]
	[Address(RVA = "0x1BCD28", Offset = "0x1BCD28", VA = "0x1C0D28", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1414")]
	[Address(RVA = "0x1BCD94", Offset = "0x1BCD94", VA = "0x1C0D94", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
