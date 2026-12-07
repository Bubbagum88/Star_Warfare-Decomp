using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class VSUploadStatisticsResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short m_kills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short m_death;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short m_assist;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int m_score;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_bonus;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected int m_cash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected short m_secureFlags;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x26")]
	protected short m_assistFlags;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected short m_assistVIP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A")]
	protected short m_giftHitCMI;

	[Token(Token = "0x141B")]
	[Address(RVA = "0x1BB5C4", Offset = "0x1BB5C4", VA = "0x1BF5C4")]
	public VSUploadStatisticsResponse()
	{
	}

	[Token(Token = "0x141C")]
	[Address(RVA = "0x1BEA38", Offset = "0x1BEA38", VA = "0x1C2A38", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x141D")]
	[Address(RVA = "0x1BEB00", Offset = "0x1BEB00", VA = "0x1C2B00", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
