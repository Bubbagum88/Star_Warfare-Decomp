internal class GetSceneStateResponse : Response
{
	public byte playerLength;

	public PlayerInfo[] playerInfos;

	public byte mithrilDropRate;

	public float mithrilDropRateAttenuation;

	public byte minDrop;

	public byte maxDrop;

	public long bossDate;

	public short bossKillTime;

	public short bossDropMithrilTime;

	public short pvpKillCash;

	public short pvpAssistCash;

	public byte[] coopBossKilledTime;

	public byte[] coopBossDropMithrilTime;

	public EnemyInfo[] enemyInfos;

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
