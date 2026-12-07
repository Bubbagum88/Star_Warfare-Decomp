using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerRebirthResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected byte spawnPointIndex;

	[Token(Token = "0x13CC")]
	[Address(RVA = "0x1B85A4", Offset = "0x1B85A4", VA = "0x1BC5A4")]
	public PlayerRebirthResponse()
	{
	}

	[Token(Token = "0x13CD")]
	[Address(RVA = "0x1B85AC", Offset = "0x1B85AC", VA = "0x1BC5AC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13CE")]
	[Address(RVA = "0x1B8618", Offset = "0x1B8618", VA = "0x1BC618", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
