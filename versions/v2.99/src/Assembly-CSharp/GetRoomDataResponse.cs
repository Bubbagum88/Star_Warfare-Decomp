using Il2CppDummyDll;

[Token(Token = "0x20002D0")]
internal class GetRoomDataResponse : Response
{
	[Token(Token = "0x4000FFB")]
	[FieldOffset(Offset = "0xC")]
	private Room room;

	[Token(Token = "0x60012E3")]
	[Address(RVA = "0x1633AC", Offset = "0x1633AC", VA = "0x1633AC")]
	public GetRoomDataResponse()
	{
	}

	[Token(Token = "0x60012E4")]
	[Address(RVA = "0x1633B4", Offset = "0x1633B4", VA = "0x1633B4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012E5")]
	[Address(RVA = "0x1636D0", Offset = "0x1636D0", VA = "0x1636D0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012E6")]
	[Address(RVA = "0x163818", Offset = "0x163818", VA = "0x163818", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
