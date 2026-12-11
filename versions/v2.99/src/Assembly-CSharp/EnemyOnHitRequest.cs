using Il2CppDummyDll;

[Token(Token = "0x20002DE")]
public class EnemyOnHitRequest : Request
{
	[Token(Token = "0x4001050")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x4001051")]
	[FieldOffset(Offset = "0xA")]
	protected short damage;

	[Token(Token = "0x4001052")]
	[FieldOffset(Offset = "0xC")]
	protected byte weaponType;

	[Token(Token = "0x4001053")]
	[FieldOffset(Offset = "0xD")]
	protected bool criticalAttack;

	[Token(Token = "0x4001054")]
	[FieldOffset(Offset = "0xE")]
	protected bool stealHealth;

	[Token(Token = "0x6001312")]
	[Address(RVA = "0x224A04", Offset = "0x224A04", VA = "0x224A04")]
	public EnemyOnHitRequest(short enemyID, short damage, byte weaponType, bool criticalAttack, int weaponid)
	{
	}

	[Token(Token = "0x6001313")]
	[Address(RVA = "0x22AAA4", Offset = "0x22AAA4", VA = "0x22AAA4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
