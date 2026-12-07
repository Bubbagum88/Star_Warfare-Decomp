using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerHitPlayerResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_hp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected bool block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	protected bool criticalDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	protected byte weaponType;

	[Token(Token = "0x13B7")]
	[Address(RVA = "0x1B71B0", Offset = "0x1B71B0", VA = "0x1BB1B0")]
	public PlayerHitPlayerResponse()
	{
	}

	[Token(Token = "0x13B8")]
	[Address(RVA = "0x1B71B8", Offset = "0x1B71B8", VA = "0x1BB1B8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13B9")]
	[Address(RVA = "0x1B7244", Offset = "0x1B7244", VA = "0x1BB244", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
