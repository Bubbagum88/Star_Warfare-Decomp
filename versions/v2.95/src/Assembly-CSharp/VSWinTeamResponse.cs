using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class VSWinTeamResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected byte teamId;

	[Token(Token = "0x141E")]
	[Address(RVA = "0x1BB5F4", Offset = "0x1BB5F4", VA = "0x1BF5F4")]
	public VSWinTeamResponse()
	{
	}

	[Token(Token = "0x141F")]
	[Address(RVA = "0x1BEC54", Offset = "0x1BEC54", VA = "0x1C2C54", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1420")]
	[Address(RVA = "0x1BECB8", Offset = "0x1BECB8", VA = "0x1C2CB8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
