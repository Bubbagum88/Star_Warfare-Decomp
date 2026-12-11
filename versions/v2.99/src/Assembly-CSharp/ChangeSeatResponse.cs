using Il2CppDummyDll;

[Token(Token = "0x20002CC")]
internal class ChangeSeatResponse : Response
{
	[Token(Token = "0x4000FF3")]
	[FieldOffset(Offset = "0x9")]
	public byte success;

	[Token(Token = "0x60012D4")]
	[Address(RVA = "0x256364", Offset = "0x256364", VA = "0x256364")]
	public ChangeSeatResponse()
	{
	}

	[Token(Token = "0x60012D5")]
	[Address(RVA = "0x25636C", Offset = "0x25636C", VA = "0x25636C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012D6")]
	[Address(RVA = "0x2563F8", Offset = "0x2563F8", VA = "0x2563F8", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012D7")]
	[Address(RVA = "0x256534", Offset = "0x256534", VA = "0x256534", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
