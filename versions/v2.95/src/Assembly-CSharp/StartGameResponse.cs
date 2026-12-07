using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class StartGameResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	public short roomID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public byte gameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	public byte mapID;

	[Token(Token = "0x1309")]
	[Address(RVA = "0x1AB060", Offset = "0x1AB060", VA = "0x1AF060")]
	public StartGameResponse()
	{
	}

	[Token(Token = "0x130A")]
	[Address(RVA = "0x1AB068", Offset = "0x1AB068", VA = "0x1AF068", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x130B")]
	[Address(RVA = "0x1AB0E0", Offset = "0x1AB0E0", VA = "0x1AF0E0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x130C")]
	[Address(RVA = "0x1AB258", Offset = "0x1AB258", VA = "0x1AF258", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
