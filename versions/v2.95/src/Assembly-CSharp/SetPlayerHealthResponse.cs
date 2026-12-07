using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SetPlayerHealthResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_PlayerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_Hp;

	[Token(Token = "0x140B")]
	[Address(RVA = "0x1BB5DC", Offset = "0x1BB5DC", VA = "0x1BF5DC")]
	public SetPlayerHealthResponse()
	{
	}

	[Token(Token = "0x140C")]
	[Address(RVA = "0x1BCB54", Offset = "0x1BCB54", VA = "0x1C0B54", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x140D")]
	[Address(RVA = "0x1BCBC0", Offset = "0x1BCBC0", VA = "0x1C0BC0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
