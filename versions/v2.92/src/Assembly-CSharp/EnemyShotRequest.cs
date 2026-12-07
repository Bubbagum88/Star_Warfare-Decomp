using UnityEngine;

public class EnemyShotRequest : Request
{
	protected byte enemyType;

	protected short x;

	protected short y;

	protected short z;

	protected short sx;

	protected short sy;

	protected short sz;

	public EnemyShotRequest(byte enemyType, Vector3 pos, Vector3 speed)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
