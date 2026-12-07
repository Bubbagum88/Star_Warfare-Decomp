internal class PlayerUseItemResponse : Response
{
	protected int playerID;

	protected byte itemID;

	protected byte buffValue;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
