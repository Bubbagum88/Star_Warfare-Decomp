using Il2CppDummyDll;

[Token(Token = "0x200031A")]
internal class PlayerBuffResponse : Response
{
	[Token(Token = "0x40011E5")]
	[FieldOffset(Offset = "0x9")]
	protected byte m_buff;

	[Token(Token = "0x40011E6")]
	[FieldOffset(Offset = "0xC")]
	protected int m_PlayerID;

	[Token(Token = "0x60013A3")]
	[Address(RVA = "0x30D574", Offset = "0x30D574", VA = "0x30D574")]
	public PlayerBuffResponse()
	{
	}

	[Token(Token = "0x60013A4")]
	[Address(RVA = "0x30D57C", Offset = "0x30D57C", VA = "0x30D57C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013A5")]
	[Address(RVA = "0x30D634", Offset = "0x30D634", VA = "0x30D634", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
