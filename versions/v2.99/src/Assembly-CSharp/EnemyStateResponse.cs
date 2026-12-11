using Il2CppDummyDll;

[Token(Token = "0x200030E")]
internal class EnemyStateResponse : Response
{
	[Token(Token = "0x400119C")]
	[FieldOffset(Offset = "0xA")]
	protected short m_enemyID;

	[Token(Token = "0x400119D")]
	[FieldOffset(Offset = "0xC")]
	protected byte state;

	[Token(Token = "0x400119E")]
	[FieldOffset(Offset = "0xE")]
	protected short m_x;

	[Token(Token = "0x400119F")]
	[FieldOffset(Offset = "0x10")]
	protected short m_y;

	[Token(Token = "0x40011A0")]
	[FieldOffset(Offset = "0x12")]
	protected short m_z;

	[Token(Token = "0x40011A1")]
	[FieldOffset(Offset = "0x14")]
	protected short m_sx;

	[Token(Token = "0x40011A2")]
	[FieldOffset(Offset = "0x16")]
	protected short m_sy;

	[Token(Token = "0x40011A3")]
	[FieldOffset(Offset = "0x18")]
	protected short m_sz;

	[Token(Token = "0x40011A4")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_targetID;

	[Token(Token = "0x40011A5")]
	[FieldOffset(Offset = "0x20")]
	protected byte m_targetPointID;

	[Token(Token = "0x40011A6")]
	[FieldOffset(Offset = "0x24")]
	protected int m_StateIndex;

	[Token(Token = "0x6001382")]
	[Address(RVA = "0x232070", Offset = "0x232070", VA = "0x232070")]
	public EnemyStateResponse()
	{
	}

	[Token(Token = "0x6001383")]
	[Address(RVA = "0x232078", Offset = "0x232078", VA = "0x232078", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001384")]
	[Address(RVA = "0x23240C", Offset = "0x23240C", VA = "0x23240C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
