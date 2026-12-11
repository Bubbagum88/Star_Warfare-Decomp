using Il2CppDummyDll;

[Token(Token = "0x2000339")]
internal class SendVIPVSResponse : Response
{
	[Token(Token = "0x4001285")]
	[FieldOffset(Offset = "0xC")]
	protected int m_redScore;

	[Token(Token = "0x4001286")]
	[FieldOffset(Offset = "0x10")]
	protected int m_blueScore;

	[Token(Token = "0x4001287")]
	[FieldOffset(Offset = "0x14")]
	protected int m_vsTime;

	[Token(Token = "0x4001288")]
	[FieldOffset(Offset = "0x18")]
	protected int m_vipPlayerId;

	[Token(Token = "0x6001400")]
	[Address(RVA = "0x1CF0A4", Offset = "0x1CF0A4", VA = "0x1CF0A4")]
	public SendVIPVSResponse()
	{
	}

	[Token(Token = "0x6001401")]
	[Address(RVA = "0x1CF0AC", Offset = "0x1CF0AC", VA = "0x1CF0AC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001402")]
	[Address(RVA = "0x1CF1AC", Offset = "0x1CF1AC", VA = "0x1CF1AC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
