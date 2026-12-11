using Il2CppDummyDll;

[Token(Token = "0x200030C")]
internal class EnemyShotResponse : Response
{
	[Token(Token = "0x400118C")]
	[FieldOffset(Offset = "0x9")]
	protected byte m_enemyType;

	[Token(Token = "0x400118D")]
	[FieldOffset(Offset = "0xA")]
	protected short m_x;

	[Token(Token = "0x400118E")]
	[FieldOffset(Offset = "0xC")]
	protected short m_y;

	[Token(Token = "0x400118F")]
	[FieldOffset(Offset = "0xE")]
	protected short m_z;

	[Token(Token = "0x4001190")]
	[FieldOffset(Offset = "0x10")]
	protected short m_sx;

	[Token(Token = "0x4001191")]
	[FieldOffset(Offset = "0x12")]
	protected short m_sy;

	[Token(Token = "0x4001192")]
	[FieldOffset(Offset = "0x14")]
	protected short m_sz;

	[Token(Token = "0x600137B")]
	[Address(RVA = "0x22B5F8", Offset = "0x22B5F8", VA = "0x22B5F8")]
	public EnemyShotResponse()
	{
	}

	[Token(Token = "0x600137C")]
	[Address(RVA = "0x22B600", Offset = "0x22B600", VA = "0x22B600", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600137D")]
	[Address(RVA = "0x22B76C", Offset = "0x22B76C", VA = "0x22B76C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
