using Il2CppDummyDll;

[Token(Token = "0x2000337")]
internal class SendPlayerVIPResponse : Response
{
	[Token(Token = "0x400127F")]
	[FieldOffset(Offset = "0xC")]
	protected int m_vipPlayerId;

	[Token(Token = "0x4001280")]
	[FieldOffset(Offset = "0x10")]
	protected int m_vipTime;

	[Token(Token = "0x60013FA")]
	[Address(RVA = "0x1CD9E4", Offset = "0x1CD9E4", VA = "0x1CD9E4")]
	public SendPlayerVIPResponse()
	{
	}

	[Token(Token = "0x60013FB")]
	[Address(RVA = "0x1CD9EC", Offset = "0x1CD9EC", VA = "0x1CD9EC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013FC")]
	[Address(RVA = "0x1CDAA4", Offset = "0x1CDAA4", VA = "0x1CDAA4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
