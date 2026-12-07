using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RobotStatistics
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int robotLoginNumber;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int robotInGameNumber;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int robotInRoomWaitingNumber;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int robotIdleNumber;

	[Token(Token = "0x19DF")]
	[Address(RVA = "0x25D460", Offset = "0x25D460", VA = "0x261460")]
	public RobotStatistics()
	{
	}
}
