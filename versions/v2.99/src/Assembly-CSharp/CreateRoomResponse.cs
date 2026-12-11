using Il2CppDummyDll;

[Token(Token = "0x20002CD")]
internal class CreateRoomResponse : Response
{
	[Token(Token = "0x4000FF4")]
	[FieldOffset(Offset = "0xA")]
	public short roomID;

	[Token(Token = "0x4000FF5")]
	[FieldOffset(Offset = "0xC")]
	public byte gameMode;

	[Token(Token = "0x60012D8")]
	[Address(RVA = "0x26A258", Offset = "0x26A258", VA = "0x26A258")]
	public CreateRoomResponse()
	{
	}

	[Token(Token = "0x60012D9")]
	[Address(RVA = "0x26A260", Offset = "0x26A260", VA = "0x26A260", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012DA")]
	[Address(RVA = "0x26A30C", Offset = "0x26A30C", VA = "0x26A30C", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012DB")]
	[Address(RVA = "0x26A5E0", Offset = "0x26A5E0", VA = "0x26A5E0", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
