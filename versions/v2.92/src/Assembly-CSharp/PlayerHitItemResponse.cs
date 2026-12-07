internal class PlayerHitItemResponse : Response
{
	protected int playerID;

	protected int itemID;

	protected int m_hp;

	protected bool criticalDamage;

	protected byte weaponType;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
