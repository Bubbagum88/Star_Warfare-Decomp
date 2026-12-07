using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerBuffResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected byte m_buff;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_PlayerID;

	[Token(Token = "0x13A8")]
	[Address(RVA = "0x1B5AA4", Offset = "0x1B5AA4", VA = "0x1B9AA4")]
	public PlayerBuffResponse()
	{
	}

	[Token(Token = "0x13A9")]
	[Address(RVA = "0x1B5AAC", Offset = "0x1B5AAC", VA = "0x1B9AAC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13AA")]
	[Address(RVA = "0x1B5B18", Offset = "0x1B5B18", VA = "0x1B9B18", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
