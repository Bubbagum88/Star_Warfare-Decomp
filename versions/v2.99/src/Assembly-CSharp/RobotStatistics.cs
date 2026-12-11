using Il2CppDummyDll;

[Token(Token = "0x20003F9")]
public class RobotStatistics
{
	[Token(Token = "0x4001990")]
	[FieldOffset(Offset = "0x8")]
	public int robotLoginNumber;

	[Token(Token = "0x4001991")]
	[FieldOffset(Offset = "0xC")]
	public int robotInGameNumber;

	[Token(Token = "0x4001992")]
	[FieldOffset(Offset = "0x10")]
	public int robotInRoomWaitingNumber;

	[Token(Token = "0x4001993")]
	[FieldOffset(Offset = "0x14")]
	public int robotIdleNumber;

	[Token(Token = "0x60019C9")]
	[Address(RVA = "0x1B3BA8", Offset = "0x1B3BA8", VA = "0x1B3BA8")]
	public RobotStatistics()
	{
	}
}
