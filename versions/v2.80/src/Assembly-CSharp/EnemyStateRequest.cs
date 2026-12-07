using UnityEngine;

public class EnemyStateRequest : Request
{
	protected short enemyID;

	protected byte state;

	protected short x;

	protected short y;

	protected short z;

	protected short sx;

	protected short sy;

	protected short sz;

	protected int targetID;

	protected byte targetPointID;

	protected int stateIndex;

	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, Vector3 speed)
	{
	}

	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, int targetID)
	{
	}

	public EnemyStateRequest(short enemyID, byte state, Vector3 pos, byte targetPointID)
	{
	}

	public EnemyStateRequest(short enemyID, byte state, int stateIndex, int targetID)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
