using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerSpawnResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public byte seatID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public PlayerInfo playerInfo;

	[Token(Token = "0x13CF")]
	[Address(RVA = "0x1B8900", Offset = "0x1B8900", VA = "0x1BC900")]
	public PlayerSpawnResponse()
	{
	}

	[Token(Token = "0x13D0")]
	[Address(RVA = "0x1B8908", Offset = "0x1B8908", VA = "0x1BC908", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13D1")]
	[Address(RVA = "0x1B8A84", Offset = "0x1B8A84", VA = "0x1BCA84", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
