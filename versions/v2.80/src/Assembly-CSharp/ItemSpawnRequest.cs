using UnityEngine;

public class ItemSpawnRequest : Request
{
	protected byte itemID;

	protected short x;

	protected short y;

	protected short z;

	protected int amount;

	public ItemSpawnRequest(byte itemID, Vector3 pos, int amount)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
