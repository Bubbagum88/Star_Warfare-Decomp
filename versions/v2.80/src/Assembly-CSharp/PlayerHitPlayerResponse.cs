internal class PlayerHitPlayerResponse : Response
{
	protected int playerID;

	protected int m_hp;

	protected bool block;

	protected bool criticalDamage;

	protected byte weaponType;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
