using Il2CppDummyDll;

[Token(Token = "0x200030B")]
internal class EnemyOnHitResponse : Response
{
	[Token(Token = "0x4001186")]
	[FieldOffset(Offset = "0xA")]
	protected short m_enemyID;

	[Token(Token = "0x4001187")]
	[FieldOffset(Offset = "0xC")]
	protected int m_hp;

	[Token(Token = "0x4001188")]
	[FieldOffset(Offset = "0x10")]
	protected byte m_dead;

	[Token(Token = "0x4001189")]
	[FieldOffset(Offset = "0x14")]
	protected int m_killerID;

	[Token(Token = "0x400118A")]
	[FieldOffset(Offset = "0x18")]
	protected bool m_criticalAttack;

	[Token(Token = "0x400118B")]
	[FieldOffset(Offset = "0x19")]
	protected byte m_weaponType;

	[Token(Token = "0x6001377")]
	[Address(RVA = "0x22AC50", Offset = "0x22AC50", VA = "0x22AC50")]
	public EnemyOnHitResponse()
	{
	}

	[Token(Token = "0x6001378")]
	[Address(RVA = "0x22AC58", Offset = "0x22AC58", VA = "0x22AC58", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001379")]
	[Address(RVA = "0x22AD8C", Offset = "0x22AD8C", VA = "0x22AD8C", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x600137A")]
	[Address(RVA = "0x22B200", Offset = "0x22B200", VA = "0x22B200", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
