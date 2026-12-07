using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SendPlayerInputResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool fire;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	public bool isMoving;

	[Token(Token = "0x13F9")]
	[Address(RVA = "0x1BB59C", Offset = "0x1BB59C", VA = "0x1BF59C")]
	public SendPlayerInputResponse()
	{
	}

	[Token(Token = "0x13FA")]
	[Address(RVA = "0x1BBF10", Offset = "0x1BBF10", VA = "0x1BFF10", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13FB")]
	[Address(RVA = "0x1BBF88", Offset = "0x1BBF88", VA = "0x1BFF88", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
