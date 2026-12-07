using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class GetRoomDataResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Room room;

	[Token(Token = "0x12E8")]
	[Address(RVA = "0x1A86FC", Offset = "0x1A86FC", VA = "0x1AC6FC")]
	public GetRoomDataResponse()
	{
	}

	[Token(Token = "0x12E9")]
	[Address(RVA = "0x1A8704", Offset = "0x1A8704", VA = "0x1AC704", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12EA")]
	[Address(RVA = "0x1A8944", Offset = "0x1A8944", VA = "0x1AC944", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12EB")]
	[Address(RVA = "0x1A8A00", Offset = "0x1A8A00", VA = "0x1ACA00", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
