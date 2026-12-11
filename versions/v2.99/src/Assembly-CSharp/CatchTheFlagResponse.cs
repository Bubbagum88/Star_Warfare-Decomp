using Il2CppDummyDll;

[Token(Token = "0x2000307")]
internal class CatchTheFlagResponse : Response
{
	[Token(Token = "0x4001178")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x600136B")]
	[Address(RVA = "0x2559DC", Offset = "0x2559DC", VA = "0x2559DC")]
	public CatchTheFlagResponse()
	{
	}

	[Token(Token = "0x600136C")]
	[Address(RVA = "0x2559E4", Offset = "0x2559E4", VA = "0x2559E4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600136D")]
	[Address(RVA = "0x255A70", Offset = "0x255A70", VA = "0x255A70", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
