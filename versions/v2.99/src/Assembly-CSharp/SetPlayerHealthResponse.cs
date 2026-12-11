using Il2CppDummyDll;

[Token(Token = "0x200033B")]
internal class SetPlayerHealthResponse : Response
{
	[Token(Token = "0x400128A")]
	[FieldOffset(Offset = "0xC")]
	protected int m_PlayerID;

	[Token(Token = "0x400128B")]
	[FieldOffset(Offset = "0x10")]
	protected int m_Hp;

	[Token(Token = "0x6001406")]
	[Address(RVA = "0x1D032C", Offset = "0x1D032C", VA = "0x1D032C")]
	public SetPlayerHealthResponse()
	{
	}

	[Token(Token = "0x6001407")]
	[Address(RVA = "0x1D0334", Offset = "0x1D0334", VA = "0x1D0334", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001408")]
	[Address(RVA = "0x1D03EC", Offset = "0x1D03EC", VA = "0x1D03EC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
