using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class TimeSynchronizeResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	public short id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public long timeAtSend;

	[Token(Token = "0x140E")]
	[Address(RVA = "0x1BB58C", Offset = "0x1BB58C", VA = "0x1BF58C")]
	public TimeSynchronizeResponse()
	{
	}

	[Token(Token = "0x140F")]
	[Address(RVA = "0x1BCC48", Offset = "0x1BCC48", VA = "0x1C0C48", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1410")]
	[Address(RVA = "0x1BCCC0", Offset = "0x1BCCC0", VA = "0x1C0CC0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x1411")]
	[Address(RVA = "0x1BCCFC", Offset = "0x1BCCFC", VA = "0x1C0CFC", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
