using Il2CppDummyDll;

[Token(Token = "0x200032B")]
internal class PlayerUseItemResponse : Response
{
	[Token(Token = "0x400121E")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x400121F")]
	[FieldOffset(Offset = "0x10")]
	protected byte itemID;

	[Token(Token = "0x4001220")]
	[FieldOffset(Offset = "0x11")]
	protected byte buffValue;

	[Token(Token = "0x60013D6")]
	[Address(RVA = "0x31A180", Offset = "0x31A180", VA = "0x31A180")]
	public PlayerUseItemResponse()
	{
	}

	[Token(Token = "0x60013D7")]
	[Address(RVA = "0x31A188", Offset = "0x31A188", VA = "0x31A188", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013D8")]
	[Address(RVA = "0x31A264", Offset = "0x31A264", VA = "0x31A264", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
