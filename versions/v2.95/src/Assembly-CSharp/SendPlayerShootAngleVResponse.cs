using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SendPlayerShootAngleVResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public short angleV;

	[Token(Token = "0x13FC")]
	[Address(RVA = "0x1BB5A4", Offset = "0x1BB5A4", VA = "0x1BF5A4")]
	public SendPlayerShootAngleVResponse()
	{
	}

	[Token(Token = "0x13FD")]
	[Address(RVA = "0x1BC068", Offset = "0x1BC068", VA = "0x1C0068", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13FE")]
	[Address(RVA = "0x1BC0D4", Offset = "0x1BC0D4", VA = "0x1C00D4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
