internal class TimeSynchronizeResponse : Response
{
	public short id;

	public int time;

	public long timeAtSend;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}

	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
