using Il2CppDummyDll;

[Token(Token = "0x2000336")]
internal class SendPlayerShootAngleVResponse : Response
{
	[Token(Token = "0x400127D")]
	[FieldOffset(Offset = "0xC")]
	public int playerID;

	[Token(Token = "0x400127E")]
	[FieldOffset(Offset = "0x10")]
	public short angleV;

	[Token(Token = "0x60013F7")]
	[Address(RVA = "0x1CD84C", Offset = "0x1CD84C", VA = "0x1CD84C")]
	public SendPlayerShootAngleVResponse()
	{
	}

	[Token(Token = "0x60013F8")]
	[Address(RVA = "0x1CD854", Offset = "0x1CD854", VA = "0x1CD854", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013F9")]
	[Address(RVA = "0x1CD90C", Offset = "0x1CD90C", VA = "0x1CD90C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
