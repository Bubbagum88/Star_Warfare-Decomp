using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerHpRecoveryResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_hp;

	[Token(Token = "0x13BA")]
	[Address(RVA = "0x1B750C", Offset = "0x1B750C", VA = "0x1BB50C")]
	public PlayerHpRecoveryResponse()
	{
	}

	[Token(Token = "0x13BB")]
	[Address(RVA = "0x1B7514", Offset = "0x1B7514", VA = "0x1BB514", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13BC")]
	[Address(RVA = "0x1B7580", Offset = "0x1B7580", VA = "0x1BB580", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
