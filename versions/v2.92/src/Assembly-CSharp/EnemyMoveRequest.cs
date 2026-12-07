using UnityEngine;

public class EnemyMoveRequest : Request
{
	protected short enemyID;

	protected short x;

	protected short y;

	protected short z;

	protected short tx;

	protected short ty;

	protected short tz;

	protected int targetID;

	protected bool fly;

	public EnemyMoveRequest(Vector3 pos, Vector3 targetPos, short enemyID, int targetID, bool fly)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
