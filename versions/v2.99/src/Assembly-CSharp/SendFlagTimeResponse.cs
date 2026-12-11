using Il2CppDummyDll;

[Token(Token = "0x2000334")]
internal class SendFlagTimeResponse : Response
{
	[Token(Token = "0x4001279")]
	[FieldOffset(Offset = "0xC")]
	public float time;

	[Token(Token = "0x60013F1")]
	[Address(RVA = "0x1CD110", Offset = "0x1CD110", VA = "0x1CD110")]
	public SendFlagTimeResponse()
	{
	}

	[Token(Token = "0x60013F2")]
	[Address(RVA = "0x1CD118", Offset = "0x1CD118", VA = "0x1CD118", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013F3")]
	[Address(RVA = "0x1CD1BC", Offset = "0x1CD1BC", VA = "0x1CD1BC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
