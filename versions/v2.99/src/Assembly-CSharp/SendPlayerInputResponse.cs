using Il2CppDummyDll;

[Token(Token = "0x2000335")]
internal class SendPlayerInputResponse : Response
{
	[Token(Token = "0x400127A")]
	[FieldOffset(Offset = "0xC")]
	public int playerID;

	[Token(Token = "0x400127B")]
	[FieldOffset(Offset = "0x10")]
	public bool fire;

	[Token(Token = "0x400127C")]
	[FieldOffset(Offset = "0x11")]
	public bool isMoving;

	[Token(Token = "0x60013F4")]
	[Address(RVA = "0x1CD4A0", Offset = "0x1CD4A0", VA = "0x1CD4A0")]
	public SendPlayerInputResponse()
	{
	}

	[Token(Token = "0x60013F5")]
	[Address(RVA = "0x1CD4A8", Offset = "0x1CD4A8", VA = "0x1CD4A8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013F6")]
	[Address(RVA = "0x1CD57C", Offset = "0x1CD57C", VA = "0x1CD57C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
