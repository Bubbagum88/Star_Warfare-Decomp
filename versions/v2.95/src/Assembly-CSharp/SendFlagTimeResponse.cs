using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SendFlagTimeResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public float time;

	[Token(Token = "0x13F6")]
	[Address(RVA = "0x1BB5D4", Offset = "0x1BB5D4", VA = "0x1BF5D4")]
	public SendFlagTimeResponse()
	{
	}

	[Token(Token = "0x13F7")]
	[Address(RVA = "0x1BBE14", Offset = "0x1BBE14", VA = "0x1BFE14", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13F8")]
	[Address(RVA = "0x1BBE8C", Offset = "0x1BBE8C", VA = "0x1BFE8C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
