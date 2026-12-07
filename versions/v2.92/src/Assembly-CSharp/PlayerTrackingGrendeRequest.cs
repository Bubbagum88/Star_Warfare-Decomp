using UnityEngine;

public class PlayerTrackingGrendeRequest : Request
{
	protected short x;

	protected short y;

	protected short z;

	protected short dx;

	protected short dy;

	protected short dz;

	protected int userID;

	protected byte grenadeID;

	public PlayerTrackingGrendeRequest(int userID, byte grenadeID, Vector3 pos, Vector3 dir)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
