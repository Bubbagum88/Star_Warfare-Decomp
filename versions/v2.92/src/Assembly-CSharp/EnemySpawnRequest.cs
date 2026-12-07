using UnityEngine;

public class EnemySpawnRequest : Request
{
	protected byte eType;

	protected short x;

	protected short y;

	protected short z;

	protected short round;

	protected byte index;

	protected bool elite;

	protected bool fromGrave;

	public EnemySpawnRequest(EnemyType enemyType, Vector3 pos, short round, byte index, bool elite, bool fromGrave)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
