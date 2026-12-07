internal class SendVIPVSResponse : Response
{
	protected int m_redScore;

	protected int m_blueScore;

	protected int m_vsTime;

	protected int m_vipPlayerId;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
