using Il2CppDummyDll;

[Token(Token = "0x2000323")]
internal class PlayerLeaveGameResponse : Response
{
	[Token(Token = "0x4001205")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x60013BE")]
	[Address(RVA = "0x313C24", Offset = "0x313C24", VA = "0x313C24")]
	public PlayerLeaveGameResponse()
	{
	}

	[Token(Token = "0x60013BF")]
	[Address(RVA = "0x313C2C", Offset = "0x313C2C", VA = "0x313C2C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013C0")]
	[Address(RVA = "0x313CBC", Offset = "0x313CBC", VA = "0x313CBC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
