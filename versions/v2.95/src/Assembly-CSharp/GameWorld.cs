using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GameWorld
{
	[Token(Token = "0x0")]
	private enum DirObjTeamName
	{
		[Token(Token = "0x0")]
		Blue,
		[Token(Token = "0x0")]
		Red,
		[Token(Token = "0x0")]
		White
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected LocalPlayer player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected List<RemotePlayer> remotePlayerList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Hashtable enemyList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected HashSet<int> lostEnemyList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int enemyRespawns;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected Timer switchBossLevelTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected EnemyType bossType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected short bossID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected float bossLeveStartFadeTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected ThirdPersonStandardCameraScript tpcs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected ObjectPool[] enemyObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected ObjectPool[] eliteEnemyObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected ObjectPool[] enemyBodyPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected ObjectPool hitBloodPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected Enemy[] bossArray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected List<WayPoint> wayPointList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected VSClock vsClock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected VSClock flagClock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected List<CMIGift> cmiGifts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected CMIGift cmiSpecialGift;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected GameObject[] cmiGiftSpawnPoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected VSClock vipClock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private DirObjTeamName vipTeamDirObj;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x68")]
	public int BaseDifficultyLevel
	{
		[Token(Token = "0xE1D")]
		[Address(RVA = "0x157E08", Offset = "0x157E08", VA = "0x15BE08")]
		get
		{
			return default;
		}
		[Token(Token = "0xE1E")]
		[Address(RVA = "0x157E0C", Offset = "0x157E0C", VA = "0x15BE0C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x6C")]
	public int DifficultyLevel
	{
		[Token(Token = "0xE1F")]
		[Address(RVA = "0x157E10", Offset = "0x157E10", VA = "0x15BE10")]
		get
		{
			return default;
		}
		[Token(Token = "0xE20")]
		[Address(RVA = "0x157E14", Offset = "0x157E14", VA = "0x15BE14")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x70")]
	public TeamSkill TeamSkills
	{
		[Token(Token = "0xE21")]
		[Address(RVA = "0x157E18", Offset = "0x157E18", VA = "0x15BE18")]
		get
		{
			return null;
		}
		[Token(Token = "0xE22")]
		[Address(RVA = "0x157E1C", Offset = "0x157E1C", VA = "0x15BE1C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x74")]
	public TeamSkill OtherTeamSkill
	{
		[Token(Token = "0xE23")]
		[Address(RVA = "0x157E20", Offset = "0x157E20", VA = "0x15BE20")]
		get
		{
			return null;
		}
		[Token(Token = "0xE24")]
		[Address(RVA = "0x157E24", Offset = "0x157E24", VA = "0x15BE24")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x78")]
	public int TotalEnemyCount
	{
		[Token(Token = "0xE25")]
		[Address(RVA = "0x157E28", Offset = "0x157E28", VA = "0x15BE28")]
		get
		{
			return default;
		}
		[Token(Token = "0xE26")]
		[Address(RVA = "0x157E2C", Offset = "0x157E2C", VA = "0x15BE2C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x7C")]
	public int TotalWaves
	{
		[Token(Token = "0xE27")]
		[Address(RVA = "0x157E30", Offset = "0x157E30", VA = "0x15BE30")]
		get
		{
			return default;
		}
		[Token(Token = "0xE28")]
		[Address(RVA = "0x157E34", Offset = "0x157E34", VA = "0x15BE34")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x80")]
	public GameState State
	{
		[Token(Token = "0xE29")]
		[Address(RVA = "0x157E38", Offset = "0x157E38", VA = "0x15BE38")]
		get
		{
			return default;
		}
		[Token(Token = "0xE2A")]
		[Address(RVA = "0x157E40", Offset = "0x157E40", VA = "0x15BE40")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x84")]
	public bool InBossBattle
	{
		[Token(Token = "0xE2B")]
		[Address(RVA = "0x157E48", Offset = "0x157E48", VA = "0x15BE48")]
		get
		{
			return default;
		}
		[Token(Token = "0xE2C")]
		[Address(RVA = "0x157E50", Offset = "0x157E50", VA = "0x15BE50")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x88")]
	public MithrilDropInfo MithrilDrops
	{
		[Token(Token = "0xE2D")]
		[Address(RVA = "0x157E58", Offset = "0x157E58", VA = "0x15BE58")]
		get
		{
			return null;
		}
		[Token(Token = "0xE2E")]
		[Address(RVA = "0x157E60", Offset = "0x157E60", VA = "0x15BE60")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x8C")]
	public VSBattleInformation BattleInfo
	{
		[Token(Token = "0xE2F")]
		[Address(RVA = "0x157E68", Offset = "0x157E68", VA = "0x15BE68")]
		get
		{
			return null;
		}
		[Token(Token = "0xE30")]
		[Address(RVA = "0x157E70", Offset = "0x157E70", VA = "0x15BE70")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x90")]
	public PVPRewardInfo PVPReward
	{
		[Token(Token = "0xE31")]
		[Address(RVA = "0x157E78", Offset = "0x157E78", VA = "0x15BE78")]
		get
		{
			return null;
		}
		[Token(Token = "0xE32")]
		[Address(RVA = "0x157E80", Offset = "0x157E80", VA = "0x15BE80")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public VSClock FlagClock
	{
		[Token(Token = "0xE33")]
		[Address(RVA = "0x157E88", Offset = "0x157E88", VA = "0x15BE88")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public VSClock VIPClock
	{
		[Token(Token = "0xE34")]
		[Address(RVA = "0x157E8C", Offset = "0x157E8C", VA = "0x15BE8C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x94")]
	public bool Exit
	{
		[Token(Token = "0xE35")]
		[Address(RVA = "0x157E90", Offset = "0x157E90", VA = "0x15BE90")]
		get
		{
			return default;
		}
		[Token(Token = "0xE36")]
		[Address(RVA = "0x157E98", Offset = "0x157E98", VA = "0x15BE98")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x98")]
	public int FlagInPlayerID
	{
		[Token(Token = "0xE37")]
		[Address(RVA = "0x157EA0", Offset = "0x157EA0", VA = "0x15BEA0")]
		get
		{
			return default;
		}
		[Token(Token = "0xE38")]
		[Address(RVA = "0x157EA8", Offset = "0x157EA8", VA = "0x15BEA8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x9C")]
	public int VIPInPlayerID
	{
		[Token(Token = "0xE39")]
		[Address(RVA = "0x157EB0", Offset = "0x157EB0", VA = "0x15BEB0")]
		get
		{
			return default;
		}
		[Token(Token = "0xE3A")]
		[Address(RVA = "0x157EB8", Offset = "0x157EB8", VA = "0x15BEB8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xA0")]
	public int LastFlagInPlayerID
	{
		[Token(Token = "0xE3B")]
		[Address(RVA = "0x157EC0", Offset = "0x157EC0", VA = "0x15BEC0")]
		get
		{
			return default;
		}
		[Token(Token = "0xE3C")]
		[Address(RVA = "0x157EC8", Offset = "0x157EC8", VA = "0x15BEC8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xA4")]
	public GameObject FlagDirObj
	{
		[Token(Token = "0xE3D")]
		[Address(RVA = "0x157ED0", Offset = "0x157ED0", VA = "0x15BED0")]
		get
		{
			return null;
		}
		[Token(Token = "0xE3E")]
		[Address(RVA = "0x157ED8", Offset = "0x157ED8", VA = "0x15BED8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xA8")]
	public GameObject VIPDirObj
	{
		[Token(Token = "0xE3F")]
		[Address(RVA = "0x157EE0", Offset = "0x157EE0", VA = "0x15BEE0")]
		get
		{
			return null;
		}
		[Token(Token = "0xE40")]
		[Address(RVA = "0x157EE8", Offset = "0x157EE8", VA = "0x15BEE8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xAC")]
	public GameObject CMIDirObj
	{
		[Token(Token = "0xE41")]
		[Address(RVA = "0x157EF0", Offset = "0x157EF0", VA = "0x15BEF0")]
		get
		{
			return null;
		}
		[Token(Token = "0xE42")]
		[Address(RVA = "0x157EF8", Offset = "0x157EF8", VA = "0x15BEF8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xB0")]
	public GameObject VIPEffect
	{
		[Token(Token = "0xE43")]
		[Address(RVA = "0x157F00", Offset = "0x157F00", VA = "0x15BF00")]
		get
		{
			return null;
		}
		[Token(Token = "0xE44")]
		[Address(RVA = "0x157F08", Offset = "0x157F08", VA = "0x15BF08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int EnemyID
	{
		[Token(Token = "0xE5D")]
		[Address(RVA = "0x159730", Offset = "0x159730", VA = "0x15D730")]
		get
		{
			return default;
		}
		[Token(Token = "0xE5E")]
		[Address(RVA = "0x159734", Offset = "0x159734", VA = "0x15D734")]
		set
		{
		}
	}

	[Token(Token = "0xE1C")]
	[Address(RVA = "0x15219C", Offset = "0x15219C", VA = "0x15619C")]
	public GameWorld()
	{
	}

	[Token(Token = "0xE45")]
	[Address(RVA = "0x157F10", Offset = "0x157F10", VA = "0x15BF10")]
	public Enemy GetBoss(int index)
	{
		return null;
	}

	[Token(Token = "0xE46")]
	[Address(RVA = "0x157F38", Offset = "0x157F38", VA = "0x15BF38")]
	public List<WayPoint> GetWayPointList()
	{
		return null;
	}

	[Token(Token = "0xE47")]
	[Address(RVA = "0x157F3C", Offset = "0x157F3C", VA = "0x15BF3C")]
	public List<CMIGift> GetCMIGifts()
	{
		return null;
	}

	[Token(Token = "0xE48")]
	[Address(RVA = "0x158230", Offset = "0x158230", VA = "0x15C230")]
	public void SetCMISpecialGift(CMIGiftType type, short id, bool isActive, byte pointId)
	{
	}

	[Token(Token = "0xE49")]
	[Address(RVA = "0x158328", Offset = "0x158328", VA = "0x15C328")]
	public void SetCMIGifts(List<CMIGift> gifts)
	{
	}

	[Token(Token = "0xE4A")]
	[Address(RVA = "0x1587C4", Offset = "0x1587C4", VA = "0x15C7C4")]
	public void CreateCMIGift(CMIGift gift)
	{
	}

	[Token(Token = "0xE4B")]
	[Address(RVA = "0x158A64", Offset = "0x158A64", VA = "0x15CA64")]
	public void EndVSCMI()
	{
	}

	[Token(Token = "0xE4C")]
	[Address(RVA = "0x158560", Offset = "0x158560", VA = "0x15C560")]
	public void DestroyGifts()
	{
	}

	[Token(Token = "0xE4D")]
	[Address(RVA = "0x158A84", Offset = "0x158A84", VA = "0x15CA84")]
	public void DestroyGift(CMIGift g)
	{
	}

	[Token(Token = "0xE4E")]
	[Address(RVA = "0x158AF0", Offset = "0x158AF0", VA = "0x15CAF0")]
	public void GetPositionCMI(byte pointId)
	{
	}

	[Token(Token = "0xE4F")]
	[Address(RVA = "0x158AF4", Offset = "0x158AF4", VA = "0x15CAF4")]
	public CMIGift GetGiftWithId(int id)
	{
		return null;
	}

	[Token(Token = "0xE50")]
	[Address(RVA = "0x158D78", Offset = "0x158D78", VA = "0x15CD78")]
	public void DropTheFlag(Vector3 pos)
	{
	}

	[Token(Token = "0xE51")]
	[Address(RVA = "0x158EB4", Offset = "0x158EB4", VA = "0x15CEB4")]
	public void HideTheFlag()
	{
	}

	[Token(Token = "0xE52")]
	[Address(RVA = "0x158F20", Offset = "0x158F20", VA = "0x15CF20")]
	public void CatchTheFlag()
	{
	}

	[Token(Token = "0xE53")]
	[Address(RVA = "0x152478", Offset = "0x152478", VA = "0x156478")]
	public void Init()
	{
	}

	[Token(Token = "0xE54")]
	[Address(RVA = "0x158F8C", Offset = "0x158F8C", VA = "0x15CF8C")]
	private void PreCalculateWayPoints()
	{
	}

	[Token(Token = "0xE55")]
	[Address(RVA = "0x159664", Offset = "0x159664", VA = "0x15D664")]
	public ObjectPool GetDeadBodyPool(EnemyType eType)
	{
		return null;
	}

	[Token(Token = "0xE56")]
	[Address(RVA = "0x146BF8", Offset = "0x146BF8", VA = "0x14ABF8")]
	public ObjectPool GetHitBloodPool()
	{
		return null;
	}

	[Token(Token = "0xE57")]
	[Address(RVA = "0x159688", Offset = "0x159688", VA = "0x15D688")]
	public void AddLostEnemy(int enemyID)
	{
	}

	[Token(Token = "0xE58")]
	[Address(RVA = "0x1596E0", Offset = "0x1596E0", VA = "0x15D6E0")]
	public int GetLostEnemyCount()
	{
		return default;
	}

	[Token(Token = "0xE59")]
	[Address(RVA = "0x159704", Offset = "0x159704", VA = "0x15D704")]
	public void AddRespawnedEnemy()
	{
	}

	[Token(Token = "0xE5A")]
	[Address(RVA = "0x15970C", Offset = "0x15970C", VA = "0x15D70C")]
	public int GetRespawnedEnemy()
	{
		return default;
	}

	[Token(Token = "0xE5B")]
	[Address(RVA = "0x159710", Offset = "0x159710", VA = "0x15D710")]
	public ThirdPersonStandardCameraScript GetCamera()
	{
		return null;
	}

	[Token(Token = "0xE5C")]
	[Address(RVA = "0x159714", Offset = "0x159714", VA = "0x15D714")]
	public int GetEnemyTypeID(EnemyType eType)
	{
		return default;
	}

	[Token(Token = "0xE5F")]
	[Address(RVA = "0x153280", Offset = "0x153280", VA = "0x157280")]
	public LocalPlayer GetPlayer()
	{
		return null;
	}

	[Token(Token = "0xE60")]
	[Address(RVA = "0x159738", Offset = "0x159738", VA = "0x15D738")]
	public int GetPlayerCount()
	{
		return default;
	}

	[Token(Token = "0xE61")]
	[Address(RVA = "0x15975C", Offset = "0x15975C", VA = "0x15D75C")]
	public int GetInGamePlayerCount()
	{
		return default;
	}

	[Token(Token = "0xE62")]
	[Address(RVA = "0x1599F0", Offset = "0x1599F0", VA = "0x15D9F0")]
	public int GetPlayingPlayerCount()
	{
		return default;
	}

	[Token(Token = "0xE63")]
	[Address(RVA = "0x159C58", Offset = "0x159C58", VA = "0x15DC58")]
	public Enemy SpawnEnemy(EnemyType eType, short enemyID, Vector3 spawnPosition, bool bElite)
	{
		return null;
	}

	[Token(Token = "0xE64")]
	[Address(RVA = "0x15ABD4", Offset = "0x15ABD4", VA = "0x15EBD4")]
	public void AddRemotePlayer(RemotePlayer player)
	{
	}

	[Token(Token = "0xE65")]
	[Address(RVA = "0x15ABFC", Offset = "0x15ABFC", VA = "0x15EBFC")]
	public RemotePlayer GetRemotePlayerByUserID(int userID)
	{
		return null;
	}

	[Token(Token = "0xE66")]
	[Address(RVA = "0x15AE5C", Offset = "0x15AE5C", VA = "0x15EE5C")]
	public void RemoveRemotePlayer(int userID)
	{
	}

	[Token(Token = "0xE67")]
	[Address(RVA = "0x15BA04", Offset = "0x15BA04", VA = "0x15FA04")]
	public List<Player> GetPlayers()
	{
		return null;
	}

	[Token(Token = "0xE68")]
	[Address(RVA = "0x144698", Offset = "0x144698", VA = "0x148698")]
	public List<RemotePlayer> GetRemotePlayers()
	{
		return null;
	}

	[Token(Token = "0xE69")]
	[Address(RVA = "0x15BCDC", Offset = "0x15BCDC", VA = "0x15FCDC")]
	public Hashtable GetEnemies()
	{
		return null;
	}

	[Token(Token = "0xE6A")]
	[Address(RVA = "0x1476E0", Offset = "0x1476E0", VA = "0x14B6E0")]
	public Enemy GetEnemyByID(string enemyID)
	{
		return null;
	}

	[Token(Token = "0xE6B")]
	[Address(RVA = "0x153D28", Offset = "0x153D28", VA = "0x157D28")]
	public void Loop(float deltaTime)
	{
	}

	[Token(Token = "0xE6C")]
	[Address(RVA = "0x15BCE0", Offset = "0x15BCE0", VA = "0x15FCE0")]
	public Enemy CreateBossLevel(EnemyType eType)
	{
		return null;
	}

	[Token(Token = "0xE6D")]
	[Address(RVA = "0x154E24", Offset = "0x154E24", VA = "0x158E24")]
	public void LateLoop(float deltaTime)
	{
	}

	[Token(Token = "0xE6E")]
	[Address(RVA = "0x15B280", Offset = "0x15B280", VA = "0x15F280")]
	public void CreateTeamSkills()
	{
	}

	[Token(Token = "0xE6F")]
	[Address(RVA = "0x15D920", Offset = "0x15D920", VA = "0x161920")]
	public void SpawnItem(LootType lootType, Vector3 pos, int amount, short sequenceID)
	{
	}

	[Token(Token = "0xE70")]
	[Address(RVA = "0x15DFB0", Offset = "0x15DFB0", VA = "0x161FB0")]
	public void DestroyLoot(short sequenceID)
	{
	}

	[Token(Token = "0xE71")]
	[Address(RVA = "0x15E088", Offset = "0x15E088", VA = "0x162088")]
	public void VSTimeStopResume()
	{
	}

	[Token(Token = "0xE72")]
	[Address(RVA = "0x15E740", Offset = "0x15E740", VA = "0x162740")]
	public bool RemotePlayerExists(int channelID)
	{
		return default;
	}

	[Token(Token = "0xE73")]
	[Address(RVA = "0x15E750", Offset = "0x15E750", VA = "0x162750")]
	public void SubmitBattleScores()
	{
	}

	[Token(Token = "0xE74")]
	[Address(RVA = "0x15D8A4", Offset = "0x15D8A4", VA = "0x1618A4")]
	public Player GetPlayerByUserID(int playerID)
	{
		return null;
	}
}
