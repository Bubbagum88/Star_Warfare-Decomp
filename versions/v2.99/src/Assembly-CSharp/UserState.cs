using System;
using System.Collections.Generic;
using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000242")]
public class UserState
{
	[Token(Token = "0x4000CF4")]
	[FieldOffset(Offset = "0x8")]
	public string version;

	[Token(Token = "0x4000CF5")]
	[FieldOffset(Offset = "0xC")]
	public string key;

	[Token(Token = "0x4000CF6")]
	[FieldOffset(Offset = "0x10")]
	public string md5Key;

	[Token(Token = "0x4000CF7")]
	[FieldOffset(Offset = "0x14")]
	public bool bInit;

	[Token(Token = "0x4000CF8")]
	[FieldOffset(Offset = "0x18")]
	protected int[] avatar;

	[Token(Token = "0x4000CF9")]
	[FieldOffset(Offset = "0x1C")]
	protected List<Weapon> weaponList;

	[Token(Token = "0x4000CFA")]
	[FieldOffset(Offset = "0x20")]
	protected List<Item> itemList;

	[Token(Token = "0x4000CFB")]
	[FieldOffset(Offset = "0x24")]
	protected int[] bagPosition;

	[Token(Token = "0x4000CFC")]
	[FieldOffset(Offset = "0x28")]
	protected byte bagNum;

	[Token(Token = "0x4000CFE")]
	[FieldOffset(Offset = "0x30")]
	protected string mithril;

	[Token(Token = "0x4000CFF")]
	[FieldOffset(Offset = "0x34")]
	protected string cash;

	[Token(Token = "0x4000D00")]
	[FieldOffset(Offset = "0x38")]
	protected int exp;

	[Token(Token = "0x4000D01")]
	[FieldOffset(Offset = "0x3C")]
	protected int saveNum;

	[Token(Token = "0x4000D02")]
	[FieldOffset(Offset = "0x40")]
	protected List<Rank> rankList;

	[Token(Token = "0x4000D03")]
	[FieldOffset(Offset = "0x44")]
	protected byte[,] stageState;

	[Token(Token = "0x4000D04")]
	[FieldOffset(Offset = "0x48")]
	protected byte stageIdx;

	[Token(Token = "0x4000D05")]
	[FieldOffset(Offset = "0x49")]
	protected byte subStageIdx;

	[Token(Token = "0x4000D06")]
	[FieldOffset(Offset = "0x4A")]
	protected byte netStageIdx;

	[Token(Token = "0x4000D07")]
	[FieldOffset(Offset = "0x4C")]
	public List<List<Armor>> armorList;

	[Token(Token = "0x4000D08")]
	[FieldOffset(Offset = "0x50")]
	public List<ArmorRewards> armorRewardList;

	[Token(Token = "0x4000D09")]
	[FieldOffset(Offset = "0x54")]
	public WeaponUpgrade weaponUpgrade;

	[Token(Token = "0x4000D0A")]
	[FieldOffset(Offset = "0x58")]
	protected byte[,] storageInfo;

	[Token(Token = "0x4000D0B")]
	[FieldOffset(Offset = "0x5C")]
	protected bool bPlayMusic;

	[Token(Token = "0x4000D0C")]
	[FieldOffset(Offset = "0x5D")]
	protected bool bPlaySound;

	[Token(Token = "0x4000D0D")]
	[FieldOffset(Offset = "0x5E")]
	protected bool bBladePad;

	[Token(Token = "0x4000D0E")]
	[FieldOffset(Offset = "0x60")]
	protected float musicVolume;

	[Token(Token = "0x4000D0F")]
	[FieldOffset(Offset = "0x64")]
	protected float soundVolume;

	[Token(Token = "0x4000D10")]
	[FieldOffset(Offset = "0x68")]
	protected byte timeSpan;

	[Token(Token = "0x4000D11")]
	[FieldOffset(Offset = "0x6A")]
	protected short succBossStage;

	[Token(Token = "0x4000D12")]
	[FieldOffset(Offset = "0x6C")]
	protected short succBossStageGetMithril;

	[Token(Token = "0x4000D13")]
	[FieldOffset(Offset = "0x70")]
	protected long bossDate;

	[Token(Token = "0x4000D15")]
	[FieldOffset(Offset = "0x7C")]
	protected bool bFirstLunchApp;

	[Token(Token = "0x4000D17")]
	[FieldOffset(Offset = "0x84")]
	protected byte deadTimer;

	[Token(Token = "0x4000D18")]
	[FieldOffset(Offset = "0x86")]
	protected short completedLevelId;

	[Token(Token = "0x4000D19")]
	[FieldOffset(Offset = "0x88")]
	protected IBattleState[] battleStates;

	[Token(Token = "0x4000D1B")]
	[FieldOffset(Offset = "0x90")]
	public bool bTwitter;

	[Token(Token = "0x4000D1C")]
	[FieldOffset(Offset = "0x91")]
	public bool bFacebook;

	[Token(Token = "0x4000D1D")]
	[FieldOffset(Offset = "0x92")]
	public bool bGotoIAP;

	[Token(Token = "0x4000D1E")]
	[FieldOffset(Offset = "0x94")]
	protected byte[] succSoloBoss;

	[Token(Token = "0x4000D1F")]
	[FieldOffset(Offset = "0x98")]
	protected byte[] succCoopBoss;

	[Token(Token = "0x4000D20")]
	[FieldOffset(Offset = "0x9C")]
	protected byte[] succCoopBossGetMithril;

	[Token(Token = "0x4000D21")]
	[FieldOffset(Offset = "0xA0")]
	protected DateTime soloSuccBossTime;

	[Token(Token = "0x4000D22")]
	[FieldOffset(Offset = "0xB0")]
	public bool bPurchaseRookie;

	[Token(Token = "0x4000D23")]
	[FieldOffset(Offset = "0xB1")]
	public bool bPurchaseSergeant;

	[Token(Token = "0x4000D24")]
	[FieldOffset(Offset = "0xB4")]
	protected readonly object syncMithrilLock;

	[Token(Token = "0x4000D25")]
	[FieldOffset(Offset = "0xB8")]
	public bool showRewardMsg;

	[Token(Token = "0x4000D26")]
	[FieldOffset(Offset = "0xBC")]
	public string rewardAdsName;

	[Token(Token = "0x4000D27")]
	[FieldOffset(Offset = "0xC0")]
	public int rewardNumber;

	[Token(Token = "0x4000D28")]
	[FieldOffset(Offset = "0xC4")]
	protected byte showRewardRunningStatus;

	[Token(Token = "0x4000D29")]
	[FieldOffset(Offset = "0xC8")]
	protected int usemithrils;

	[Token(Token = "0x4000D2A")]
	[FieldOffset(Offset = "0xCC")]
	protected int discountstatus;

	[Token(Token = "0x4000D2B")]
	[FieldOffset(Offset = "0xD0")]
	protected string discounttime;

	[Token(Token = "0x4000D2C")]
	[FieldOffset(Offset = "0xD4")]
	protected int gametime;

	[Token(Token = "0x4000D2D")]
	[FieldOffset(Offset = "0xD8")]
	protected int shownotify;

	[Token(Token = "0x4000D2E")]
	[FieldOffset(Offset = "0xDC")]
	protected int discountweapon;

	[Token(Token = "0x4000D2F")]
	[FieldOffset(Offset = "0xE0")]
	protected int showmovietime;

	[Token(Token = "0x4000D30")]
	[FieldOffset(Offset = "0xE4")]
	protected string showmoviedate;

	[Token(Token = "0x4000D31")]
	[FieldOffset(Offset = "0xE8")]
	public bool showmovie;

	[Token(Token = "0x4000D32")]
	[FieldOffset(Offset = "0xEC")]
	public Promotion m_promotion;

	[Token(Token = "0x4000D33")]
	[FieldOffset(Offset = "0xF0")]
	public bool showPromotion;

	[Token(Token = "0x4000D34")]
	[FieldOffset(Offset = "0xF8")]
	protected long mLastLoginTicks;

	[Token(Token = "0x4000D35")]
	[FieldOffset(Offset = "0x100")]
	protected long mNextLoginInterval;

	[Token(Token = "0x4000D36")]
	[FieldOffset(Offset = "0x108")]
	protected bool isShowTutorial2;

	[Token(Token = "0x4000D37")]
	[FieldOffset(Offset = "0x10C")]
	protected string role_name;

	[Token(Token = "0x170001DC")]
	[field: Token(Token = "0x4000CFD")]
	[field: FieldOffset(Offset = "0x2C")]
	[field: AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C95A8", Offset = "0x3C95A8")]
	[field: AttributeAttribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C95A8", Offset = "0x3C95A8")]
	public int Enegy
	{
		[Token(Token = "0x6000F39")]
		[Address(RVA = "0x2B753C", Offset = "0x2B753C", VA = "0x2B753C")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9678", Offset = "0x3C9678")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000F3A")]
		[Address(RVA = "0x2B7544", Offset = "0x2B7544", VA = "0x2B7544")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9688", Offset = "0x3C9688")]
		set
		{
		}
	}

	[Token(Token = "0x170001DD")]
	[field: Token(Token = "0x4000D14")]
	[field: FieldOffset(Offset = "0x78")]
	[field: AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C95DC", Offset = "0x3C95DC")]
	[field: AttributeAttribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C95DC", Offset = "0x3C95DC")]
	public AchievementState Achievement
	{
		[Token(Token = "0x6000F3B")]
		[Address(RVA = "0x2B754C", Offset = "0x2B754C", VA = "0x2B754C")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9698", Offset = "0x3C9698")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000F3C")]
		[Address(RVA = "0x2B7554", Offset = "0x2B7554", VA = "0x2B7554")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C96A8", Offset = "0x3C96A8")]
		set
		{
		}
	}

	[Token(Token = "0x170001DE")]
	[field: Token(Token = "0x4000D16")]
	[field: FieldOffset(Offset = "0x80")]
	[field: AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9610", Offset = "0x3C9610")]
	[field: AttributeAttribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9610", Offset = "0x3C9610")]
	public InputSensitivity TouchInputSensitivity
	{
		[Token(Token = "0x6000F3D")]
		[Address(RVA = "0x2B755C", Offset = "0x2B755C", VA = "0x2B755C")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C96B8", Offset = "0x3C96B8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000F3E")]
		[Address(RVA = "0x2B7564", Offset = "0x2B7564", VA = "0x2B7564")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C96C8", Offset = "0x3C96C8")]
		set
		{
		}
	}

	[Token(Token = "0x170001DF")]
	[field: Token(Token = "0x4000D1A")]
	[field: FieldOffset(Offset = "0x8C")]
	[field: AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9644", Offset = "0x3C9644")]
	[field: AttributeAttribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9644", Offset = "0x3C9644")]
	public OperatingInfo OperInfo
	{
		[Token(Token = "0x6000F3F")]
		[Address(RVA = "0x2B756C", Offset = "0x2B756C", VA = "0x2B756C")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C96D8", Offset = "0x3C96D8")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000F40")]
		[Address(RVA = "0x2B7534", Offset = "0x2B7534", VA = "0x2B7534")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C96E8", Offset = "0x3C96E8")]
		set
		{
		}
	}

	[Token(Token = "0x6000F38")]
	[Address(RVA = "0x2B6C08", Offset = "0x2B6C08", VA = "0x2B6C08")]
	public UserState()
	{
	}

	[Token(Token = "0x6000F41")]
	[Address(RVA = "0x2B7574", Offset = "0x2B7574", VA = "0x2B7574")]
	public void Init()
	{
	}

	[Token(Token = "0x6000F42")]
	[Address(RVA = "0x2B9204", Offset = "0x2B9204", VA = "0x2B9204")]
	public void ReviseData()
	{
	}

	[Token(Token = "0x6000F43")]
	[Address(RVA = "0x2B8158", Offset = "0x2B8158", VA = "0x2B8158")]
	public void InitWeapons(byte[] ownedWeapons)
	{
	}

	[Token(Token = "0x6000F44")]
	[Address(RVA = "0x2B953C", Offset = "0x2B953C", VA = "0x2B953C")]
	public void InitWeaponUpgrade()
	{
	}

	[Token(Token = "0x6000F45")]
	[Address(RVA = "0x2B98FC", Offset = "0x2B98FC", VA = "0x2B98FC")]
	public void InitStorages(byte[] ownedWeapons, byte[] ownedProps)
	{
	}

	[Token(Token = "0x6000F46")]
	[Address(RVA = "0x2B90F4", Offset = "0x2B90F4", VA = "0x2B90F4")]
	public void InitBattleStates()
	{
	}

	[Token(Token = "0x6000F47")]
	[Address(RVA = "0x2B9C6C", Offset = "0x2B9C6C", VA = "0x2B9C6C")]
	public void InitProps()
	{
	}

	[Token(Token = "0x6000F48")]
	[Address(RVA = "0x2B830C", Offset = "0x2B830C", VA = "0x2B830C")]
	public void InitArmors(byte[] ownedHeads, byte[] ownedBodies, byte[] ownedArms, byte[] ownedFeet, byte[] ownedBag)
	{
	}

	[Token(Token = "0x6000F49")]
	[Address(RVA = "0x2B9EC0", Offset = "0x2B9EC0", VA = "0x2B9EC0")]
	public void InitArmorRewards()
	{
	}

	[Token(Token = "0x6000F4A")]
	[Address(RVA = "0x2BA008", Offset = "0x2BA008", VA = "0x2BA008")]
	public void InitRank()
	{
	}

	[Token(Token = "0x6000F4B")]
	[Address(RVA = "0x2BA15C", Offset = "0x2BA15C", VA = "0x2BA15C")]
	public void InitCompletedLevel()
	{
	}

	[Token(Token = "0x6000F4C")]
	[Address(RVA = "0x2BA710", Offset = "0x2BA710", VA = "0x2BA710")]
	public void UnLockEquip()
	{
	}

	[Token(Token = "0x6000F4D")]
	[Address(RVA = "0x2BAAA8", Offset = "0x2BAAA8", VA = "0x2BAAA8")]
	public void UseEnegy(int count)
	{
	}

	[Token(Token = "0x6000F4E")]
	[Address(RVA = "0x2BADC0", Offset = "0x2BADC0", VA = "0x2BADC0")]
	public void UnLockAllLevels()
	{
	}

	[Token(Token = "0x6000F4F")]
	[Address(RVA = "0x2BAF4C", Offset = "0x2BAF4C", VA = "0x2BAF4C")]
	public void EnterGodMode()
	{
	}

	[Token(Token = "0x6000F50")]
	[Address(RVA = "0x2BAF88", Offset = "0x2BAF88", VA = "0x2BAF88")]
	public Weapon GetWeaponInBag(int bagIndex)
	{
		return null;
	}

	[Token(Token = "0x6000F51")]
	[Address(RVA = "0x2BB028", Offset = "0x2BB028", VA = "0x2BB028")]
	public void UnlockLevelPatch()
	{
	}

	[Token(Token = "0x6000F52")]
	[Address(RVA = "0x2BA348", Offset = "0x2BA348", VA = "0x2BA348")]
	public void UnlockLevelFromCompletedLevel(short completedLevel)
	{
	}

	[Token(Token = "0x6000F53")]
	[Address(RVA = "0x2BB214", Offset = "0x2BB214", VA = "0x2BB214")]
	public int GetWeaponBagIndex(Weapon w)
	{
		return default;
	}

	[Token(Token = "0x6000F54")]
	[Address(RVA = "0x2B9C00", Offset = "0x2B9C00", VA = "0x2B9C00")]
	public int GetWeaponBagIndex(int propsID)
	{
		return default;
	}

	[Token(Token = "0x6000F55")]
	[Address(RVA = "0x2BB29C", Offset = "0x2BB29C", VA = "0x2BB29C")]
	public List<Weapon> GetBattleWeapons()
	{
		return null;
	}

	[Token(Token = "0x6000F56")]
	[Address(RVA = "0x2BB3C0", Offset = "0x2BB3C0", VA = "0x2BB3C0")]
	private void AddExpendDollar(int dols)
	{
	}

	[Token(Token = "0x6000F57")]
	[Address(RVA = "0x2BB3D8", Offset = "0x2BB3D8", VA = "0x2BB3D8")]
	public void DeliverIAPItem(IAPName iapName)
	{
	}

	[Token(Token = "0x6000F58")]
	[Address(RVA = "0x2BBEA4", Offset = "0x2BBEA4", VA = "0x2BBEA4")]
	public bool ArmorInOneCollection()
	{
		return default;
	}

	[Token(Token = "0x6000F59")]
	[Address(RVA = "0x2BC09C", Offset = "0x2BC09C", VA = "0x2BC09C")]
	public bool ArmorInOneCollection(int[] armors)
	{
		return default;
	}

	[Token(Token = "0x6000F5A")]
	[Address(RVA = "0x2BC21C", Offset = "0x2BC21C", VA = "0x2BC21C")]
	public int OwnedSuitCount()
	{
		return default;
	}

	[Token(Token = "0x6000F5B")]
	[Address(RVA = "0x2BC464", Offset = "0x2BC464", VA = "0x2BC464")]
	public bool OwnSuit(int suitID)
	{
		return default;
	}

	[Token(Token = "0x6000F5C")]
	[Address(RVA = "0x2BC63C", Offset = "0x2BC63C", VA = "0x2BC63C")]
	public string GetRoleName()
	{
		return null;
	}

	[Token(Token = "0x6000F5D")]
	[Address(RVA = "0x2BC644", Offset = "0x2BC644", VA = "0x2BC644")]
	public void SetRoleName(string name)
	{
	}

	[Token(Token = "0x6000F5E")]
	[Address(RVA = "0x2BC64C", Offset = "0x2BC64C", VA = "0x2BC64C")]
	public bool GetPlayMusic()
	{
		return default;
	}

	[Token(Token = "0x6000F5F")]
	[Address(RVA = "0x2BC654", Offset = "0x2BC654", VA = "0x2BC654")]
	public void SetPlayMusic(bool isPlay)
	{
	}

	[Token(Token = "0x6000F60")]
	[Address(RVA = "0x2BC738", Offset = "0x2BC738", VA = "0x2BC738")]
	public bool GetPlaySound()
	{
		return default;
	}

	[Token(Token = "0x6000F61")]
	[Address(RVA = "0x2BC740", Offset = "0x2BC740", VA = "0x2BC740")]
	public void SetPlaySound(bool isPlay)
	{
	}

	[Token(Token = "0x6000F62")]
	[Address(RVA = "0x2BC824", Offset = "0x2BC824", VA = "0x2BC824")]
	public float GetMusicVolume()
	{
		return default;
	}

	[Token(Token = "0x6000F63")]
	[Address(RVA = "0x2BC82C", Offset = "0x2BC82C", VA = "0x2BC82C")]
	public void SetMusicVolume(float volume)
	{
	}

	[Token(Token = "0x6000F64")]
	[Address(RVA = "0x2BC914", Offset = "0x2BC914", VA = "0x2BC914")]
	public float GetSoundVolume()
	{
		return default;
	}

	[Token(Token = "0x6000F65")]
	[Address(RVA = "0x2BC91C", Offset = "0x2BC91C", VA = "0x2BC91C")]
	public void SetSoundVolume(float volume)
	{
	}

	[Token(Token = "0x6000F66")]
	[Address(RVA = "0x2BBCBC", Offset = "0x2BBCBC", VA = "0x2BBCBC")]
	public void SetAvatar(BodyType bodyType, int avatarID)
	{
	}

	[Token(Token = "0x6000F67")]
	[Address(RVA = "0x2B8D00", Offset = "0x2B8D00", VA = "0x2B8D00")]
	public void SetAvatar(byte[] armorIDs)
	{
	}

	[Token(Token = "0x6000F68")]
	[Address(RVA = "0x2B7450", Offset = "0x2B7450", VA = "0x2B7450")]
	public void SetSuit(int avatarID)
	{
	}

	[Token(Token = "0x6000F69")]
	[Address(RVA = "0x2B9038", Offset = "0x2B9038", VA = "0x2B9038")]
	public int[] GetAvatar()
	{
		return null;
	}

	[Token(Token = "0x6000F6A")]
	[Address(RVA = "0x2BBFC4", Offset = "0x2BBFC4", VA = "0x2BBFC4")]
	public Armor GetArmor(int part)
	{
		return null;
	}

	[Token(Token = "0x6000F6B")]
	[Address(RVA = "0x2B9040", Offset = "0x2B9040", VA = "0x2B9040")]
	public Armor GetArmor(int part, int id)
	{
		return null;
	}

	[Token(Token = "0x6000F6C")]
	[Address(RVA = "0x2B94E8", Offset = "0x2B94E8", VA = "0x2B94E8")]
	public int GetPropertyID(int bagIndex)
	{
		return default;
	}

	[Token(Token = "0x6000F6D")]
	[Address(RVA = "0x2BCA0C", Offset = "0x2BCA0C", VA = "0x2BCA0C")]
	public Item GetItem(byte bagIndex)
	{
		return null;
	}

	[Token(Token = "0x6000F6E")]
	[Address(RVA = "0x2BCAA4", Offset = "0x2BCAA4", VA = "0x2BCAA4")]
	public void ClearItem(byte bagIndex)
	{
	}

	[Token(Token = "0x6000F6F")]
	[Address(RVA = "0x2BCAF8", Offset = "0x2BCAF8", VA = "0x2BCAF8")]
	public WeaponUpgrade GetWeaponUpgrade()
	{
		return null;
	}

	[Token(Token = "0x6000F70")]
	[Address(RVA = "0x2BCB00", Offset = "0x2BCB00", VA = "0x2BCB00")]
	public void RemovePropsFromStorage(int propID)
	{
	}

	[Token(Token = "0x6000F71")]
	[Address(RVA = "0x2BCCD4", Offset = "0x2BCCD4", VA = "0x2BCCD4")]
	public void SetPropsToStorage(int index, int propID, int num)
	{
	}

	[Token(Token = "0x6000F72")]
	[Address(RVA = "0x2B9AD0", Offset = "0x2B9AD0", VA = "0x2B9AD0")]
	public void InsertPropsToStorage(int propID, int num)
	{
	}

	[Token(Token = "0x6000F73")]
	[Address(RVA = "0x2BCE3C", Offset = "0x2BCE3C", VA = "0x2BCE3C")]
	public byte[,] GetStorageInfo()
	{
		return null;
	}

	[Token(Token = "0x6000F74")]
	[Address(RVA = "0x2B8AF8", Offset = "0x2B8AF8", VA = "0x2B8AF8")]
	public void SetStorageInfo(byte[,] storage)
	{
	}

	[Token(Token = "0x6000F75")]
	[Address(RVA = "0x2BBD54", Offset = "0x2BBD54", VA = "0x2BBD54")]
	public int GetNumFromStorage(int propID)
	{
		return default;
	}

	[Token(Token = "0x6000F76")]
	[Address(RVA = "0x2BCC24", Offset = "0x2BCC24", VA = "0x2BCC24")]
	public int GetIndexFromStorage(int propID)
	{
		return default;
	}

	[Token(Token = "0x6000F77")]
	[Address(RVA = "0x2BCD90", Offset = "0x2BCD90", VA = "0x2BCD90")]
	public int GetIndexAvailableFormStorage()
	{
		return default;
	}

	[Token(Token = "0x6000F78")]
	[Address(RVA = "0x2B9DBC", Offset = "0x2B9DBC", VA = "0x2B9DBC")]
	public void ClearArmors()
	{
	}

	[Token(Token = "0x6000F79")]
	[Address(RVA = "0x2BA9A0", Offset = "0x2BA9A0", VA = "0x2BA9A0")]
	public Rank GetRank(int exp)
	{
		return null;
	}

	[Token(Token = "0x6000F7A")]
	[Address(RVA = "0x2BCE44", Offset = "0x2BCE44", VA = "0x2BCE44")]
	public Rank GetRank()
	{
		return null;
	}

	[Token(Token = "0x6000F7B")]
	[Address(RVA = "0x2BCE54", Offset = "0x2BCE54", VA = "0x2BCE54")]
	public List<Rank> GetRankList()
	{
		return null;
	}

	[Token(Token = "0x6000F7C")]
	[Address(RVA = "0x2BCE5C", Offset = "0x2BCE5C", VA = "0x2BCE5C")]
	public List<Armor> GetArmorListForUnLock()
	{
		return null;
	}

	[Token(Token = "0x6000F7D")]
	[Address(RVA = "0x2BD078", Offset = "0x2BD078", VA = "0x2BD078")]
	public List<Weapon> GetWeaponListForUnLock()
	{
		return null;
	}

	[Token(Token = "0x6000F7E")]
	[Address(RVA = "0x2BD1E8", Offset = "0x2BD1E8", VA = "0x2BD1E8")]
	public byte[,] GetStageState()
	{
		return null;
	}

	[Token(Token = "0x6000F7F")]
	[Address(RVA = "0x2B8D88", Offset = "0x2B8D88", VA = "0x2B8D88")]
	public void SetStageState(byte[,] stages)
	{
	}

	[Token(Token = "0x6000F80")]
	[Address(RVA = "0x2BD1F0", Offset = "0x2BD1F0", VA = "0x2BD1F0")]
	public void SetCompletedLevelId(int levelId)
	{
	}

	[Token(Token = "0x6000F81")]
	[Address(RVA = "0x2BD1F8", Offset = "0x2BD1F8", VA = "0x2BD1F8")]
	public short GetCompletedLevelId()
	{
		return default;
	}

	[Token(Token = "0x6000F82")]
	[Address(RVA = "0x2BD200", Offset = "0x2BD200", VA = "0x2BD200")]
	public void SetTwitter(bool twitter)
	{
	}

	[Token(Token = "0x6000F83")]
	[Address(RVA = "0x2BD208", Offset = "0x2BD208", VA = "0x2BD208")]
	public bool GetTwitter()
	{
		return default;
	}

	[Token(Token = "0x6000F84")]
	[Address(RVA = "0x2BD210", Offset = "0x2BD210", VA = "0x2BD210")]
	public void SetFacebook(bool facebook)
	{
	}

	[Token(Token = "0x6000F85")]
	[Address(RVA = "0x2BD218", Offset = "0x2BD218", VA = "0x2BD218")]
	public bool GetFacebook()
	{
		return default;
	}

	[Token(Token = "0x6000F86")]
	[Address(RVA = "0x2BD220", Offset = "0x2BD220", VA = "0x2BD220")]
	public void SetPurchaseRookie(bool purchaseRookie)
	{
	}

	[Token(Token = "0x6000F87")]
	[Address(RVA = "0x2BD228", Offset = "0x2BD228", VA = "0x2BD228")]
	public bool GetPurchaseRookie()
	{
		return default;
	}

	[Token(Token = "0x6000F88")]
	[Address(RVA = "0x2BD230", Offset = "0x2BD230", VA = "0x2BD230")]
	public void SetPurchaseSergeant(bool purchaseSergeant)
	{
	}

	[Token(Token = "0x6000F89")]
	[Address(RVA = "0x2BD238", Offset = "0x2BD238", VA = "0x2BD238")]
	public bool GetPurchaseSergeant()
	{
		return default;
	}

	[Token(Token = "0x6000F8A")]
	[Address(RVA = "0x2BD240", Offset = "0x2BD240", VA = "0x2BD240")]
	public byte GetDeadTimer()
	{
		return default;
	}

	[Token(Token = "0x6000F8B")]
	[Address(RVA = "0x2BD248", Offset = "0x2BD248", VA = "0x2BD248")]
	public void SetDeadTimer(byte timer)
	{
	}

	[Token(Token = "0x6000F8C")]
	[Address(RVA = "0x2BD250", Offset = "0x2BD250", VA = "0x2BD250")]
	public byte AtomicDeadTimer()
	{
		return default;
	}

	[Token(Token = "0x6000F8D")]
	[Address(RVA = "0x2BD280", Offset = "0x2BD280", VA = "0x2BD280")]
	public bool GetFirstLunchApp()
	{
		return default;
	}

	[Token(Token = "0x6000F8E")]
	[Address(RVA = "0x2BD288", Offset = "0x2BD288", VA = "0x2BD288")]
	public void SetFirstLunchApp(bool bFirst)
	{
	}

	[Token(Token = "0x6000F8F")]
	[Address(RVA = "0x2BD290", Offset = "0x2BD290", VA = "0x2BD290")]
	public byte GetTimeSpan()
	{
		return default;
	}

	[Token(Token = "0x6000F90")]
	[Address(RVA = "0x2BD298", Offset = "0x2BD298", VA = "0x2BD298")]
	public void SetTimeSpan(byte timeSpan)
	{
	}

	[Token(Token = "0x6000F91")]
	[Address(RVA = "0x2BAEE0", Offset = "0x2BAEE0", VA = "0x2BAEE0")]
	public void SetStageState(int stage_Idx, int subStage_Idx, int state)
	{
	}

	[Token(Token = "0x6000F92")]
	[Address(RVA = "0x2BD2A0", Offset = "0x2BD2A0", VA = "0x2BD2A0")]
	public byte GetStageState(int stage_Idx, int subStage_Idx)
	{
		return default;
	}

	[Token(Token = "0x6000F93")]
	[Address(RVA = "0x2BD308", Offset = "0x2BD308", VA = "0x2BD308")]
	public byte GetStage()
	{
		return default;
	}

	[Token(Token = "0x6000F94")]
	[Address(RVA = "0x2BD310", Offset = "0x2BD310", VA = "0x2BD310")]
	public void SetStage(byte stage)
	{
	}

	[Token(Token = "0x6000F95")]
	[Address(RVA = "0x2BD318", Offset = "0x2BD318", VA = "0x2BD318")]
	public byte GetSubStage()
	{
		return default;
	}

	[Token(Token = "0x6000F96")]
	[Address(RVA = "0x2BD320", Offset = "0x2BD320", VA = "0x2BD320")]
	public void SetSubStage(byte subStage)
	{
	}

	[Token(Token = "0x6000F97")]
	[Address(RVA = "0x2BD328", Offset = "0x2BD328", VA = "0x2BD328")]
	public byte GetNetStage()
	{
		return default;
	}

	[Token(Token = "0x6000F98")]
	[Address(RVA = "0x2BD330", Offset = "0x2BD330", VA = "0x2BD330")]
	public void SetNetStage(byte netStage)
	{
	}

	[Token(Token = "0x6000F99")]
	[Address(RVA = "0x2BD338", Offset = "0x2BD338", VA = "0x2BD338")]
	public long GetBossDate()
	{
		return default;
	}

	[Token(Token = "0x6000F9A")]
	[Address(RVA = "0x2BD340", Offset = "0x2BD340", VA = "0x2BD340")]
	public void SetBossDate(long timer)
	{
	}

	[Token(Token = "0x6000F9B")]
	[Address(RVA = "0x2BD350", Offset = "0x2BD350", VA = "0x2BD350")]
	public short GetSuccBossStage()
	{
		return default;
	}

	[Token(Token = "0x6000F9C")]
	[Address(RVA = "0x2BD368", Offset = "0x2BD368", VA = "0x2BD368")]
	public void SetSuccBossStage(short timer)
	{
	}

	[Token(Token = "0x6000F9D")]
	[Address(RVA = "0x2BD370", Offset = "0x2BD370", VA = "0x2BD370")]
	public void AddSuccBossStage(short timer)
	{
	}

	[Token(Token = "0x6000F9E")]
	[Address(RVA = "0x2BD38C", Offset = "0x2BD38C", VA = "0x2BD38C")]
	public short GetSuccBossStageGetMithril()
	{
		return default;
	}

	[Token(Token = "0x6000F9F")]
	[Address(RVA = "0x2BD394", Offset = "0x2BD394", VA = "0x2BD394")]
	public void SetSuccBossStageGetMithril(short timer)
	{
	}

	[Token(Token = "0x6000FA0")]
	[Address(RVA = "0x2BD39C", Offset = "0x2BD39C", VA = "0x2BD39C")]
	public void AddSuccBossStageGetMithril(short timer)
	{
	}

	[Token(Token = "0x6000FA1")]
	[Address(RVA = "0x2BD3AC", Offset = "0x2BD3AC", VA = "0x2BD3AC")]
	public byte[] GetSuccSoloBoss()
	{
		return null;
	}

	[Token(Token = "0x6000FA2")]
	[Address(RVA = "0x2BD3B4", Offset = "0x2BD3B4", VA = "0x2BD3B4")]
	public int GetSuccSoloBoss(int level)
	{
		return default;
	}

	[Token(Token = "0x6000FA3")]
	[Address(RVA = "0x2BD420", Offset = "0x2BD420", VA = "0x2BD420")]
	public void AddSuccSoloBossStage(int level)
	{
	}

	[Token(Token = "0x6000FA4")]
	[Address(RVA = "0x2B8EAC", Offset = "0x2B8EAC", VA = "0x2B8EAC")]
	public void SetSuccSoloBoss(byte[] succBoss)
	{
	}

	[Token(Token = "0x6000FA5")]
	[Address(RVA = "0x2BD4F4", Offset = "0x2BD4F4", VA = "0x2BD4F4")]
	public void SetSuccSoloBoss(int levelId, int timer)
	{
	}

	[Token(Token = "0x6000FA6")]
	[Address(RVA = "0x2BD558", Offset = "0x2BD558", VA = "0x2BD558")]
	public byte[] GetSuccCoopBoss()
	{
		return null;
	}

	[Token(Token = "0x6000FA7")]
	[Address(RVA = "0x2BD560", Offset = "0x2BD560", VA = "0x2BD560")]
	public int GetSuccCoopBoss(int level)
	{
		return default;
	}

	[Token(Token = "0x6000FA8")]
	[Address(RVA = "0x2B8F30", Offset = "0x2B8F30", VA = "0x2B8F30")]
	public void SetSuccCoopBoss(byte[] succBoss)
	{
	}

	[Token(Token = "0x6000FA9")]
	[Address(RVA = "0x2BD5CC", Offset = "0x2BD5CC", VA = "0x2BD5CC")]
	public void SetSuccCoopBoss(int levelId, int timer)
	{
	}

	[Token(Token = "0x6000FAA")]
	[Address(RVA = "0x2BD630", Offset = "0x2BD630", VA = "0x2BD630")]
	public void AddSuccCoopBossStage(int level)
	{
	}

	[Token(Token = "0x6000FAB")]
	[Address(RVA = "0x2BD704", Offset = "0x2BD704", VA = "0x2BD704")]
	public byte[] GetSuccCoopBossGetMithril()
	{
		return null;
	}

	[Token(Token = "0x6000FAC")]
	[Address(RVA = "0x2BD70C", Offset = "0x2BD70C", VA = "0x2BD70C")]
	public int GetSuccCoopBossGetMithril(int level)
	{
		return default;
	}

	[Token(Token = "0x6000FAD")]
	[Address(RVA = "0x2B8FB4", Offset = "0x2B8FB4", VA = "0x2B8FB4")]
	public void SetSuccCoopBossGetMithril(byte[] succBossGetMithril)
	{
	}

	[Token(Token = "0x6000FAE")]
	[Address(RVA = "0x2BD778", Offset = "0x2BD778", VA = "0x2BD778")]
	public void SetSuccCoopBossGetMithril(int levelId, int timer)
	{
	}

	[Token(Token = "0x6000FAF")]
	[Address(RVA = "0x2BD7DC", Offset = "0x2BD7DC", VA = "0x2BD7DC")]
	public void AddSuccCoopBossGetMithril(int level)
	{
	}

	[Token(Token = "0x6000FB0")]
	[Address(RVA = "0x2BD8B0", Offset = "0x2BD8B0", VA = "0x2BD8B0")]
	public void SetSoloSuccBossTime(DateTime data)
	{
	}

	[Token(Token = "0x6000FB1")]
	[Address(RVA = "0x2B4A7C", Offset = "0x2B4A7C", VA = "0x2B4A7C")]
	public DateTime GetSoloSuccBossTime()
	{
		return default;
	}

	[Token(Token = "0x6000FB2")]
	[Address(RVA = "0x2BD8C8", Offset = "0x2BD8C8", VA = "0x2BD8C8")]
	public int[] GetBagPosition()
	{
		return null;
	}

	[Token(Token = "0x6000FB3")]
	[Address(RVA = "0x2BD8D0", Offset = "0x2BD8D0", VA = "0x2BD8D0")]
	public int[] GetPropsInBag()
	{
		return null;
	}

	[Token(Token = "0x6000FB4")]
	[Address(RVA = "0x2BBE4C", Offset = "0x2BBE4C", VA = "0x2BBE4C")]
	public int GetPropsNumFromBag(int propID)
	{
		return default;
	}

	[Token(Token = "0x6000FB5")]
	[Address(RVA = "0x2B8C78", Offset = "0x2B8C78", VA = "0x2B8C78")]
	public void SetBagPosition(byte[] weaponIDs)
	{
	}

	[Token(Token = "0x6000FB6")]
	[Address(RVA = "0x2BBD10", Offset = "0x2BBD10", VA = "0x2BBD10")]
	public void SetBagPosition(int index, int weaponID)
	{
	}

	[Token(Token = "0x6000FB7")]
	[Address(RVA = "0x2BDA04", Offset = "0x2BDA04", VA = "0x2BDA04")]
	public List<Item> GetItem()
	{
		return null;
	}

	[Token(Token = "0x6000FB8")]
	[Address(RVA = "0x2BBD00", Offset = "0x2BBD00", VA = "0x2BBD00")]
	public List<Weapon> GetWeapons()
	{
		return null;
	}

	[Token(Token = "0x6000FB9")]
	[Address(RVA = "0x2BCA04", Offset = "0x2BCA04", VA = "0x2BCA04")]
	public List<List<Armor>> GetArmor()
	{
		return null;
	}

	[Token(Token = "0x6000FBA")]
	[Address(RVA = "0x2BDA0C", Offset = "0x2BDA0C", VA = "0x2BDA0C")]
	public List<ArmorRewards> GetArmorRewards()
	{
		return null;
	}

	[Token(Token = "0x6000FBB")]
	[Address(RVA = "0x2BDA14", Offset = "0x2BDA14", VA = "0x2BDA14")]
	public byte GetBagNum()
	{
		return default;
	}

	[Token(Token = "0x6000FBC")]
	[Address(RVA = "0x2B90EC", Offset = "0x2B90EC", VA = "0x2B90EC")]
	public void SetBagNum(byte bagNum)
	{
	}

	[Token(Token = "0x6000FBD")]
	[Address(RVA = "0x2BDA1C", Offset = "0x2BDA1C", VA = "0x2BDA1C")]
	public int GetDiscountWeapon()
	{
		return default;
	}

	[Token(Token = "0x6000FBE")]
	[Address(RVA = "0x2BDA24", Offset = "0x2BDA24", VA = "0x2BDA24")]
	public void SetDiscountWeapon(int id)
	{
	}

	[Token(Token = "0x6000FBF")]
	[Address(RVA = "0x2BDA2C", Offset = "0x2BDA2C", VA = "0x2BDA2C")]
	public int GetUseMithril()
	{
		return default;
	}

	[Token(Token = "0x6000FC0")]
	[Address(RVA = "0x2BDA34", Offset = "0x2BDA34", VA = "0x2BDA34")]
	public void SetUseMithril(int mithril)
	{
	}

	[Token(Token = "0x6000FC1")]
	[Address(RVA = "0x2BDA3C", Offset = "0x2BDA3C", VA = "0x2BDA3C")]
	public void AddUseMithril(int addmithril)
	{
	}

	[Token(Token = "0x6000FC2")]
	[Address(RVA = "0x2BDB30", Offset = "0x2BDB30", VA = "0x2BDB30")]
	public int GetDiscountStatus()
	{
		return default;
	}

	[Token(Token = "0x6000FC3")]
	[Address(RVA = "0x2BDB38", Offset = "0x2BDB38", VA = "0x2BDB38")]
	public void SetDiscountStatus(int status)
	{
	}

	[Token(Token = "0x6000FC4")]
	[Address(RVA = "0x2BDB40", Offset = "0x2BDB40", VA = "0x2BDB40")]
	public string GetDiscountTime()
	{
		return null;
	}

	[Token(Token = "0x6000FC5")]
	[Address(RVA = "0x2BDB48", Offset = "0x2BDB48", VA = "0x2BDB48")]
	public void SetDiscountTime(string time)
	{
	}

	[Token(Token = "0x6000FC6")]
	[Address(RVA = "0x2BDB50", Offset = "0x2BDB50", VA = "0x2BDB50")]
	public int GetGameTime()
	{
		return default;
	}

	[Token(Token = "0x6000FC7")]
	[Address(RVA = "0x2BDB58", Offset = "0x2BDB58", VA = "0x2BDB58")]
	public void SetGameTime(int gtime)
	{
	}

	[Token(Token = "0x6000FC8")]
	[Address(RVA = "0x2BDB60", Offset = "0x2BDB60", VA = "0x2BDB60")]
	public void AddGameTime(int atime)
	{
	}

	[Token(Token = "0x6000FC9")]
	[Address(RVA = "0x2BDB70", Offset = "0x2BDB70", VA = "0x2BDB70")]
	public int GetShowNotify()
	{
		return default;
	}

	[Token(Token = "0x6000FCA")]
	[Address(RVA = "0x2BDB78", Offset = "0x2BDB78", VA = "0x2BDB78")]
	public void SetShowNotify(int show)
	{
	}

	[Token(Token = "0x6000FCB")]
	[Address(RVA = "0x2BDB80", Offset = "0x2BDB80", VA = "0x2BDB80")]
	public void AddShowMovieTime()
	{
	}

	[Token(Token = "0x6000FCC")]
	[Address(RVA = "0x2BDB90", Offset = "0x2BDB90", VA = "0x2BDB90")]
	public int GetShowMovieTime()
	{
		return default;
	}

	[Token(Token = "0x6000FCD")]
	[Address(RVA = "0x2BDB98", Offset = "0x2BDB98", VA = "0x2BDB98")]
	public void SetShowMovieTime(int time)
	{
	}

	[Token(Token = "0x6000FCE")]
	[Address(RVA = "0x2BDBA0", Offset = "0x2BDBA0", VA = "0x2BDBA0")]
	public void SetShowMovieDate(string date)
	{
	}

	[Token(Token = "0x6000FCF")]
	[Address(RVA = "0x2BDBA8", Offset = "0x2BDBA8", VA = "0x2BDBA8")]
	public string GetShowMovieDate()
	{
		return null;
	}

	[Token(Token = "0x6000FD0")]
	[Address(RVA = "0x2BDBB0", Offset = "0x2BDBB0", VA = "0x2BDBB0")]
	public int GetMithril()
	{
		return default;
	}

	[Token(Token = "0x6000FD1")]
	[Address(RVA = "0x2B6AB8", Offset = "0x2B6AB8", VA = "0x2B6AB8")]
	public void SetMithril(int _mithril)
	{
	}

	[Token(Token = "0x6000FD2")]
	[Address(RVA = "0x2BBB74", Offset = "0x2BBB74", VA = "0x2BBB74")]
	public void AddMithril(int _mithrilGot)
	{
	}

	[Token(Token = "0x6000FD3")]
	[Address(RVA = "0x2BCE4C", Offset = "0x2BCE4C", VA = "0x2BCE4C")]
	public int GetExp()
	{
		return default;
	}

	[Token(Token = "0x6000FD4")]
	[Address(RVA = "0x2BDC84", Offset = "0x2BDC84", VA = "0x2BDC84")]
	public void SetExp(int exp)
	{
	}

	[Token(Token = "0x6000FD5")]
	[Address(RVA = "0x2BDC8C", Offset = "0x2BDC8C", VA = "0x2BDC8C")]
	public void AddExp(int exp)
	{
	}

	[Token(Token = "0x6000FD6")]
	[Address(RVA = "0x2BDC9C", Offset = "0x2BDC9C", VA = "0x2BDC9C")]
	public int GetCash()
	{
		return default;
	}

	[Token(Token = "0x6000FD7")]
	[Address(RVA = "0x2B8060", Offset = "0x2B8060", VA = "0x2B8060")]
	public void SetCash(int _cash)
	{
	}

	[Token(Token = "0x6000FD8")]
	[Address(RVA = "0x2BDD08", Offset = "0x2BDD08", VA = "0x2BDD08")]
	public void AddCash(int _cash)
	{
	}

	[Token(Token = "0x6000FD9")]
	[Address(RVA = "0x2BDDF4", Offset = "0x2BDDF4", VA = "0x2BDDF4")]
	public void SetRewardStatus(byte status)
	{
	}

	[Token(Token = "0x6000FDA")]
	[Address(RVA = "0x2BDDFC", Offset = "0x2BDDFC", VA = "0x2BDDFC")]
	public byte GetRewardStatus()
	{
		return default;
	}

	[Token(Token = "0x6000FDB")]
	[Address(RVA = "0x2BDE04", Offset = "0x2BDE04", VA = "0x2BDE04")]
	public void Buy(int price)
	{
	}

	[Token(Token = "0x6000FDC")]
	[Address(RVA = "0x2BDF10", Offset = "0x2BDF10", VA = "0x2BDF10")]
	public void BuyWithMithril(int price)
	{
	}

	[Token(Token = "0x6000FDD")]
	[Address(RVA = "0x2BE058", Offset = "0x2BE058", VA = "0x2BE058")]
	public int GetSaveNum()
	{
		return default;
	}

	[Token(Token = "0x6000FDE")]
	[Address(RVA = "0x2BE060", Offset = "0x2BE060", VA = "0x2BE060")]
	public void SetSaveNum(int saveNum)
	{
	}

	[Token(Token = "0x6000FDF")]
	[Address(RVA = "0x2BE068", Offset = "0x2BE068", VA = "0x2BE068")]
	public void SetBattleStates(IBattleState[] states)
	{
	}

	[Token(Token = "0x6000FE0")]
	[Address(RVA = "0x2BE1D8", Offset = "0x2BE1D8", VA = "0x2BE1D8")]
	public IBattleState[] GetBattleStates()
	{
		return null;
	}

	[Token(Token = "0x6000FE1")]
	[Address(RVA = "0x2BE1E0", Offset = "0x2BE1E0", VA = "0x2BE1E0")]
	public bool GetShowTutorial()
	{
		return default;
	}

	[Token(Token = "0x6000FE2")]
	[Address(RVA = "0x2BE1E8", Offset = "0x2BE1E8", VA = "0x2BE1E8")]
	public void SetShowTutorial(bool status)
	{
	}

	[Token(Token = "0x6000FE3")]
	[Address(RVA = "0x2BE1F0", Offset = "0x2BE1F0", VA = "0x2BE1F0")]
	public long GetLastLoginTicks()
	{
		return default;
	}

	[Token(Token = "0x6000FE4")]
	[Address(RVA = "0x2BE1F8", Offset = "0x2BE1F8", VA = "0x2BE1F8")]
	public void SetLastLoginTicks(long ticks)
	{
	}

	[Token(Token = "0x6000FE5")]
	[Address(RVA = "0x2BE208", Offset = "0x2BE208", VA = "0x2BE208")]
	public long GetNextLoginInterval()
	{
		return default;
	}

	[Token(Token = "0x6000FE6")]
	[Address(RVA = "0x2BE218", Offset = "0x2BE218", VA = "0x2BE218")]
	public void SetNextLoginInterval(long interval)
	{
	}

	[Token(Token = "0x6000FE7")]
	[Address(RVA = "0x2B4CF8", Offset = "0x2B4CF8", VA = "0x2B4CF8")]
	public void WriteBagPositionBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FE8")]
	[Address(RVA = "0x2B4DF0", Offset = "0x2B4DF0", VA = "0x2B4DF0")]
	public void WriteArmorState(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FE9")]
	[Address(RVA = "0x2B5634", Offset = "0x2B5634", VA = "0x2B5634")]
	public void WritePropsOwnNum(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FEA")]
	[Address(RVA = "0x2B4EE8", Offset = "0x2B4EE8", VA = "0x2B4EE8")]
	public void WriteWeaponOwnState(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FEB")]
	[Address(RVA = "0x2B4FA4", Offset = "0x2B4FA4", VA = "0x2B4FA4")]
	public void WriteArmorOwnStateHead(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FEC")]
	[Address(RVA = "0x2B50F4", Offset = "0x2B50F4", VA = "0x2B50F4")]
	public void WriteArmorOwnStateBody(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FED")]
	[Address(RVA = "0x2B5244", Offset = "0x2B5244", VA = "0x2B5244")]
	public void WriteArmorOwnStateArm(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FEE")]
	[Address(RVA = "0x2B5394", Offset = "0x2B5394", VA = "0x2B5394")]
	public void WriteArmorOwnStateFoot(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FEF")]
	[Address(RVA = "0x2B54E4", Offset = "0x2B54E4", VA = "0x2B54E4")]
	public void WriteArmorOwnStateBag(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF0")]
	[Address(RVA = "0x2B4AC4", Offset = "0x2B4AC4", VA = "0x2B4AC4")]
	public void WriteBagMaxNum(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF1")]
	[Address(RVA = "0x2B4B24", Offset = "0x2B4B24", VA = "0x2B4B24")]
	public void WriteExp(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF2")]
	[Address(RVA = "0x2B4A90", Offset = "0x2B4A90", VA = "0x2B4A90")]
	public void WriteCash(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF3")]
	[Address(RVA = "0x2B62CC", Offset = "0x2B62CC", VA = "0x2B62CC")]
	public void WriteMithril(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF4")]
	[Address(RVA = "0x2B4AF4", Offset = "0x2B4AF4", VA = "0x2B4AF4")]
	public void WriteEnergy(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF5")]
	[Address(RVA = "0x2B4B54", Offset = "0x2B4B54", VA = "0x2B4B54")]
	public void WriteSaveNum(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF6")]
	[Address(RVA = "0x2B4B84", Offset = "0x2B4B84", VA = "0x2B4B84")]
	public void WriteLevelId(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF7")]
	[Address(RVA = "0x2B4BB4", Offset = "0x2B4BB4", VA = "0x2B4BB4")]
	public void WriteBossDate(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF8")]
	[Address(RVA = "0x2B4BF8", Offset = "0x2B4BF8", VA = "0x2B4BF8")]
	public void WriteBossKillTime(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FF9")]
	[Address(RVA = "0x2B4C28", Offset = "0x2B4C28", VA = "0x2B4C28")]
	public void WriteBossDropMithrilTime(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FFA")]
	[Address(RVA = "0x2B4C58", Offset = "0x2B4C58", VA = "0x2B4C58")]
	public void WriteTwitter(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FFB")]
	[Address(RVA = "0x2B4C90", Offset = "0x2B4C90", VA = "0x2B4C90")]
	public void WriteFacebook(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FFC")]
	[Address(RVA = "0x2B4CC8", Offset = "0x2B4CC8", VA = "0x2B4CC8")]
	public void WriteRewardStatus(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FFD")]
	[Address(RVA = "0x2B5B3C", Offset = "0x2B5B3C", VA = "0x2B5B3C")]
	public void WriteBattleState(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FFE")]
	[Address(RVA = "0x2B5710", Offset = "0x2B5710", VA = "0x2B5710")]
	public void WriteSuccSoloBoss(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000FFF")]
	[Address(RVA = "0x2B5808", Offset = "0x2B5808", VA = "0x2B5808")]
	public void WriteSuccCoopBoss(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6001000")]
	[Address(RVA = "0x2B5900", Offset = "0x2B5900", VA = "0x2B5900")]
	public void WriteSuccCoopBossGetMithril(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6001001")]
	[Address(RVA = "0x2B59F8", Offset = "0x2B59F8", VA = "0x2B59F8")]
	public void WriteSoloSuccBossTime(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6001002")]
	[Address(RVA = "0x2BE224", Offset = "0x2BE224", VA = "0x2BE224")]
	public void SaveBattleStates(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6001003")]
	[Address(RVA = "0x2BE39C", Offset = "0x2BE39C", VA = "0x2BE39C")]
	public void LoadBattleStates(BinaryReader br)
	{
	}

	[Token(Token = "0x6001004")]
	[Address(RVA = "0x2BE4EC", Offset = "0x2BE4EC", VA = "0x2BE4EC")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6001005")]
	[Address(RVA = "0x2BF2DC", Offset = "0x2BF2DC", VA = "0x2BF2DC")]
	public string LoadData(BinaryReader br)
	{
		return null;
	}

	[Token(Token = "0x6001006")]
	[Address(RVA = "0x2C005C", Offset = "0x2C005C", VA = "0x2C005C")]
	public byte[] CryptMD5Buffer(byte[] data)
	{
		return null;
	}

	[Token(Token = "0x6001007")]
	[Address(RVA = "0x2C02F8", Offset = "0x2C02F8", VA = "0x2C02F8")]
	public string CryptMD5String(string oriStr, string key)
	{
		return null;
	}

	[Token(Token = "0x6001008")]
	[Address(RVA = "0x2C0550", Offset = "0x2C0550", VA = "0x2C0550")]
	public bool VerifyMD5(byte[] original, byte[] md5)
	{
		return default;
	}

	[Token(Token = "0x6001009")]
	[Address(RVA = "0x2C0714", Offset = "0x2C0714", VA = "0x2C0714")]
	public byte[] GetBytesFromStream(Stream stream)
	{
		return null;
	}

	[Token(Token = "0x600100A")]
	[Address(RVA = "0x2C0868", Offset = "0x2C0868", VA = "0x2C0868")]
	public byte[] CryptBuffer(byte[] data)
	{
		return null;
	}

	[Token(Token = "0x600100B")]
	[Address(RVA = "0x2C0A28", Offset = "0x2C0A28", VA = "0x2C0A28")]
	public byte[] DecryptBuffer(byte[] buffer)
	{
		return null;
	}
}
