using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerKillPlayerResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int killerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int assistID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int killedID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected byte assisterCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int[] assisterList;

	[Token(Token = "0x13C0")]
	[Address(RVA = "0x1B79FC", Offset = "0x1B79FC", VA = "0x1BB9FC")]
	public PlayerKillPlayerResponse()
	{
	}

	[Token(Token = "0x13C1")]
	[Address(RVA = "0x1B7A04", Offset = "0x1B7A04", VA = "0x1BBA04", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13C2")]
	[Address(RVA = "0x1B7B0C", Offset = "0x1B7B0C", VA = "0x1BBB0C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
