using Il2CppDummyDll;

[Token(Token = "0x20002D9")]
internal class StartGameResponse : Response
{
	[Token(Token = "0x400103A")]
	[FieldOffset(Offset = "0xA")]
	public short roomID;

	[Token(Token = "0x400103B")]
	[FieldOffset(Offset = "0xC")]
	public byte gameMode;

	[Token(Token = "0x400103C")]
	[FieldOffset(Offset = "0xD")]
	public byte mapID;

	[Token(Token = "0x6001304")]
	[Address(RVA = "0x1165C4", Offset = "0x1165C4", VA = "0x1165C4")]
	public StartGameResponse()
	{
	}

	[Token(Token = "0x6001305")]
	[Address(RVA = "0x1165CC", Offset = "0x1165CC", VA = "0x1165CC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001306")]
	[Address(RVA = "0x1166A8", Offset = "0x1166A8", VA = "0x1166A8", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x6001307")]
	[Address(RVA = "0x116918", Offset = "0x116918", VA = "0x116918", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
