using Il2CppDummyDll;

[Token(Token = "0x2000327")]
internal class PlayerSpawnResponse : Response
{
	[Token(Token = "0x400120C")]
	[FieldOffset(Offset = "0xC")]
	public int channelID;

	[Token(Token = "0x400120D")]
	[FieldOffset(Offset = "0x10")]
	public byte seatID;

	[Token(Token = "0x400120E")]
	[FieldOffset(Offset = "0x14")]
	public PlayerInfo playerInfo;

	[Token(Token = "0x60013CA")]
	[Address(RVA = "0x317BFC", Offset = "0x317BFC", VA = "0x317BFC")]
	public PlayerSpawnResponse()
	{
	}

	[Token(Token = "0x60013CB")]
	[Address(RVA = "0x317C04", Offset = "0x317C04", VA = "0x317C04", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013CC")]
	[Address(RVA = "0x317E54", Offset = "0x317E54", VA = "0x317E54", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
