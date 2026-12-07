using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GuestLoginResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	private bool loginSuccess;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int channelID;

	[Token(Token = "0x12F0")]
	[Address(RVA = "0x1A9044", Offset = "0x1A9044", VA = "0x1AD044")]
	public GuestLoginResponse()
	{
	}

	[Token(Token = "0x12F1")]
	[Address(RVA = "0x1A904C", Offset = "0x1A904C", VA = "0x1AD04C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12F2")]
	[Address(RVA = "0x1A90B0", Offset = "0x1A90B0", VA = "0x1AD0B0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12F3")]
	[Address(RVA = "0x1A93BC", Offset = "0x1A93BC", VA = "0x1AD3BC", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
