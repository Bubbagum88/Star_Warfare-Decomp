using Il2CppDummyDll;

[Token(Token = "0x200033A")]
internal class SendVSTimeResponse : Response
{
	[Token(Token = "0x4001289")]
	[FieldOffset(Offset = "0xC")]
	public float time;

	[Token(Token = "0x6001403")]
	[Address(RVA = "0x1CF550", Offset = "0x1CF550", VA = "0x1CF550")]
	public SendVSTimeResponse()
	{
	}

	[Token(Token = "0x6001404")]
	[Address(RVA = "0x1CF558", Offset = "0x1CF558", VA = "0x1CF558", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001405")]
	[Address(RVA = "0x1CF5FC", Offset = "0x1CF5FC", VA = "0x1CF5FC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
