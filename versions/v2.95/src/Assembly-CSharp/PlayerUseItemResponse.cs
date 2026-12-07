using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerUseItemResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected byte itemID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	protected byte buffValue;

	[Token(Token = "0x13DB")]
	[Address(RVA = "0x1B999C", Offset = "0x1B999C", VA = "0x1BD99C")]
	public PlayerUseItemResponse()
	{
	}

	[Token(Token = "0x13DC")]
	[Address(RVA = "0x1B99A4", Offset = "0x1B99A4", VA = "0x1BD9A4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13DD")]
	[Address(RVA = "0x1B9A1C", Offset = "0x1B9A1C", VA = "0x1BDA1C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
