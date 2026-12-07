using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class GetTheFlagScoreResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x139C")]
	[Address(RVA = "0x1B4E70", Offset = "0x1B4E70", VA = "0x1B8E70")]
	public GetTheFlagScoreResponse()
	{
	}

	[Token(Token = "0x139D")]
	[Address(RVA = "0x1B4E78", Offset = "0x1B4E78", VA = "0x1B8E78", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x139E")]
	[Address(RVA = "0x1B4EDC", Offset = "0x1B4EDC", VA = "0x1B8EDC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
