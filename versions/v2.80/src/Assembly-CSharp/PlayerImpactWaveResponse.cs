using UnityEngine;

internal class PlayerImpactWaveResponse : Response
{
	public byte type;

	public Vector3 pos;

	public Vector3 dir;

	protected int trackingID;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
