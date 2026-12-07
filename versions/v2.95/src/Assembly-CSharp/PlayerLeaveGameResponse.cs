using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerLeaveGameResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x13C3")]
	[Address(RVA = "0x1B8178", Offset = "0x1B8178", VA = "0x1BC178")]
	public PlayerLeaveGameResponse()
	{
	}

	[Token(Token = "0x13C4")]
	[Address(RVA = "0x1B8180", Offset = "0x1B8180", VA = "0x1BC180", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13C5")]
	[Address(RVA = "0x1B81E4", Offset = "0x1B81E4", VA = "0x1BC1E4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
