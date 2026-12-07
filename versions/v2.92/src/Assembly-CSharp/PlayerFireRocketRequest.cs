using UnityEngine;

public class PlayerFireRocketRequest : Request
{
	protected byte type;

	protected short x;

	protected short y;

	protected short z;

	protected short dx;

	protected short dy;

	protected short dz;

	protected int trackingID;

	protected int damage;

	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir, int damage, int trackingID)
	{
	}

	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
