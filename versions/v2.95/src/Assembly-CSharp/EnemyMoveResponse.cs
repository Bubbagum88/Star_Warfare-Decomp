using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class EnemyMoveResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short m_enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short m_x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short m_y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short m_z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short m_tx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short m_ty;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	protected short m_tz;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int m_targetID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected bool m_fly;

	[Token(Token = "0x1379")]
	[Address(RVA = "0x1B00A0", Offset = "0x1B00A0", VA = "0x1B40A0")]
	public EnemyMoveResponse()
	{
	}

	[Token(Token = "0x137A")]
	[Address(RVA = "0x1B00A8", Offset = "0x1B00A8", VA = "0x1B40A8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x137B")]
	[Address(RVA = "0x1B015C", Offset = "0x1B015C", VA = "0x1B415C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
