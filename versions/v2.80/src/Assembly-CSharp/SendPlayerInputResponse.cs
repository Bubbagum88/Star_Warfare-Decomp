internal class SendPlayerInputResponse : Response
{
	public int playerID;

	public bool fire;

	public bool isMoving;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
