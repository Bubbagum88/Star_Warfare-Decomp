using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class VSGameEndResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected byte id;

	[Token(Token = "0x1415")]
	[Address(RVA = "0x1BB5B4", Offset = "0x1BB5B4", VA = "0x1BF5B4")]
	public VSGameEndResponse()
	{
	}

	[Token(Token = "0x1416")]
	[Address(RVA = "0x1BCF50", Offset = "0x1BCF50", VA = "0x1C0F50", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1417")]
	[Address(RVA = "0x1BCFB4", Offset = "0x1BCFB4", VA = "0x1C0FB4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
