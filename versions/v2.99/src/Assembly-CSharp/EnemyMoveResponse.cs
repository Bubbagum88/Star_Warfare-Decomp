using Il2CppDummyDll;

[Token(Token = "0x200030A")]
internal class EnemyMoveResponse : Response
{
	[Token(Token = "0x400117D")]
	[FieldOffset(Offset = "0xA")]
	protected short m_enemyID;

	[Token(Token = "0x400117E")]
	[FieldOffset(Offset = "0xC")]
	protected short m_x;

	[Token(Token = "0x400117F")]
	[FieldOffset(Offset = "0xE")]
	protected short m_y;

	[Token(Token = "0x4001180")]
	[FieldOffset(Offset = "0x10")]
	protected short m_z;

	[Token(Token = "0x4001181")]
	[FieldOffset(Offset = "0x12")]
	protected short m_tx;

	[Token(Token = "0x4001182")]
	[FieldOffset(Offset = "0x14")]
	protected short m_ty;

	[Token(Token = "0x4001183")]
	[FieldOffset(Offset = "0x16")]
	protected short m_tz;

	[Token(Token = "0x4001184")]
	[FieldOffset(Offset = "0x18")]
	protected int m_targetID;

	[Token(Token = "0x4001185")]
	[FieldOffset(Offset = "0x1C")]
	protected bool m_fly;

	[Token(Token = "0x6001374")]
	[Address(RVA = "0x22A558", Offset = "0x22A558", VA = "0x22A558")]
	public EnemyMoveResponse()
	{
	}

	[Token(Token = "0x6001375")]
	[Address(RVA = "0x22A560", Offset = "0x22A560", VA = "0x22A560", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001376")]
	[Address(RVA = "0x22A714", Offset = "0x22A714", VA = "0x22A714", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
