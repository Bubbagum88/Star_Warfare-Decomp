internal class JoinRoomResponse : Response
{
	protected short roomID;

	protected byte mapID;

	protected byte gameMode;

	protected byte winCondition;

	protected short winValue;

	protected byte autoBalance;

	protected byte seatID;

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
