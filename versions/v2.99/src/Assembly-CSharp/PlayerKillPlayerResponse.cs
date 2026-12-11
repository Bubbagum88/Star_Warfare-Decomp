using Il2CppDummyDll;

[Token(Token = "0x2000322")]
internal class PlayerKillPlayerResponse : Response
{
	[Token(Token = "0x4001200")]
	[FieldOffset(Offset = "0xC")]
	protected int killerID;

	[Token(Token = "0x4001201")]
	[FieldOffset(Offset = "0x10")]
	protected int assistID;

	[Token(Token = "0x4001202")]
	[FieldOffset(Offset = "0x14")]
	protected int killedID;

	[Token(Token = "0x4001203")]
	[FieldOffset(Offset = "0x18")]
	protected byte assisterCount;

	[Token(Token = "0x4001204")]
	[FieldOffset(Offset = "0x1C")]
	protected int[] assisterList;

	[Token(Token = "0x60013BB")]
	[Address(RVA = "0x312B6C", Offset = "0x312B6C", VA = "0x312B6C")]
	public PlayerKillPlayerResponse()
	{
	}

	[Token(Token = "0x60013BC")]
	[Address(RVA = "0x312B74", Offset = "0x312B74", VA = "0x312B74", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013BD")]
	[Address(RVA = "0x312D1C", Offset = "0x312D1C", VA = "0x312D1C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
