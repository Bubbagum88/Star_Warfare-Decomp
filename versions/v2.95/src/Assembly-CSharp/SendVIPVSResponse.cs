using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SendVIPVSResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_redScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_blueScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_vsTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int m_vipPlayerId;

	[Token(Token = "0x1405")]
	[Address(RVA = "0x1BB5EC", Offset = "0x1BB5EC", VA = "0x1BF5EC")]
	public SendVIPVSResponse()
	{
	}

	[Token(Token = "0x1406")]
	[Address(RVA = "0x1BC8A0", Offset = "0x1BC8A0", VA = "0x1C08A0", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1407")]
	[Address(RVA = "0x1BC920", Offset = "0x1BC920", VA = "0x1C0920", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
