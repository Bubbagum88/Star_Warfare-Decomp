using Il2CppDummyDll;

[Token(Token = "0x200031E")]
internal class PlayerHitItemResponse : Response
{
	[Token(Token = "0x40011F0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x40011F1")]
	[FieldOffset(Offset = "0x10")]
	protected int itemID;

	[Token(Token = "0x40011F2")]
	[FieldOffset(Offset = "0x14")]
	protected int m_hp;

	[Token(Token = "0x40011F3")]
	[FieldOffset(Offset = "0x18")]
	protected bool criticalDamage;

	[Token(Token = "0x40011F4")]
	[FieldOffset(Offset = "0x19")]
	protected byte weaponType;

	[Token(Token = "0x60013AF")]
	[Address(RVA = "0x30FF8C", Offset = "0x30FF8C", VA = "0x30FF8C")]
	public PlayerHitItemResponse()
	{
	}

	[Token(Token = "0x60013B0")]
	[Address(RVA = "0x30FF94", Offset = "0x30FF94", VA = "0x30FF94", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013B1")]
	[Address(RVA = "0x3100AC", Offset = "0x3100AC", VA = "0x3100AC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
