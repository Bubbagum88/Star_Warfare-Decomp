using Il2CppDummyDll;

[Token(Token = "0x2000324")]
internal class PlayerOnHitResponse : Response
{
	[Token(Token = "0x4001206")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x4001207")]
	[FieldOffset(Offset = "0x10")]
	protected int m_hp;

	[Token(Token = "0x60013C1")]
	[Address(RVA = "0x31682C", Offset = "0x31682C", VA = "0x31682C")]
	public PlayerOnHitResponse()
	{
	}

	[Token(Token = "0x60013C2")]
	[Address(RVA = "0x316834", Offset = "0x316834", VA = "0x316834", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013C3")]
	[Address(RVA = "0x3168EC", Offset = "0x3168EC", VA = "0x3168EC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
