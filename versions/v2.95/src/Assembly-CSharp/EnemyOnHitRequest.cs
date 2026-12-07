using Il2CppDummyDll;

[Token(Token = "0x0")]
public class EnemyOnHitRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte weaponType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	protected bool criticalAttack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected bool stealHealth;

	[Token(Token = "0x1317")]
	[Address(RVA = "0x1AB60C", Offset = "0x1AB60C", VA = "0x1AF60C")]
	public EnemyOnHitRequest(short enemyID, short damage, byte weaponType, bool criticalAttack, int weaponid)
	{
	}

	[Token(Token = "0x1318")]
	[Address(RVA = "0x1AB6E0", Offset = "0x1AB6E0", VA = "0x1AF6E0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
