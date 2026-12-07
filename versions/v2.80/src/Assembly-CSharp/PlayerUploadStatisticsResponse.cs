internal class PlayerUploadStatisticsResponse : Response
{
	protected int m_playerID;

	protected int m_killCash;

	protected int m_pickupCash;

	protected int m_pickupEnegy;

	protected int m_comboCash;

	protected int m_bossCash;

	protected int m_bossMithril;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
