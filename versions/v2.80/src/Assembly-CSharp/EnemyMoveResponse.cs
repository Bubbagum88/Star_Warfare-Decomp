internal class EnemyMoveResponse : Response
{
	protected short m_enemyID;

	protected short m_x;

	protected short m_y;

	protected short m_z;

	protected short m_tx;

	protected short m_ty;

	protected short m_tz;

	protected int m_targetID;

	protected bool m_fly;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
