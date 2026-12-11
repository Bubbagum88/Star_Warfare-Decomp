using Il2CppDummyDll;

[Token(Token = "0x2000341")]
internal class VSWinTeamResponse : Response
{
	[Token(Token = "0x400129F")]
	[FieldOffset(Offset = "0x9")]
	protected byte teamId;

	[Token(Token = "0x6001419")]
	[Address(RVA = "0x2CE0A0", Offset = "0x2CE0A0", VA = "0x2CE0A0")]
	public VSWinTeamResponse()
	{
	}

	[Token(Token = "0x600141A")]
	[Address(RVA = "0x2CE0A8", Offset = "0x2CE0A8", VA = "0x2CE0A8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600141B")]
	[Address(RVA = "0x2CE138", Offset = "0x2CE138", VA = "0x2CE138", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
