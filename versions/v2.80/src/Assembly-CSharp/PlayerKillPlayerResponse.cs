internal class PlayerKillPlayerResponse : Response
{
	protected int killerID;

	protected int assistID;

	protected int killedID;

	protected byte assisterCount;

	protected int[] assisterList;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
