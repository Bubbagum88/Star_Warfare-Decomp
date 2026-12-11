using Il2CppDummyDll;

[Token(Token = "0x2000325")]
internal class PlayerOnKnockedResponse : Response
{
	[Token(Token = "0x4001208")]
	[FieldOffset(Offset = "0xC")]
	private int playerID;

	[Token(Token = "0x4001209")]
	[FieldOffset(Offset = "0x10")]
	private short speed;

	[Token(Token = "0x60013C4")]
	[Address(RVA = "0x316CCC", Offset = "0x316CCC", VA = "0x316CCC")]
	public PlayerOnKnockedResponse()
	{
	}

	[Token(Token = "0x60013C5")]
	[Address(RVA = "0x316CD4", Offset = "0x316CD4", VA = "0x316CD4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013C6")]
	[Address(RVA = "0x316D8C", Offset = "0x316D8C", VA = "0x316D8C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
