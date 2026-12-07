internal class SendPlayerShootAngleVResponse : Response
{
	public int playerID;

	public short angleV;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
