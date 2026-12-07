using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SendPlayerVIPResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_vipPlayerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_vipTime;

	[Token(Token = "0x13FF")]
	[Address(RVA = "0x1BB5E4", Offset = "0x1BB5E4", VA = "0x1BF5E4")]
	public SendPlayerVIPResponse()
	{
	}

	[Token(Token = "0x1400")]
	[Address(RVA = "0x1BC168", Offset = "0x1BC168", VA = "0x1C0168", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1401")]
	[Address(RVA = "0x1BC1D4", Offset = "0x1BC1D4", VA = "0x1C01D4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
