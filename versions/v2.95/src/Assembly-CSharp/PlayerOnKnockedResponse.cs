using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerOnKnockedResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private short speed;

	[Token(Token = "0x13C9")]
	[Address(RVA = "0x1B8418", Offset = "0x1B8418", VA = "0x1BC418")]
	public PlayerOnKnockedResponse()
	{
	}

	[Token(Token = "0x13CA")]
	[Address(RVA = "0x1B8420", Offset = "0x1B8420", VA = "0x1BC420", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13CB")]
	[Address(RVA = "0x1B848C", Offset = "0x1B848C", VA = "0x1BC48C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
