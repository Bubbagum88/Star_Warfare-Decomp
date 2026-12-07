using System.Collections.Generic;
using UnityEngine;

public class SatanMachineGiftBombRequest : Request
{
	protected short enemyID;

	protected byte enemyState;

	protected short x;

	protected short y;

	protected short z;

	protected List<short> forceXList;

	protected List<short> forceYList;

	protected List<short> forceZList;

	protected List<short> typeList;

	public SatanMachineGiftBombRequest(short enemyID, byte enemyState, Vector3 pos, List<Vector3> forceList, List<short> typeList)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
