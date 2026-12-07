using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class ChangeSeatResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	public byte success;

	[Token(Token = "0x12D9")]
	[Address(RVA = "0x1A7954", Offset = "0x1A7954", VA = "0x1AB954")]
	public ChangeSeatResponse()
	{
	}

	[Token(Token = "0x12DA")]
	[Address(RVA = "0x1A795C", Offset = "0x1A795C", VA = "0x1AB95C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12DB")]
	[Address(RVA = "0x1A79C0", Offset = "0x1A79C0", VA = "0x1AB9C0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12DC")]
	[Address(RVA = "0x1A7A74", Offset = "0x1A7A74", VA = "0x1ABA74", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
