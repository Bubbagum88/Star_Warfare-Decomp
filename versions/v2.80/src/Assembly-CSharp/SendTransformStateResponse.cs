using UnityEngine;

internal class SendTransformStateResponse : Response
{
	public int channelID;

	public Vector3 pos;

	public float eY;

	public int timeStamp;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
