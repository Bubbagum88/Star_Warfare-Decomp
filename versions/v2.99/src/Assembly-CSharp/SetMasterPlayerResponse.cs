using Il2CppDummyDll;

[Token(Token = "0x20002D8")]
internal class SetMasterPlayerResponse : Response
{
	[Token(Token = "0x4001039")]
	[FieldOffset(Offset = "0xC")]
	public int playerID;

	[Token(Token = "0x6001301")]
	[Address(RVA = "0x1D0140", Offset = "0x1D0140", VA = "0x1D0140")]
	public SetMasterPlayerResponse()
	{
	}

	[Token(Token = "0x6001302")]
	[Address(RVA = "0x1D0148", Offset = "0x1D0148", VA = "0x1D0148", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001303")]
	[Address(RVA = "0x1D01D8", Offset = "0x1D01D8", VA = "0x1D01D8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
