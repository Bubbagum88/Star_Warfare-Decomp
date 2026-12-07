using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class EnemyStateResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short m_enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short m_x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short m_y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short m_z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short m_sx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	protected short m_sy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected short m_sz;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_targetID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected byte m_targetPointID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int m_StateIndex;

	[Token(Token = "0x1387")]
	[Address(RVA = "0x1B1170", Offset = "0x1B1170", VA = "0x1B5170")]
	public EnemyStateResponse()
	{
	}

	[Token(Token = "0x1388")]
	[Address(RVA = "0x1B1178", Offset = "0x1B1178", VA = "0x1B5178", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1389")]
	[Address(RVA = "0x1B12D8", Offset = "0x1B12D8", VA = "0x1B52D8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
