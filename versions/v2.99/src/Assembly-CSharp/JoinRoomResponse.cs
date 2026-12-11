using Il2CppDummyDll;

[Token(Token = "0x20002D3")]
internal class JoinRoomResponse : Response
{
	[Token(Token = "0x4001000")]
	[FieldOffset(Offset = "0xA")]
	protected short roomID;

	[Token(Token = "0x4001001")]
	[FieldOffset(Offset = "0xC")]
	protected byte mapID;

	[Token(Token = "0x4001002")]
	[FieldOffset(Offset = "0xD")]
	protected byte gameMode;

	[Token(Token = "0x4001003")]
	[FieldOffset(Offset = "0xE")]
	protected byte winCondition;

	[Token(Token = "0x4001004")]
	[FieldOffset(Offset = "0x10")]
	protected short winValue;

	[Token(Token = "0x4001005")]
	[FieldOffset(Offset = "0x12")]
	protected byte autoBalance;

	[Token(Token = "0x4001006")]
	[FieldOffset(Offset = "0x13")]
	protected byte seatID;

	[Token(Token = "0x60012EF")]
	[Address(RVA = "0x1FB6F4", Offset = "0x1FB6F4", VA = "0x1FB6F4")]
	public JoinRoomResponse()
	{
	}

	[Token(Token = "0x60012F0")]
	[Address(RVA = "0x1FB6FC", Offset = "0x1FB6FC", VA = "0x1FB6FC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012F1")]
	[Address(RVA = "0x1FB874", Offset = "0x1FB874", VA = "0x1FB874", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012F2")]
	[Address(RVA = "0x1FBDF4", Offset = "0x1FBDF4", VA = "0x1FBDF4", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
