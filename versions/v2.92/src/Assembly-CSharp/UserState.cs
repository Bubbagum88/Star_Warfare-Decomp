using System;
using System.Collections.Generic;
using System.IO;
using System.Runtime.CompilerServices;

public class UserState
{
	public string version;

	public string key;

	public string md5Key;

	public bool bInit;

	protected int[] avatar;

	protected List<Weapon> weaponList;

	protected List<Item> itemList;

	protected int[] bagPosition;

	protected byte bagNum;

	protected string mithril;

	protected string cash;

	protected int exp;

	protected int saveNum;

	protected List<Rank> rankList;

	protected byte[,] stageState;

	protected byte stageIdx;

	protected byte subStageIdx;

	protected byte netStageIdx;

	public List<List<Armor>> armorList;

	public List<ArmorRewards> armorRewardList;

	public WeaponUpgrade weaponUpgrade;

	protected byte[,] storageInfo;

	protected bool bPlayMusic;

	protected bool bPlaySound;

	protected bool bBladePad;

	protected float musicVolume;

	protected float soundVolume;

	protected byte timeSpan;

	protected short succBossStage;

	protected short succBossStageGetMithril;

	protected long bossDate;

	protected bool bFirstLunchApp;

	protected byte deadTimer;

	protected short completedLevelId;

	protected IBattleState[] battleStates;

	public bool bTwitter;

	public bool bFacebook;

	public bool bGotoIAP;

	protected byte[] succSoloBoss;

	protected byte[] succCoopBoss;

	protected byte[] succCoopBossGetMithril;

	protected DateTime soloSuccBossTime;

	public bool bPurchaseRookie;

	protected readonly object syncMithrilLock;

	public bool showRewardMsg;

	public string rewardAdsName;

	public int rewardNumber;

	protected byte showRewardRunningStatus;

	protected int usemithrils;

	protected int discountstatus;

	protected string discounttime;

	protected int gametime;

	protected int shownotify;

	protected int discountweapon;

	protected int showmovietime;

	protected string showmoviedate;

	public bool showmovie;

	public Promotion m_promotion;

	public bool showPromotion;

	protected long mLastLoginTicks;

	protected long mNextLoginInterval;

	public int Enegy
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public AchievementState Achievement
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public InputSensitivity TouchInputSensitivity
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public OperatingInfo OperInfo
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public void Init()
	{
	}

	public void ReviseData()
	{
	}

	public void InitWeapons(byte[] ownedWeapons)
	{
	}

	public void InitWeaponUpgrade()
	{
	}

	public void InitStorages(byte[] ownedWeapons, byte[] ownedProps)
	{
	}

	public void InitBattleStates()
	{
	}

	public void InitProps()
	{
	}

	public void InitArmors(byte[] ownedHeads, byte[] ownedBodies, byte[] ownedArms, byte[] ownedFeet, byte[] ownedBag)
	{
	}

	public void InitArmorRewards()
	{
	}

	public void InitRank()
	{
	}

	public void InitCompletedLevel()
	{
	}

	public void UnLockEquip()
	{
	}

	public void UseEnegy(int count)
	{
	}

	public void UnLockAllLevels()
	{
	}

	public void EnterGodMode()
	{
	}

	public Weapon GetWeaponInBag(int bagIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void UnlockLevelPatch()
	{
	}

	public void UnlockLevelFromCompletedLevel(short completedLevel)
	{
	}

	public int GetWeaponBagIndex(Weapon w)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetWeaponBagIndex(int propsID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<Weapon> GetBattleWeapons()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void AddExpendDollar(int dols)
	{
	}

	public void DeliverIAPItem(IAPName iapName)
	{
	}

	public bool ArmorInOneCollection()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool ArmorInOneCollection(int[] armors)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int OwnedSuitCount()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool OwnSuit(int suitID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool GetBladePad()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetBladePad(bool isBladPad)
	{
	}

	public bool GetPlayMusic()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPlayMusic(bool isPlay)
	{
	}

	public bool GetPlaySound()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPlaySound(bool isPlay)
	{
	}

	public float GetMusicVolume()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetMusicVolume(float volume)
	{
	}

	public float GetSoundVolume()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSoundVolume(float volume)
	{
	}

	public void SetAvatar(BodyType bodyType, int avatarID)
	{
	}

	public void SetAvatar(byte[] armorIDs)
	{
	}

	public void SetSuit(int avatarID)
	{
	}

	public int[] GetAvatar()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Armor GetArmor(int part)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Armor GetArmor(int part, int id)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetPropertyID(int bagIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Item GetItem(byte bagIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ClearItem(byte bagIndex)
	{
	}

	public WeaponUpgrade GetWeaponUpgrade()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void RemovePropsFromStorage(int propID)
	{
	}

	public void SetPropsToStorage(int index, int propID, int num)
	{
	}

	public void InsertPropsToStorage(int propID, int num)
	{
	}

	public byte[,] GetStorageInfo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetStorageInfo(byte[,] storage)
	{
	}

	public int GetNumFromStorage(int propID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetIndexFromStorage(int propID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetIndexAvailableFormStorage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ClearArmors()
	{
	}

	public Rank GetRank(int exp)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Rank GetRank()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<Rank> GetRankList()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<Armor> GetArmorListForUnLock()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<Weapon> GetWeaponListForUnLock()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte[,] GetStageState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetStageState(byte[,] stages)
	{
	}

	public void SetCompletedLevelId(int levelId)
	{
	}

	public short GetCompletedLevelId()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetTwitter(bool twitter)
	{
	}

	public bool GetTwitter()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetFacebook(bool facebook)
	{
	}

	public bool GetFacebook()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPurchaseRookie(bool purchaseRookie)
	{
	}

	public bool GetPurchaseRookie()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetDeadTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetDeadTimer(byte timer)
	{
	}

	public byte AtomicDeadTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool GetFirstLunchApp()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetFirstLunchApp(bool bFirst)
	{
	}

	public byte GetTimeSpan()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetTimeSpan(byte timeSpan)
	{
	}

	public void SetStageState(int stage_Idx, int subStage_Idx, int state)
	{
	}

	public byte GetStageState(int stage_Idx, int subStage_Idx)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetStage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetStage(byte stage)
	{
	}

	public byte GetSubStage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSubStage(byte subStage)
	{
	}

	public byte GetNetStage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetNetStage(byte netStage)
	{
	}

	public long GetBossDate()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetBossDate(long timer)
	{
	}

	public short GetSuccBossStage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSuccBossStage(short timer)
	{
	}

	public void AddSuccBossStage(short timer)
	{
	}

	public short GetSuccBossStageGetMithril()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSuccBossStageGetMithril(short timer)
	{
	}

	public void AddSuccBossStageGetMithril(short timer)
	{
	}

	public byte[] GetSuccSoloBoss()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetSuccSoloBoss(int level)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddSuccSoloBossStage(int level)
	{
	}

	public void SetSuccSoloBoss(byte[] succBoss)
	{
	}

	public void SetSuccSoloBoss(int levelId, int timer)
	{
	}

	public byte[] GetSuccCoopBoss()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetSuccCoopBoss(int level)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSuccCoopBoss(byte[] succBoss)
	{
	}

	public void SetSuccCoopBoss(int levelId, int timer)
	{
	}

	public void AddSuccCoopBossStage(int level)
	{
	}

	public byte[] GetSuccCoopBossGetMithril()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetSuccCoopBossGetMithril(int level)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSuccCoopBossGetMithril(byte[] succBossGetMithril)
	{
	}

	public void SetSuccCoopBossGetMithril(int levelId, int timer)
	{
	}

	public void AddSuccCoopBossGetMithril(int level)
	{
	}

	public void SetSoloSuccBossTime(DateTime data)
	{
	}

	public DateTime GetSoloSuccBossTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int[] GetBagPosition()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int[] GetPropsInBag()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetPropsNumFromBag(int propID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetBagPosition(byte[] weaponIDs)
	{
	}

	public void SetBagPosition(int index, int weaponID)
	{
	}

	public List<Item> GetItem()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<Weapon> GetWeapons()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<List<Armor>> GetArmor()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<ArmorRewards> GetArmorRewards()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetBagNum()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetBagNum(byte bagNum)
	{
	}

	public int GetDiscountWeapon()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetDiscountWeapon(int id)
	{
	}

	public int GetUseMithril()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetUseMithril(int mithril)
	{
	}

	public void AddUseMithril(int addmithril)
	{
	}

	public int GetDiscountStatus()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetDiscountStatus(int status)
	{
	}

	public string GetDiscountTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetDiscountTime(string time)
	{
	}

	public int GetGameTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetGameTime(int gtime)
	{
	}

	public void AddGameTime(int atime)
	{
	}

	public int GetShowNotify()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetShowNotify(int show)
	{
	}

	public void AddShowMovieTime()
	{
	}

	public int GetShowMovieTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetShowMovieTime(int time)
	{
	}

	public void SetShowMovieDate(string date)
	{
	}

	public string GetShowMovieDate()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetMithril()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetMithril(int _mithril)
	{
	}

	public void AddMithril(int _mithrilGot)
	{
	}

	public int GetExp()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetExp(int exp)
	{
	}

	public void AddExp(int exp)
	{
	}

	public int GetCash()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetCash(int _cash)
	{
	}

	public void AddCash(int _cash)
	{
	}

	public void SetRewardStatus(byte status)
	{
	}

	public byte GetRewardStatus()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Buy(int price)
	{
	}

	public void BuyWithMithril(int price)
	{
	}

	public int GetSaveNum()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSaveNum(int saveNum)
	{
	}

	public void SetBattleStates(IBattleState[] states)
	{
	}

	public IBattleState[] GetBattleStates()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public long GetLastLoginTicks()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetLastLoginTicks(long ticks)
	{
	}

	public long GetNextLoginInterval()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetNextLoginInterval(long interval)
	{
	}

	public void WriteBagPositionBuffer(BytesBuffer buffer)
	{
	}

	public void WriteArmorState(BytesBuffer buffer)
	{
	}

	public void WritePropsOwnNum(BytesBuffer buffer)
	{
	}

	public void WriteWeaponOwnState(BytesBuffer buffer)
	{
	}

	public void WriteArmorOwnStateHead(BytesBuffer buffer)
	{
	}

	public void WriteArmorOwnStateBody(BytesBuffer buffer)
	{
	}

	public void WriteArmorOwnStateArm(BytesBuffer buffer)
	{
	}

	public void WriteArmorOwnStateFoot(BytesBuffer buffer)
	{
	}

	public void WriteArmorOwnStateBag(BytesBuffer buffer)
	{
	}

	public void WriteBagMaxNum(BytesBuffer buffer)
	{
	}

	public void WriteExp(BytesBuffer buffer)
	{
	}

	public void WriteCash(BytesBuffer buffer)
	{
	}

	public void WriteMithril(BytesBuffer buffer)
	{
	}

	public void WriteEnergy(BytesBuffer buffer)
	{
	}

	public void WriteSaveNum(BytesBuffer buffer)
	{
	}

	public void WriteLevelId(BytesBuffer buffer)
	{
	}

	public void WriteBossDate(BytesBuffer buffer)
	{
	}

	public void WriteBossKillTime(BytesBuffer buffer)
	{
	}

	public void WriteBossDropMithrilTime(BytesBuffer buffer)
	{
	}

	public void WriteTwitter(BytesBuffer buffer)
	{
	}

	public void WriteFacebook(BytesBuffer buffer)
	{
	}

	public void WriteRewardStatus(BytesBuffer buffer)
	{
	}

	public void WriteBattleState(BytesBuffer buffer)
	{
	}

	public void WriteSuccSoloBoss(BytesBuffer buffer)
	{
	}

	public void WriteSuccCoopBoss(BytesBuffer buffer)
	{
	}

	public void WriteSuccCoopBossGetMithril(BytesBuffer buffer)
	{
	}

	public void WriteSoloSuccBossTime(BytesBuffer buffer)
	{
	}

	public void SaveBattleStates(BinaryWriter bw)
	{
	}

	public void LoadBattleStates(BinaryReader br)
	{
	}

	public void SaveData(BinaryWriter bw)
	{
	}

	public string LoadData(BinaryReader br)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte[] CryptMD5Buffer(byte[] data)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string CryptMD5String(string oriStr, string key)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool VerifyMD5(byte[] original, byte[] md5)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte[] GetBytesFromStream(Stream stream)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte[] CryptBuffer(byte[] data)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte[] DecryptBuffer(byte[] buffer)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
