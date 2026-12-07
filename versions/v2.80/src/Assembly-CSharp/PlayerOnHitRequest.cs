public class PlayerOnHitRequest : Request
{
	protected short damage;

	protected bool hasPlayerID;

	protected int playerID;

	public PlayerOnHitRequest(short damage, bool hasPlayerID, int playerID)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
