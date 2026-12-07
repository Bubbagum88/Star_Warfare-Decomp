internal class VSUploadStatisticsResponse : Response
{
	protected int m_playerID;

	protected short m_kills;

	protected short m_death;

	protected short m_assist;

	protected int m_score;

	protected int m_bonus;

	protected int m_cash;

	protected short m_secureFlags;

	protected short m_assistFlags;

	protected short m_assistVIP;

	protected short m_giftHitCMI;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
