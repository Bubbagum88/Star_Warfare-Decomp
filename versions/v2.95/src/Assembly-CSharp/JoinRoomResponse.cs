using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class JoinRoomResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short roomID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte mapID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	protected byte gameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected byte winCondition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short winValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected byte autoBalance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x13")]
	protected byte seatID;

	[Token(Token = "0x12F4")]
	[Address(RVA = "0x1A93C0", Offset = "0x1A93C0", VA = "0x1AD3C0")]
	public JoinRoomResponse()
	{
	}

	[Token(Token = "0x12F5")]
	[Address(RVA = "0x1A93C8", Offset = "0x1A93C8", VA = "0x1AD3C8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12F6")]
	[Address(RVA = "0x1A9474", Offset = "0x1A9474", VA = "0x1AD474", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12F7")]
	[Address(RVA = "0x1A97E8", Offset = "0x1A97E8", VA = "0x1AD7E8", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
