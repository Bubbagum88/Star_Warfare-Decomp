internal class EnemySpawnResponse : Response
{
	protected byte m_enemyType;

	protected short m_enemyID;

	protected short m_x;

	protected short m_y;

	protected short m_z;

	protected short m_round;

	protected byte m_index;

	protected bool m_elite;

	protected bool m_fromGrave;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}

	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
