using UnityEngine;

public class PlayerTrackingGrendeRespone : Response
{
	protected Vector3 pos;

	protected Vector3 dir;

	protected int userID;

	protected byte grenadeID;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
