using UnityEngine;

public class DropTheFlagRequest : Request
{
	protected int playerID;

	protected short x;

	protected short y;

	protected short z;

	protected bool bInit;

	public DropTheFlagRequest(int playerID, Vector3 pos, bool bGetScore)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
