public class PlayerLoginGameServerResponse : Response
{
	private bool loginSuccess;

	private int channelID;

	private byte[] weaponIDs;

	private byte[] armorIDs;

	private byte[] ownedWeapons;

	private byte[] ownedArmorsHeads;

	private byte[] ownedArmorsBodies;

	private byte[] ownedArmorsArms;

	private byte[] ownedArmorsFeet;

	private byte[] ownedArmorsBags;

	private byte[] ownedProps;

	private byte bagNum;

	private int exp;

	private int enegy;

	private int cash;

	private int saveNum;

	private short levelId;

	private long bossDate;

	private short bossKillTime;

	private short bossDropMithrilTime;

	private bool bTwitter;

	private bool bFacebook;

	private byte[] soloBossKilledTime;

	private byte[] coopBossKilledTime;

	private byte[] coopBossDropMithrilTime;

	private string soloBossDate;

	private byte showRewardRunningStatus;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}

	public void ResetUserStateFromNet()
	{
	}

	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
