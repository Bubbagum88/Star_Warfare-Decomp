public class PlayerHitItemRequest : Request
{
	protected short damage;

	protected int itemID;

	protected bool criticalDamage;

	protected byte weaponType;

	public PlayerHitItemRequest(short damage, int itemID, bool criticalDamage, byte weaponType)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
