using UnityEngine;

internal class PlayerFireRocketResponse : Response
{
	public byte type;

	public Vector3 pos;

	public Vector3 dir;

	protected int trackingID;

	protected int damage;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
