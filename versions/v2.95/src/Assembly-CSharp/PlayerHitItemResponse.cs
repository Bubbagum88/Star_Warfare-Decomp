using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerHitItemResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int itemID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_hp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected bool criticalDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	protected byte weaponType;

	[Token(Token = "0x13B4")]
	[Address(RVA = "0x1B6B94", Offset = "0x1B6B94", VA = "0x1BAB94")]
	public PlayerHitItemResponse()
	{
	}

	[Token(Token = "0x13B5")]
	[Address(RVA = "0x1B6B9C", Offset = "0x1B6B9C", VA = "0x1BAB9C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13B6")]
	[Address(RVA = "0x1B6C28", Offset = "0x1B6C28", VA = "0x1BAC28", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
