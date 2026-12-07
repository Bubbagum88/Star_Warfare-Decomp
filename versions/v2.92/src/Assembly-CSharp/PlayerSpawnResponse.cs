internal class PlayerSpawnResponse : Response
{
	public int channelID;

	public byte seatID;

	public PlayerInfo playerInfo;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
