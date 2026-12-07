using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class EnemyShotResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected byte m_enemyType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short m_x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short m_y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short m_z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short m_sx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short m_sy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short m_sz;

	[Token(Token = "0x1380")]
	[Address(RVA = "0x1B0974", Offset = "0x1B0974", VA = "0x1B4974")]
	public EnemyShotResponse()
	{
	}

	[Token(Token = "0x1381")]
	[Address(RVA = "0x1B097C", Offset = "0x1B097C", VA = "0x1B497C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1382")]
	[Address(RVA = "0x1B0A1C", Offset = "0x1B0A1C", VA = "0x1B4A1C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
