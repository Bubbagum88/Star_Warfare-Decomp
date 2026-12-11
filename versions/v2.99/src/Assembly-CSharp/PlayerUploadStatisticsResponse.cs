using Il2CppDummyDll;

[Token(Token = "0x200032A")]
internal class PlayerUploadStatisticsResponse : Response
{
	[Token(Token = "0x4001217")]
	[FieldOffset(Offset = "0xC")]
	protected int m_playerID;

	[Token(Token = "0x4001218")]
	[FieldOffset(Offset = "0x10")]
	protected int m_killCash;

	[Token(Token = "0x4001219")]
	[FieldOffset(Offset = "0x14")]
	protected int m_pickupCash;

	[Token(Token = "0x400121A")]
	[FieldOffset(Offset = "0x18")]
	protected int m_pickupEnegy;

	[Token(Token = "0x400121B")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_comboCash;

	[Token(Token = "0x400121C")]
	[FieldOffset(Offset = "0x20")]
	protected int m_bossCash;

	[Token(Token = "0x400121D")]
	[FieldOffset(Offset = "0x24")]
	protected int m_bossMithril;

	[Token(Token = "0x60013D3")]
	[Address(RVA = "0x319D6C", Offset = "0x319D6C", VA = "0x319D6C")]
	public PlayerUploadStatisticsResponse()
	{
	}

	[Token(Token = "0x60013D4")]
	[Address(RVA = "0x319D74", Offset = "0x319D74", VA = "0x319D74", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013D5")]
	[Address(RVA = "0x319EE0", Offset = "0x319EE0", VA = "0x319EE0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
