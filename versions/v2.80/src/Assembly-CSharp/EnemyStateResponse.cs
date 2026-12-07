internal class EnemyStateResponse : Response
{
	protected short m_enemyID;

	protected byte state;

	protected short m_x;

	protected short m_y;

	protected short m_z;

	protected short m_sx;

	protected short m_sy;

	protected short m_sz;

	protected int m_targetID;

	protected byte m_targetPointID;

	protected int m_StateIndex;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
