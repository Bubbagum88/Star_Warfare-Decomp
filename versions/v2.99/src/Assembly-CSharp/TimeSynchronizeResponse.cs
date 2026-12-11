using Il2CppDummyDll;

[Token(Token = "0x200033C")]
internal class TimeSynchronizeResponse : Response
{
	[Token(Token = "0x400128C")]
	[FieldOffset(Offset = "0xA")]
	public short id;

	[Token(Token = "0x400128D")]
	[FieldOffset(Offset = "0xC")]
	public int time;

	[Token(Token = "0x400128E")]
	[FieldOffset(Offset = "0x10")]
	public long timeAtSend;

	[Token(Token = "0x6001409")]
	[Address(RVA = "0x18D4DC", Offset = "0x18D4DC", VA = "0x18D4DC")]
	public TimeSynchronizeResponse()
	{
	}

	[Token(Token = "0x600140A")]
	[Address(RVA = "0x18D4E4", Offset = "0x18D4E4", VA = "0x18D4E4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600140B")]
	[Address(RVA = "0x18D5C0", Offset = "0x18D5C0", VA = "0x18D5C0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x600140C")]
	[Address(RVA = "0x18D610", Offset = "0x18D610", VA = "0x18D610", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
