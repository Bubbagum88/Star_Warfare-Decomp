using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class SecureVIPPlayerResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int secureVIPPlayerId;

	[Token(Token = "0x13F0")]
	[Address(RVA = "0x1BB5FC", Offset = "0x1BB5FC", VA = "0x1BF5FC")]
	public SecureVIPPlayerResponse()
	{
	}

	[Token(Token = "0x13F1")]
	[Address(RVA = "0x1BBAB4", Offset = "0x1BBAB4", VA = "0x1BFAB4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13F2")]
	[Address(RVA = "0x1BBB18", Offset = "0x1BBB18", VA = "0x1BFB18", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
