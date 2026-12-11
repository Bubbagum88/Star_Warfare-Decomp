using Il2CppDummyDll;

[Token(Token = "0x2000320")]
internal class PlayerHpRecoveryResponse : Response
{
	[Token(Token = "0x40011FA")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x40011FB")]
	[FieldOffset(Offset = "0x10")]
	protected int m_hp;

	[Token(Token = "0x60013B5")]
	[Address(RVA = "0x311CF8", Offset = "0x311CF8", VA = "0x311CF8")]
	public PlayerHpRecoveryResponse()
	{
	}

	[Token(Token = "0x60013B6")]
	[Address(RVA = "0x311D00", Offset = "0x311D00", VA = "0x311D00", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013B7")]
	[Address(RVA = "0x311DB8", Offset = "0x311DB8", VA = "0x311DB8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
