using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SetMasterPlayerResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int playerID;

	[Token(Token = "0x1306")]
	[Address(RVA = "0x1AAF28", Offset = "0x1AAF28", VA = "0x1AEF28")]
	public SetMasterPlayerResponse()
	{
	}

	[Token(Token = "0x1307")]
	[Address(RVA = "0x1AAF30", Offset = "0x1AAF30", VA = "0x1AEF30", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1308")]
	[Address(RVA = "0x1AAF94", Offset = "0x1AAF94", VA = "0x1AEF94", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
