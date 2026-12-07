using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SendVSTimeResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public float time;

	[Token(Token = "0x1408")]
	[Address(RVA = "0x1BB5CC", Offset = "0x1BB5CC", VA = "0x1BF5CC")]
	public SendVSTimeResponse()
	{
	}

	[Token(Token = "0x1409")]
	[Address(RVA = "0x1BCA64", Offset = "0x1BCA64", VA = "0x1C0A64", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x140A")]
	[Address(RVA = "0x1BCADC", Offset = "0x1BCADC", VA = "0x1C0ADC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
