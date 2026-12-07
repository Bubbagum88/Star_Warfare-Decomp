using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class CreateRoomResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	public short roomID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public byte gameMode;

	[Token(Token = "0x12DD")]
	[Address(RVA = "0x1A7A78", Offset = "0x1A7A78", VA = "0x1ABA78")]
	public CreateRoomResponse()
	{
	}

	[Token(Token = "0x12DE")]
	[Address(RVA = "0x1A7A80", Offset = "0x1A7A80", VA = "0x1ABA80", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12DF")]
	[Address(RVA = "0x1A7AEC", Offset = "0x1A7AEC", VA = "0x1ABAEC", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12E0")]
	[Address(RVA = "0x1A7CA8", Offset = "0x1A7CA8", VA = "0x1ABCA8", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
