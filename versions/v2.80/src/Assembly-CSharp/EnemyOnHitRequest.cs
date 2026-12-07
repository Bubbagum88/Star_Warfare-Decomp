public class EnemyOnHitRequest : Request
{
	protected short enemyID;

	protected short damage;

	protected byte weaponType;

	protected bool criticalAttack;

	protected bool stealHealth;

	public EnemyOnHitRequest(short enemyID, short damage, byte weaponType, bool criticalAttack, int weaponid)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
