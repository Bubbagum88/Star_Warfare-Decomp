using Il2CppDummyDll;

[Token(Token = "0x200030D")]
internal class EnemySpawnResponse : Response
{
	[Token(Token = "0x4001193")]
	[FieldOffset(Offset = "0x9")]
	protected byte m_enemyType;

	[Token(Token = "0x4001194")]
	[FieldOffset(Offset = "0xA")]
	protected short m_enemyID;

	[Token(Token = "0x4001195")]
	[FieldOffset(Offset = "0xC")]
	protected short m_x;

	[Token(Token = "0x4001196")]
	[FieldOffset(Offset = "0xE")]
	protected short m_y;

	[Token(Token = "0x4001197")]
	[FieldOffset(Offset = "0x10")]
	protected short m_z;

	[Token(Token = "0x4001198")]
	[FieldOffset(Offset = "0x12")]
	protected short m_round;

	[Token(Token = "0x4001199")]
	[FieldOffset(Offset = "0x14")]
	protected byte m_index;

	[Token(Token = "0x400119A")]
	[FieldOffset(Offset = "0x15")]
	protected bool m_elite;

	[Token(Token = "0x400119B")]
	[FieldOffset(Offset = "0x16")]
	protected bool m_fromGrave;

	[Token(Token = "0x600137E")]
	[Address(RVA = "0x22D05C", Offset = "0x22D05C", VA = "0x22D05C")]
	public EnemySpawnResponse()
	{
	}

	[Token(Token = "0x600137F")]
	[Address(RVA = "0x22D064", Offset = "0x22D064", VA = "0x22D064", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001380")]
	[Address(RVA = "0x22D210", Offset = "0x22D210", VA = "0x22D210", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x6001381")]
	[Address(RVA = "0x22D4D0", Offset = "0x22D4D0", VA = "0x22D4D0", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
