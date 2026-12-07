internal class ItemSpawnResponse : Response
{
	protected short m_sequenceID;

	protected short m_x;

	protected short m_y;

	protected short m_z;

	protected byte m_itemID;

	protected int m_amount;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
