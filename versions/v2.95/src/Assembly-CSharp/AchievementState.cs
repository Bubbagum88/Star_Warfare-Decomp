using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AchievementState
{
	[Token(Token = "0x0")]
	protected const int ACHIEVEMENT_COUNT = 23;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int score;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int suitCollected;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int enemyKills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int fullUpgrade;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int wasteMoney;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int teamkill;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected int rebirthTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int combo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected int levelComplete;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected int neverGotHit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected int[] bossKills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected AchievementInfo[] acheivements;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected ScoreInfo scoreInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected int coop;

	[Token(Token = "0xD20")]
	[Address(RVA = "0x14F67C", Offset = "0x14F67C", VA = "0x15367C")]
	public AchievementState()
	{
	}

	[Token(Token = "0xD21")]
	[Address(RVA = "0x14F87C", Offset = "0x14F87C", VA = "0x15387C")]
	public void SubmitScore(int score)
	{
	}

	[Token(Token = "0xD22")]
	[Address(RVA = "0x14F890", Offset = "0x14F890", VA = "0x153890")]
	public void SubmitAllToGameCenter()
	{
	}

	[Token(Token = "0xD23")]
	[Address(RVA = "0x14FB74", Offset = "0x14FB74", VA = "0x153B74")]
	public void GotNewAvatar(int ownedSuit)
	{
	}

	[Token(Token = "0xD24")]
	[Address(RVA = "0x14FC5C", Offset = "0x14FC5C", VA = "0x153C5C")]
	public void OnceCoop()
	{
	}

	[Token(Token = "0xD25")]
	[Address(RVA = "0x14FCCC", Offset = "0x14FCCC", VA = "0x153CCC")]
	public void FullUpgrades()
	{
	}

	[Token(Token = "0xD26")]
	[Address(RVA = "0x14FDB8", Offset = "0x14FDB8", VA = "0x153DB8")]
	public void KillEnemy()
	{
	}

	[Token(Token = "0xD27")]
	[Address(RVA = "0x14FE9C", Offset = "0x14FE9C", VA = "0x153E9C")]
	public void TeamKillEnemy()
	{
	}

	[Token(Token = "0xD28")]
	[Address(RVA = "0x14FF88", Offset = "0x14FF88", VA = "0x153F88")]
	public void Rebirth()
	{
	}

	[Token(Token = "0xD29")]
	[Address(RVA = "0x150074", Offset = "0x150074", VA = "0x154074")]
	public void MaxCombo(int combo)
	{
	}

	[Token(Token = "0xD2A")]
	[Address(RVA = "0x1501D0", Offset = "0x1501D0", VA = "0x1541D0")]
	public void WasteMoney(int cash)
	{
	}

	[Token(Token = "0xD2B")]
	[Address(RVA = "0x1502CC", Offset = "0x1502CC", VA = "0x1542CC")]
	public void KillBoss(int bossType)
	{
	}

	[Token(Token = "0xD2C")]
	[Address(RVA = "0x15051C", Offset = "0x15051C", VA = "0x15451C")]
	public void AddScore(int scoreAdd)
	{
	}

	[Token(Token = "0xD2D")]
	[Address(RVA = "0x150524", Offset = "0x150524", VA = "0x154524")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0xD2E")]
	[Address(RVA = "0x150654", Offset = "0x150654", VA = "0x154654")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0xD2F")]
	[Address(RVA = "0x14FDD4", Offset = "0x14FDD4", VA = "0x153DD4")]
	public void CheckAchievement_KillFirstEnemy()
	{
	}

	[Token(Token = "0xD30")]
	[Address(RVA = "0x14FE34", Offset = "0x14FE34", VA = "0x153E34")]
	public void CheckAchievement_Debugger()
	{
	}

	[Token(Token = "0xD31")]
	[Address(RVA = "0x15030C", Offset = "0x15030C", VA = "0x15430C")]
	public void CheckAchievement_BossKiller()
	{
	}

	[Token(Token = "0xD32")]
	[Address(RVA = "0x1501EC", Offset = "0x1501EC", VA = "0x1541EC")]
	public void CheckAchievement_WasteOneMillion()
	{
	}

	[Token(Token = "0xD33")]
	[Address(RVA = "0x15025C", Offset = "0x15025C", VA = "0x15425C")]
	public void CheckAchievement_WasteTenMillion()
	{
	}

	[Token(Token = "0xD34")]
	[Address(RVA = "0x14FCE8", Offset = "0x14FCE8", VA = "0x153CE8")]
	public void CheckAchievement_Blacksmith()
	{
	}

	[Token(Token = "0xD35")]
	[Address(RVA = "0x14FD50", Offset = "0x14FD50", VA = "0x153D50")]
	public void CheckAchievement_WeaponSpecialist()
	{
	}

	[Token(Token = "0xD36")]
	[Address(RVA = "0x14FB8C", Offset = "0x14FB8C", VA = "0x153B8C")]
	public void CheckAchievement_OneSuit()
	{
	}

	[Token(Token = "0xD37")]
	[Address(RVA = "0x14FBF4", Offset = "0x14FBF4", VA = "0x153BF4")]
	public void CheckAchievement_TenSuit()
	{
	}

	[Token(Token = "0xD38")]
	[Address(RVA = "0x14FC64", Offset = "0x14FC64", VA = "0x153C64")]
	public void CheckAchievement_OnceCoop()
	{
	}

	[Token(Token = "0xD39")]
	[Address(RVA = "0x14FEB8", Offset = "0x14FEB8", VA = "0x153EB8")]
	public void CheckAchievement_TeamWork()
	{
	}

	[Token(Token = "0xD3A")]
	[Address(RVA = "0x14FF20", Offset = "0x14FF20", VA = "0x153F20")]
	public void CheckAchievement_SealTeamVI()
	{
	}

	[Token(Token = "0xD3B")]
	[Address(RVA = "0x150098", Offset = "0x150098", VA = "0x154098")]
	public void CheckAchievement_Combo()
	{
	}

	[Token(Token = "0xD3C")]
	[Address(RVA = "0x150778", Offset = "0x150778", VA = "0x154778")]
	public void CheckAchievement_FirstLevel()
	{
	}

	[Token(Token = "0xD3D")]
	[Address(RVA = "0x1507DC", Offset = "0x1507DC", VA = "0x1547DC")]
	public void CheckAchievement_ThreeLevels()
	{
	}

	[Token(Token = "0xD3E")]
	[Address(RVA = "0x150840", Offset = "0x150840", VA = "0x154840")]
	public void CheckAchievement_FiveLevels()
	{
	}

	[Token(Token = "0xD3F")]
	[Address(RVA = "0x1508A4", Offset = "0x1508A4", VA = "0x1548A4")]
	public void CheckAchievement_Ghost()
	{
	}

	[Token(Token = "0xD40")]
	[Address(RVA = "0x14FFA4", Offset = "0x14FFA4", VA = "0x153FA4")]
	public void CheckAchievement_Rebirth()
	{
	}

	[Token(Token = "0xD41")]
	[Address(RVA = "0x15000C", Offset = "0x15000C", VA = "0x15400C")]
	public void CheckAchievement_Phoenix()
	{
	}

	[Token(Token = "0xD42")]
	[Address(RVA = "0x150168", Offset = "0x150168", VA = "0x154168")]
	public void CheckAchievement_MonsterKiller()
	{
	}

	[Token(Token = "0xD43")]
	[Address(RVA = "0x150100", Offset = "0x150100", VA = "0x154100")]
	public void CheckAchievement_OverHeated()
	{
	}

	[Token(Token = "0xD44")]
	[Address(RVA = "0x1503BC", Offset = "0x1503BC", VA = "0x1543BC")]
	public void CheckAchievement_KillBoss10()
	{
	}

	[Token(Token = "0xD45")]
	[Address(RVA = "0x15046C", Offset = "0x15046C", VA = "0x15446C")]
	public void CheckAchievement_KillBoss100()
	{
	}
}
