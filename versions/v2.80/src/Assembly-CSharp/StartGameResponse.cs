internal class StartGameResponse : Response
{
	public short roomID;

	public byte gameMode;

	public byte mapID;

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
