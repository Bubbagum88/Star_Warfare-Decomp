internal class EnemyOnHitResponse : Response
{
	protected short m_enemyID;

	protected int m_hp;

	protected byte m_dead;

	protected int m_killerID;

	protected bool m_criticalAttack;

	protected byte m_weaponType;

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
