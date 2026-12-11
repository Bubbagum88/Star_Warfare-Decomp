using Il2CppDummyDll;

[Token(Token = "0x2000340")]
internal class VSUploadStatisticsResponse : Response
{
	[Token(Token = "0x4001294")]
	[FieldOffset(Offset = "0xC")]
	protected int m_playerID;

	[Token(Token = "0x4001295")]
	[FieldOffset(Offset = "0x10")]
	protected short m_kills;

	[Token(Token = "0x4001296")]
	[FieldOffset(Offset = "0x12")]
	protected short m_death;

	[Token(Token = "0x4001297")]
	[FieldOffset(Offset = "0x14")]
	protected short m_assist;

	[Token(Token = "0x4001298")]
	[FieldOffset(Offset = "0x18")]
	protected int m_score;

	[Token(Token = "0x4001299")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_bonus;

	[Token(Token = "0x400129A")]
	[FieldOffset(Offset = "0x20")]
	protected int m_cash;

	[Token(Token = "0x400129B")]
	[FieldOffset(Offset = "0x24")]
	protected short m_secureFlags;

	[Token(Token = "0x400129C")]
	[FieldOffset(Offset = "0x26")]
	protected short m_assistFlags;

	[Token(Token = "0x400129D")]
	[FieldOffset(Offset = "0x28")]
	protected short m_assistVIP;

	[Token(Token = "0x400129E")]
	[FieldOffset(Offset = "0x2A")]
	protected short m_giftHitCMI;

	[Token(Token = "0x6001416")]
	[Address(RVA = "0x2CDBF8", Offset = "0x2CDBF8", VA = "0x2CDBF8")]
	public VSUploadStatisticsResponse()
	{
	}

	[Token(Token = "0x6001417")]
	[Address(RVA = "0x2CDC00", Offset = "0x2CDC00", VA = "0x2CDC00", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001418")]
	[Address(RVA = "0x2CDDFC", Offset = "0x2CDDFC", VA = "0x2CDDFC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
