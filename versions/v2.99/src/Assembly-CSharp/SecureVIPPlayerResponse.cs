using Il2CppDummyDll;

[Token(Token = "0x2000332")]
internal class SecureVIPPlayerResponse : Response
{
	[Token(Token = "0x4001276")]
	[FieldOffset(Offset = "0xC")]
	protected int secureVIPPlayerId;

	[Token(Token = "0x60013EB")]
	[Address(RVA = "0x1CC0FC", Offset = "0x1CC0FC", VA = "0x1CC0FC")]
	public SecureVIPPlayerResponse()
	{
	}

	[Token(Token = "0x60013EC")]
	[Address(RVA = "0x1CC104", Offset = "0x1CC104", VA = "0x1CC104", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013ED")]
	[Address(RVA = "0x1CC194", Offset = "0x1CC194", VA = "0x1CC194", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
