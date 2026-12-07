using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class EnemySpawnResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected byte m_enemyType;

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
	protected short m_round;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected byte m_index;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	protected bool m_elite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	protected bool m_fromGrave;

	[Token(Token = "0x1383")]
	[Address(RVA = "0x1B0D14", Offset = "0x1B0D14", VA = "0x1B4D14")]
	public EnemySpawnResponse()
	{
	}

	[Token(Token = "0x1384")]
	[Address(RVA = "0x1B0D1C", Offset = "0x1B0D1C", VA = "0x1B4D1C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1385")]
	[Address(RVA = "0x1B0DD0", Offset = "0x1B0DD0", VA = "0x1B4DD0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x1386")]
	[Address(RVA = "0x1B0F9C", Offset = "0x1B0F9C", VA = "0x1B4F9C", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
