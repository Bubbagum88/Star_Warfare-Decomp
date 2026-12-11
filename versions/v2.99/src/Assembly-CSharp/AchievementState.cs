using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x20001FC")]
public class AchievementState
{
	[Token(Token = "0x4000ACC")]
	[FieldOffset(Offset = "0x8")]
	protected int score;

	[Token(Token = "0x4000ACD")]
	[FieldOffset(Offset = "0xC")]
	protected int suitCollected;

	[Token(Token = "0x4000ACE")]
	[FieldOffset(Offset = "0x10")]
	protected int enemyKills;

	[Token(Token = "0x4000ACF")]
	[FieldOffset(Offset = "0x14")]
	protected int fullUpgrade;

	[Token(Token = "0x4000AD0")]
	[FieldOffset(Offset = "0x18")]
	protected int wasteMoney;

	[Token(Token = "0x4000AD1")]
	[FieldOffset(Offset = "0x1C")]
	protected int teamkill;

	[Token(Token = "0x4000AD2")]
	[FieldOffset(Offset = "0x20")]
	protected int rebirthTimes;

	[Token(Token = "0x4000AD3")]
	[FieldOffset(Offset = "0x24")]
	protected int combo;

	[Token(Token = "0x4000AD4")]
	[FieldOffset(Offset = "0x28")]
	protected int levelComplete;

	[Token(Token = "0x4000AD5")]
	[FieldOffset(Offset = "0x2C")]
	protected int neverGotHit;

	[Token(Token = "0x4000AD6")]
	[FieldOffset(Offset = "0x30")]
	protected int[] bossKills;

	[Token(Token = "0x4000AD7")]
	protected const int ACHIEVEMENT_COUNT = 23;

	[Token(Token = "0x4000AD8")]
	[FieldOffset(Offset = "0x34")]
	protected AchievementInfo[] acheivements;

	[Token(Token = "0x4000AD9")]
	[FieldOffset(Offset = "0x38")]
	protected ScoreInfo scoreInfo;

	[Token(Token = "0x4000ADA")]
	[FieldOffset(Offset = "0x3C")]
	protected int coop;

	[Token(Token = "0x6000D9B")]
	[Address(RVA = "0x3CBAA8", Offset = "0x3CBAA8", VA = "0x3CBAA8")]
	public AchievementState()
	{
	}

	[Token(Token = "0x6000D9C")]
	[Address(RVA = "0x3CBCD0", Offset = "0x3CBCD0", VA = "0x3CBCD0")]
	public void SubmitScore(int score)
	{
	}

	[Token(Token = "0x6000D9D")]
	[Address(RVA = "0x3CBCF4", Offset = "0x3CBCF4", VA = "0x3CBCF4")]
	public void SubmitAllToGameCenter()
	{
	}

	[Token(Token = "0x6000D9E")]
	[Address(RVA = "0x3CC23C", Offset = "0x3CC23C", VA = "0x3CC23C")]
	public void GotNewAvatar(int ownedSuit)
	{
	}

	[Token(Token = "0x6000D9F")]
	[Address(RVA = "0x3CC41C", Offset = "0x3CC41C", VA = "0x3CC41C")]
	public void OnceCoop()
	{
	}

	[Token(Token = "0x6000DA0")]
	[Address(RVA = "0x3CC504", Offset = "0x3CC504", VA = "0x3CC504")]
	public void FullUpgrades()
	{
	}

	[Token(Token = "0x6000DA1")]
	[Address(RVA = "0x3CC6E8", Offset = "0x3CC6E8", VA = "0x3CC6E8")]
	public void KillEnemy()
	{
	}

	[Token(Token = "0x6000DA2")]
	[Address(RVA = "0x3CC8CC", Offset = "0x3CC8CC", VA = "0x3CC8CC")]
	public void TeamKillEnemy()
	{
	}

	[Token(Token = "0x6000DA3")]
	[Address(RVA = "0x3CCAB0", Offset = "0x3CCAB0", VA = "0x3CCAB0")]
	public void Rebirth()
	{
	}

	[Token(Token = "0x6000DA4")]
	[Address(RVA = "0x3CCC94", Offset = "0x3CCC94", VA = "0x3CCC94")]
	public void MaxCombo(int combo)
	{
	}

	[Token(Token = "0x6000DA5")]
	[Address(RVA = "0x3CCF5C", Offset = "0x3CCF5C", VA = "0x3CCF5C")]
	public void WasteMoney(int cash)
	{
	}

	[Token(Token = "0x6000DA6")]
	[Address(RVA = "0x3CD158", Offset = "0x3CD158", VA = "0x3CD158")]
	public void KillBoss(int bossType)
	{
	}

	[Token(Token = "0x6000DA7")]
	[Address(RVA = "0x3CD60C", Offset = "0x3CD60C", VA = "0x3CD60C")]
	public void AddScore(int scoreAdd)
	{
	}

	[Token(Token = "0x6000DA8")]
	[Address(RVA = "0x3CD61C", Offset = "0x3CD61C", VA = "0x3CD61C")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000DA9")]
	[Address(RVA = "0x3CD818", Offset = "0x3CD818", VA = "0x3CD818")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000DAA")]
	[Address(RVA = "0x3CC714", Offset = "0x3CC714", VA = "0x3CC714")]
	public void CheckAchievement_KillFirstEnemy()
	{
	}

	[Token(Token = "0x6000DAB")]
	[Address(RVA = "0x3CC7F0", Offset = "0x3CC7F0", VA = "0x3CC7F0")]
	public void CheckAchievement_Debugger()
	{
	}

	[Token(Token = "0x6000DAC")]
	[Address(RVA = "0x3CD1BC", Offset = "0x3CD1BC", VA = "0x3CD1BC")]
	public void CheckAchievement_BossKiller()
	{
	}

	[Token(Token = "0x6000DAD")]
	[Address(RVA = "0x3CCF88", Offset = "0x3CCF88", VA = "0x3CCF88")]
	public void CheckAchievement_WasteOneMillion()
	{
	}

	[Token(Token = "0x6000DAE")]
	[Address(RVA = "0x3CD070", Offset = "0x3CD070", VA = "0x3CD070")]
	public void CheckAchievement_WasteTenMillion()
	{
	}

	[Token(Token = "0x6000DAF")]
	[Address(RVA = "0x3CC530", Offset = "0x3CC530", VA = "0x3CC530")]
	public void CheckAchievement_Blacksmith()
	{
	}

	[Token(Token = "0x6000DB0")]
	[Address(RVA = "0x3CC60C", Offset = "0x3CC60C", VA = "0x3CC60C")]
	public void CheckAchievement_WeaponSpecialist()
	{
	}

	[Token(Token = "0x6000DB1")]
	[Address(RVA = "0x3CC25C", Offset = "0x3CC25C", VA = "0x3CC25C")]
	public void CheckAchievement_OneSuit()
	{
	}

	[Token(Token = "0x6000DB2")]
	[Address(RVA = "0x3CC33C", Offset = "0x3CC33C", VA = "0x3CC33C")]
	public void CheckAchievement_TenSuit()
	{
	}

	[Token(Token = "0x6000DB3")]
	[Address(RVA = "0x3CC428", Offset = "0x3CC428", VA = "0x3CC428")]
	public void CheckAchievement_OnceCoop()
	{
	}

	[Token(Token = "0x6000DB4")]
	[Address(RVA = "0x3CC8F8", Offset = "0x3CC8F8", VA = "0x3CC8F8")]
	public void CheckAchievement_TeamWork()
	{
	}

	[Token(Token = "0x6000DB5")]
	[Address(RVA = "0x3CC9D4", Offset = "0x3CC9D4", VA = "0x3CC9D4")]
	public void CheckAchievement_SealTeamVI()
	{
	}

	[Token(Token = "0x6000DB6")]
	[Address(RVA = "0x3CCCC8", Offset = "0x3CCCC8", VA = "0x3CCCC8")]
	public void CheckAchievement_Combo()
	{
	}

	[Token(Token = "0x6000DB7")]
	[Address(RVA = "0x3CDA08", Offset = "0x3CDA08", VA = "0x3CDA08")]
	public void CheckAchievement_FirstLevel()
	{
	}

	[Token(Token = "0x6000DB8")]
	[Address(RVA = "0x3CDADC", Offset = "0x3CDADC", VA = "0x3CDADC")]
	public void CheckAchievement_ThreeLevels()
	{
	}

	[Token(Token = "0x6000DB9")]
	[Address(RVA = "0x3CDBB0", Offset = "0x3CDBB0", VA = "0x3CDBB0")]
	public void CheckAchievement_FiveLevels()
	{
	}

	[Token(Token = "0x6000DBA")]
	[Address(RVA = "0x3CDC84", Offset = "0x3CDC84", VA = "0x3CDC84")]
	public void CheckAchievement_Ghost()
	{
	}

	[Token(Token = "0x6000DBB")]
	[Address(RVA = "0x3CCADC", Offset = "0x3CCADC", VA = "0x3CCADC")]
	public void CheckAchievement_Rebirth()
	{
	}

	[Token(Token = "0x6000DBC")]
	[Address(RVA = "0x3CCBB8", Offset = "0x3CCBB8", VA = "0x3CCBB8")]
	public void CheckAchievement_Phoenix()
	{
	}

	[Token(Token = "0x6000DBD")]
	[Address(RVA = "0x3CCE80", Offset = "0x3CCE80", VA = "0x3CCE80")]
	public void CheckAchievement_MonsterKiller()
	{
	}

	[Token(Token = "0x6000DBE")]
	[Address(RVA = "0x3CCDA4", Offset = "0x3CCDA4", VA = "0x3CCDA4")]
	public void CheckAchievement_OverHeated()
	{
	}

	[Token(Token = "0x6000DBF")]
	[Address(RVA = "0x3CD32C", Offset = "0x3CD32C", VA = "0x3CD32C")]
	public void CheckAchievement_KillBoss10()
	{
	}

	[Token(Token = "0x6000DC0")]
	[Address(RVA = "0x3CD49C", Offset = "0x3CD49C", VA = "0x3CD49C")]
	public void CheckAchievement_KillBoss100()
	{
	}
}
