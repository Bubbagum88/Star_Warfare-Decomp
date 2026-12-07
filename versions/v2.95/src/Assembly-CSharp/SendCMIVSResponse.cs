using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SendCMIVSResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_redScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_blueScore;

	[Token(Token = "0x13F3")]
	[Address(RVA = "0x1BB6DC", Offset = "0x1BB6DC", VA = "0x1BF6DC")]
	public SendCMIVSResponse()
	{
	}

	[Token(Token = "0x13F4")]
	[Address(RVA = "0x1BBC8C", Offset = "0x1BBC8C", VA = "0x1BFC8C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13F5")]
	[Address(RVA = "0x1BBCF8", Offset = "0x1BBCF8", VA = "0x1BFCF8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
