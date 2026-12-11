using Il2CppDummyDll;

[Token(Token = "0x20002D2")]
public class GuestLoginResponse : Response
{
	[Token(Token = "0x4000FFE")]
	[FieldOffset(Offset = "0x9")]
	private bool loginSuccess;

	[Token(Token = "0x4000FFF")]
	[FieldOffset(Offset = "0xC")]
	private int channelID;

	[Token(Token = "0x60012EB")]
	[Address(RVA = "0x16C374", Offset = "0x16C374", VA = "0x16C374")]
	public GuestLoginResponse()
	{
	}

	[Token(Token = "0x60012EC")]
	[Address(RVA = "0x16C37C", Offset = "0x16C37C", VA = "0x16C37C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012ED")]
	[Address(RVA = "0x16C40C", Offset = "0x16C40C", VA = "0x16C40C", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012EE")]
	[Address(RVA = "0x16C834", Offset = "0x16C834", VA = "0x16C834", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
