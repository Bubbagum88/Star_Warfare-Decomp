using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class EnemyOnHitResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short m_enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_hp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected byte m_dead;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_killerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected bool m_criticalAttack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	protected byte m_weaponType;

	[Token(Token = "0x137C")]
	[Address(RVA = "0x1B0434", Offset = "0x1B0434", VA = "0x1B4434")]
	public EnemyOnHitResponse()
	{
	}

	[Token(Token = "0x137D")]
	[Address(RVA = "0x1B043C", Offset = "0x1B043C", VA = "0x1B443C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x137E")]
	[Address(RVA = "0x1B04D8", Offset = "0x1B04D8", VA = "0x1B44D8", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x137F")]
	[Address(RVA = "0x1B087C", Offset = "0x1B087C", VA = "0x1B487C", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
