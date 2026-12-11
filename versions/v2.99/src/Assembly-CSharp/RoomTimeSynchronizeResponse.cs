using Il2CppDummyDll;

[Token(Token = "0x20002D7")]
internal class RoomTimeSynchronizeResponse : Response
{
	[Token(Token = "0x4001037")]
	[FieldOffset(Offset = "0xA")]
	public short id;

	[Token(Token = "0x4001038")]
	[FieldOffset(Offset = "0xC")]
	public int time;

	[Token(Token = "0x60012FE")]
	[Address(RVA = "0x1BF1C0", Offset = "0x1BF1C0", VA = "0x1BF1C0")]
	public RoomTimeSynchronizeResponse()
	{
	}

	[Token(Token = "0x60012FF")]
	[Address(RVA = "0x1BF1C8", Offset = "0x1BF1C8", VA = "0x1BF1C8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001300")]
	[Address(RVA = "0x1BF258", Offset = "0x1BF258", VA = "0x1BF258", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
