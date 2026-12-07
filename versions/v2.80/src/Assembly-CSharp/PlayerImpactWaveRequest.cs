using UnityEngine;

public class PlayerImpactWaveRequest : Request
{
	protected byte type;

	protected short x;

	protected short y;

	protected short z;

	protected short dx;

	protected short dy;

	protected short dz;

	protected int trackingID;

	public PlayerImpactWaveRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	public PlayerImpactWaveRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
