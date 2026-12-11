using Il2CppDummyDll;

[Token(Token = "0x2000333")]
internal class SendCMIVSResponse : Response
{
	[Token(Token = "0x4001277")]
	[FieldOffset(Offset = "0xC")]
	protected int m_redScore;

	[Token(Token = "0x4001278")]
	[FieldOffset(Offset = "0x10")]
	protected int m_blueScore;

	[Token(Token = "0x60013EE")]
	[Address(RVA = "0x1CC43C", Offset = "0x1CC43C", VA = "0x1CC43C")]
	public SendCMIVSResponse()
	{
	}

	[Token(Token = "0x60013EF")]
	[Address(RVA = "0x1CC444", Offset = "0x1CC444", VA = "0x1CC444", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013F0")]
	[Address(RVA = "0x1CC4FC", Offset = "0x1CC4FC", VA = "0x1CC4FC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
