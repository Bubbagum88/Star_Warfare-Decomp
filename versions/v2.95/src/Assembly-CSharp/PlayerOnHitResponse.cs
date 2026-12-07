using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerOnHitResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_hp;

	[Token(Token = "0x13C6")]
	[Address(RVA = "0x1B8268", Offset = "0x1B8268", VA = "0x1BC268")]
	public PlayerOnHitResponse()
	{
	}

	[Token(Token = "0x13C7")]
	[Address(RVA = "0x1B8270", Offset = "0x1B8270", VA = "0x1BC270", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13C8")]
	[Address(RVA = "0x1B82DC", Offset = "0x1B82DC", VA = "0x1BC2DC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
