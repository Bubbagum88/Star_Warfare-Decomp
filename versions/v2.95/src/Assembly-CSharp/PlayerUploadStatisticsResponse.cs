using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerUploadStatisticsResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_killCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_pickupCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int m_pickupEnegy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_comboCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected int m_bossCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int m_bossMithril;

	[Token(Token = "0x13D8")]
	[Address(RVA = "0x1B9838", Offset = "0x1B9838", VA = "0x1BD838")]
	public PlayerUploadStatisticsResponse()
	{
	}

	[Token(Token = "0x13D9")]
	[Address(RVA = "0x1B9840", Offset = "0x1B9840", VA = "0x1BD840", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13DA")]
	[Address(RVA = "0x1B98E0", Offset = "0x1B98E0", VA = "0x1BD8E0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
