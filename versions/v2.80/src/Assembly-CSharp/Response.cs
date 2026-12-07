public abstract class Response
{
	public byte responseID;

	public static Response CreateResponse(byte responseID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void ReadData(byte[] data)
	{
	}

	public abstract void ProcessLogic();

	public virtual void ProcessRobotLogic(Robot robot)
	{
	}
}
