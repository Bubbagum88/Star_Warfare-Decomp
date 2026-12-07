using System.Collections.Generic;
using UnityEngine;

public class SatanMachineGiftBombResponse : Response
{
	protected short enemyId;

	protected byte enemyState;

	protected short x;

	protected short y;

	protected short z;

	protected List<Vector3> forceList;

	protected List<short> typeList;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
