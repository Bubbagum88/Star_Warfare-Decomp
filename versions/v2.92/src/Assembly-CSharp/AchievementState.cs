using System.IO;

public class AchievementState
{
	protected const int ACHIEVEMENT_COUNT = 23;

	protected int score;

	protected int suitCollected;

	protected int enemyKills;

	protected int fullUpgrade;

	protected int wasteMoney;

	protected int teamkill;

	protected int rebirthTimes;

	protected int combo;

	protected int levelComplete;

	protected int neverGotHit;

	protected int[] bossKills;

	protected AchievementInfo[] acheivements;

	protected ScoreInfo scoreInfo;

	protected int coop;

	public void SubmitScore(int score)
	{
	}

	public void SubmitAllToGameCenter()
	{
	}

	public void GotNewAvatar(int ownedSuit)
	{
	}

	public void OnceCoop()
	{
	}

	public void FullUpgrades()
	{
	}

	public void KillEnemy()
	{
	}

	public void TeamKillEnemy()
	{
	}

	public void Rebirth()
	{
	}

	public void MaxCombo(int combo)
	{
	}

	public void WasteMoney(int cash)
	{
	}

	public void KillBoss(int bossType)
	{
	}

	public void AddScore(int scoreAdd)
	{
	}

	public void Save(BinaryWriter bw)
	{
	}

	public void Load(BinaryReader br)
	{
	}

	public void CheckAchievement_KillFirstEnemy()
	{
	}

	public void CheckAchievement_Debugger()
	{
	}

	public void CheckAchievement_BossKiller()
	{
	}

	public void CheckAchievement_WasteOneMillion()
	{
	}

	public void CheckAchievement_WasteTenMillion()
	{
	}

	public void CheckAchievement_Blacksmith()
	{
	}

	public void CheckAchievement_WeaponSpecialist()
	{
	}

	public void CheckAchievement_OneSuit()
	{
	}

	public void CheckAchievement_TenSuit()
	{
	}

	public void CheckAchievement_OnceCoop()
	{
	}

	public void CheckAchievement_TeamWork()
	{
	}

	public void CheckAchievement_SealTeamVI()
	{
	}

	public void CheckAchievement_Combo()
	{
	}

	public void CheckAchievement_FirstLevel()
	{
	}

	public void CheckAchievement_ThreeLevels()
	{
	}

	public void CheckAchievement_FiveLevels()
	{
	}

	public void CheckAchievement_Ghost()
	{
	}

	public void CheckAchievement_Rebirth()
	{
	}

	public void CheckAchievement_Phoenix()
	{
	}

	public void CheckAchievement_MonsterKiller()
	{
	}

	public void CheckAchievement_OverHeated()
	{
	}

	public void CheckAchievement_KillBoss10()
	{
	}

	public void CheckAchievement_KillBoss100()
	{
	}
}
