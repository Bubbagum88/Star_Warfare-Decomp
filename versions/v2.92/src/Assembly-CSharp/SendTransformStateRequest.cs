using UnityEngine;

public class SendTransformStateRequest : Request
{
	protected short x;

	protected short y;

	protected short z;

	protected short angleY;

	protected int timeStamp;

	public SendTransformStateRequest(Vector3 pos, Vector3 elurAngles)
	{
	}

	public SendTransformStateRequest(Vector3 pos, Vector3 elurAngles, int time)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
