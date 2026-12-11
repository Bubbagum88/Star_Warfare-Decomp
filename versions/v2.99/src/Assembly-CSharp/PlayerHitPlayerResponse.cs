using Il2CppDummyDll;

[Token(Token = "0x200031F")]
internal class PlayerHitPlayerResponse : Response
{
	[Token(Token = "0x40011F5")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x40011F6")]
	[FieldOffset(Offset = "0x10")]
	protected int m_hp;

	[Token(Token = "0x40011F7")]
	[FieldOffset(Offset = "0x14")]
	protected bool block;

	[Token(Token = "0x40011F8")]
	[FieldOffset(Offset = "0x15")]
	protected bool criticalDamage;

	[Token(Token = "0x40011F9")]
	[FieldOffset(Offset = "0x16")]
	protected byte weaponType;

	[Token(Token = "0x60013B2")]
	[Address(RVA = "0x3115FC", Offset = "0x3115FC", VA = "0x3115FC")]
	public PlayerHitPlayerResponse()
	{
	}

	[Token(Token = "0x60013B3")]
	[Address(RVA = "0x311604", Offset = "0x311604", VA = "0x311604", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013B4")]
	[Address(RVA = "0x311724", Offset = "0x311724", VA = "0x311724", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
