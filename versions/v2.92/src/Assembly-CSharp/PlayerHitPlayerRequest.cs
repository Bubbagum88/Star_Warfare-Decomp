public class PlayerHitPlayerRequest : Request
{
	protected short damage;

	protected int playerID;

	protected bool criticalDamage;

	protected byte weaponType;

	protected bool stealHeath;

	public PlayerHitPlayerRequest(short damage, int playerID, bool criticalDamage, byte weaponType)
	{
	}

	public PlayerHitPlayerRequest(short damage, int playerID, byte weaponType)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
