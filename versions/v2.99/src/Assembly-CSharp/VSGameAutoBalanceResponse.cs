using Il2CppDummyDll;

[Token(Token = "0x200033D")]
internal class VSGameAutoBalanceResponse : Response
{
	[Token(Token = "0x400128F")]
	[FieldOffset(Offset = "0xC")]
	protected int channelID;

	[Token(Token = "0x4001290")]
	[FieldOffset(Offset = "0x10")]
	protected byte newSeatID;

	[Token(Token = "0x600140D")]
	[Address(RVA = "0x2CAFF4", Offset = "0x2CAFF4", VA = "0x2CAFF4")]
	public VSGameAutoBalanceResponse()
	{
	}

	[Token(Token = "0x600140E")]
	[Address(RVA = "0x2CAFFC", Offset = "0x2CAFFC", VA = "0x2CAFFC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600140F")]
	[Address(RVA = "0x2CB0B4", Offset = "0x2CB0B4", VA = "0x2CB0B4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
