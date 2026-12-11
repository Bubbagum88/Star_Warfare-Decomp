using Il2CppDummyDll;

[Token(Token = "0x20003F8")]
public class RobotRoom
{
	[Token(Token = "0x400198E")]
	[FieldOffset(Offset = "0x8")]
	public short roomID;

	[Token(Token = "0x400198F")]
	[FieldOffset(Offset = "0xC")]
	public RobotRoomState rrState;

	[Token(Token = "0x60019C8")]
	[Address(RVA = "0x1B33BC", Offset = "0x1B33BC", VA = "0x1B33BC")]
	public RobotRoom()
	{
	}
}
