using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class VSScoreResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected byte id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int score;

	[Token(Token = "0x1418")]
	[Address(RVA = "0x1BB5AC", Offset = "0x1BB5AC", VA = "0x1BF5AC")]
	public VSScoreResponse()
	{
	}

	[Token(Token = "0x1419")]
	[Address(RVA = "0x1BE724", Offset = "0x1BE724", VA = "0x1C2724", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x141A")]
	[Address(RVA = "0x1BE790", Offset = "0x1BE790", VA = "0x1C2790", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
