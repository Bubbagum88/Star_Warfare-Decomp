using Il2CppDummyDll;

[Token(Token = "0x200033F")]
internal class VSScoreResponse : Response
{
	[Token(Token = "0x4001292")]
	[FieldOffset(Offset = "0x9")]
	protected byte id;

	[Token(Token = "0x4001293")]
	[FieldOffset(Offset = "0xC")]
	protected int score;

	[Token(Token = "0x6001413")]
	[Address(RVA = "0x2CD458", Offset = "0x2CD458", VA = "0x2CD458")]
	public VSScoreResponse()
	{
	}

	[Token(Token = "0x6001414")]
	[Address(RVA = "0x2CD460", Offset = "0x2CD460", VA = "0x2CD460", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001415")]
	[Address(RVA = "0x2CD518", Offset = "0x2CD518", VA = "0x2CD518", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
