using System;
using System.Collections.Generic;
using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UserState
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string version;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public string serverVersion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string advertVersion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public string displayVersion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public string key;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string md5Key;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool bInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int[] avatar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected List<Weapon> weaponList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected List<Item> itemList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected int[] bagPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected byte bagNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected string mithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected string cash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected int exp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected int saveNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected List<Rank> rankList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected byte[,] stageState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected byte stageIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x51")]
	protected byte subStageIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x52")]
	protected byte netStageIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public List<List<Armor>> armorList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public List<ArmorRewards> armorRewardList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public WeaponUpgrade weaponUpgrade;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected byte[,] storageInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected bool bPlayMusic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x65")]
	protected bool bPlaySound;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x66")]
	protected bool bBladePad;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected float musicVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected float soundVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected byte timeSpan;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x72")]
	protected short succBossStage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected short succBossStageGetMithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected long bossDate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected bool bFirstLunchApp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x81")]
	protected byte deadTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x82")]
	protected short completedLevelId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected IBattleState[] battleStates;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	public bool bTwitter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x89")]
	public bool bFacebook;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8A")]
	public bool bGotoIAP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected byte[] succSoloBoss;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected byte[] succCoopBoss;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected byte[] succCoopBossGetMithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected DateTime soloSuccBossTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	public bool bPurchaseRookie;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	protected readonly object syncMithrilLock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	public bool showRewardMsg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	public string rewardAdsName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	public int rewardNumber;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected byte showRewardRunningStatus;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected int usemithrils;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected int discountstatus;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected string discounttime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	protected int gametime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	protected int shownotify;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	protected int discountweapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	protected int showmovietime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	protected string showmoviedate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xDC")]
	public bool showmovie;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE0")]
	public Promotion m_promotion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE4")]
	public bool showPromotion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE8")]
	protected long mLastLoginTicks;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF0")]
	protected long mNextLoginInterval;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xF8")]
	public int Enegy
	{
		[Token(Token = "0xEFC")]
		[Address(RVA = "0x163264", Offset = "0x163264", VA = "0x167264")]
		get
		{
			return default;
		}
		[Token(Token = "0xEFD")]
		[Address(RVA = "0x163F08", Offset = "0x163F08", VA = "0x167F08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xFC")]
	public AchievementState Achievement
	{
		[Token(Token = "0xEFE")]
		[Address(RVA = "0x1632F0", Offset = "0x1632F0", VA = "0x1672F0")]
		get
		{
			return null;
		}
		[Token(Token = "0xEFF")]
		[Address(RVA = "0x163BB8", Offset = "0x163BB8", VA = "0x167BB8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x100")]
	public InputSensitivity TouchInputSensitivity
	{
		[Token(Token = "0xF00")]
		[Address(RVA = "0x163294", Offset = "0x163294", VA = "0x167294")]
		get
		{
			return default;
		}
		[Token(Token = "0xF01")]
		[Address(RVA = "0x163F38", Offset = "0x163F38", VA = "0x167F38")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x104")]
	public OperatingInfo OperInfo
	{
		[Token(Token = "0xF02")]
		[Address(RVA = "0x1661B4", Offset = "0x1661B4", VA = "0x16A1B4")]
		get
		{
			return null;
		}
		[Token(Token = "0xF03")]
		[Address(RVA = "0x182C74", Offset = "0x182C74", VA = "0x186C74")]
		set
		{
		}
	}

	[Token(Token = "0xEFB")]
	[Address(RVA = "0x1823FC", Offset = "0x1823FC", VA = "0x1863FC")]
	public UserState()
	{
	}

	[Token(Token = "0xF04")]
	[Address(RVA = "0x182C7C", Offset = "0x182C7C", VA = "0x186C7C")]
	public void Init()
	{
	}

	[Token(Token = "0xF05")]
	[Address(RVA = "0x1646B4", Offset = "0x1646B4", VA = "0x1686B4")]
	public void ReviseData()
	{
	}

	[Token(Token = "0xF06")]
	[Address(RVA = "0x163FF0", Offset = "0x163FF0", VA = "0x167FF0")]
	public void InitWeapons(byte[] ownedWeapons)
	{
	}

	[Token(Token = "0xF07")]
	[Address(RVA = "0x183350", Offset = "0x183350", VA = "0x187350")]
	public void InitWeaponUpgrade()
	{
	}

	[Token(Token = "0xF08")]
	[Address(RVA = "0x183368", Offset = "0x183368", VA = "0x187368")]
	public void InitStorages(byte[] ownedWeapons, byte[] ownedProps)
	{
	}

	[Token(Token = "0xF09")]
	[Address(RVA = "0x166BC8", Offset = "0x166BC8", VA = "0x16ABC8")]
	public void InitBattleStates()
	{
	}

	[Token(Token = "0xF0A")]
	[Address(RVA = "0x18355C", Offset = "0x18355C", VA = "0x18755C")]
	public void InitProps()
	{
	}

	[Token(Token = "0xF0B")]
	[Address(RVA = "0x164108", Offset = "0x164108", VA = "0x168108")]
	public void InitArmors(byte[] ownedHeads, byte[] ownedBodies, byte[] ownedArms, byte[] ownedFeet, byte[] ownedBag)
	{
	}

	[Token(Token = "0xF0C")]
	[Address(RVA = "0x183A24", Offset = "0x183A24", VA = "0x187A24")]
	public void InitArmorRewards()
	{
	}

	[Token(Token = "0xF0D")]
	[Address(RVA = "0x183B08", Offset = "0x183B08", VA = "0x187B08")]
	public void InitRank()
	{
	}

	[Token(Token = "0xF0E")]
	[Address(RVA = "0x183BDC", Offset = "0x183BDC", VA = "0x187BDC")]
	public void InitCompletedLevel()
	{
	}

	[Token(Token = "0xF0F")]
	[Address(RVA = "0x183E94", Offset = "0x183E94", VA = "0x187E94")]
	public void UnLockEquip()
	{
	}

	[Token(Token = "0xF10")]
	[Address(RVA = "0x18404C", Offset = "0x18404C", VA = "0x18804C")]
	public void UseEnegy(int count)
	{
	}

	[Token(Token = "0xF11")]
	[Address(RVA = "0x184214", Offset = "0x184214", VA = "0x188214")]
	public void UnLockAllLevels()
	{
	}

	[Token(Token = "0xF12")]
	[Address(RVA = "0x184308", Offset = "0x184308", VA = "0x188308")]
	public void EnterGodMode()
	{
	}

	[Token(Token = "0xF13")]
	[Address(RVA = "0x18430C", Offset = "0x18430C", VA = "0x18830C")]
	public Weapon GetWeaponInBag(int bagIndex)
	{
		return null;
	}

	[Token(Token = "0xF14")]
	[Address(RVA = "0x184344", Offset = "0x184344", VA = "0x188344")]
	public void UnlockLevelPatch()
	{
	}

	[Token(Token = "0xF15")]
	[Address(RVA = "0x183CF0", Offset = "0x183CF0", VA = "0x187CF0")]
	public void UnlockLevelFromCompletedLevel(short completedLevel)
	{
	}

	[Token(Token = "0xF16")]
	[Address(RVA = "0x184424", Offset = "0x184424", VA = "0x188424")]
	public int GetWeaponBagIndex(Weapon w)
	{
		return default;
	}

	[Token(Token = "0xF17")]
	[Address(RVA = "0x18351C", Offset = "0x18351C", VA = "0x18751C")]
	public int GetWeaponBagIndex(int propsID)
	{
		return default;
	}

	[Token(Token = "0xF18")]
	[Address(RVA = "0x18447C", Offset = "0x18447C", VA = "0x18847C")]
	public List<Weapon> GetBattleWeapons()
	{
		return null;
	}

	[Token(Token = "0xF19")]
	[Address(RVA = "0x184558", Offset = "0x184558", VA = "0x188558")]
	private void AddExpendDollar(int dols)
	{
	}

	[Token(Token = "0xF1A")]
	[Address(RVA = "0x161E70", Offset = "0x161E70", VA = "0x165E70")]
	public void DeliverIAPItem(IAPName iapName)
	{
	}

	[Token(Token = "0xF1B")]
	[Address(RVA = "0x1847B8", Offset = "0x1847B8", VA = "0x1887B8")]
	public bool ArmorInOneCollection()
	{
		return default;
	}

	[Token(Token = "0xF1C")]
	[Address(RVA = "0x1848B4", Offset = "0x1848B4", VA = "0x1888B4")]
	public bool ArmorInOneCollection(int[] armors)
	{
		return default;
	}

	[Token(Token = "0xF1D")]
	[Address(RVA = "0x184994", Offset = "0x184994", VA = "0x188994")]
	public int OwnedSuitCount()
	{
		return default;
	}

	[Token(Token = "0xF1E")]
	[Address(RVA = "0x184AC8", Offset = "0x184AC8", VA = "0x188AC8")]
	public bool OwnSuit(int suitID)
	{
		return default;
	}

	[Token(Token = "0xF1F")]
	[Address(RVA = "0x1745E4", Offset = "0x1745E4", VA = "0x1785E4")]
	public bool GetBladePad()
	{
		return default;
	}

	[Token(Token = "0xF20")]
	[Address(RVA = "0x17534C", Offset = "0x17534C", VA = "0x17934C")]
	public void SetBladePad(bool isBladPad)
	{
	}

	[Token(Token = "0xF21")]
	[Address(RVA = "0x1630D0", Offset = "0x1630D0", VA = "0x1670D0")]
	public bool GetPlayMusic()
	{
		return default;
	}

	[Token(Token = "0xF22")]
	[Address(RVA = "0x163C14", Offset = "0x163C14", VA = "0x167C14")]
	public void SetPlayMusic(bool isPlay)
	{
	}

	[Token(Token = "0xF23")]
	[Address(RVA = "0x1630C8", Offset = "0x1630C8", VA = "0x1670C8")]
	public bool GetPlaySound()
	{
		return default;
	}

	[Token(Token = "0xF24")]
	[Address(RVA = "0x163BC8", Offset = "0x163BC8", VA = "0x167BC8")]
	public void SetPlaySound(bool isPlay)
	{
	}

	[Token(Token = "0xF25")]
	[Address(RVA = "0x1630DC", Offset = "0x1630DC", VA = "0x1670DC")]
	public float GetMusicVolume()
	{
		return default;
	}

	[Token(Token = "0xF26")]
	[Address(RVA = "0x163CA0", Offset = "0x163CA0", VA = "0x167CA0")]
	public void SetMusicVolume(float volume)
	{
	}

	[Token(Token = "0xF27")]
	[Address(RVA = "0x1630D8", Offset = "0x1630D8", VA = "0x1670D8")]
	public float GetSoundVolume()
	{
		return default;
	}

	[Token(Token = "0xF28")]
	[Address(RVA = "0x163C60", Offset = "0x163C60", VA = "0x167C60")]
	public void SetSoundVolume(float volume)
	{
	}

	[Token(Token = "0xF29")]
	[Address(RVA = "0x1846D4", Offset = "0x1846D4", VA = "0x1886D4")]
	public void SetAvatar(BodyType bodyType, int avatarID)
	{
	}

	[Token(Token = "0xF2A")]
	[Address(RVA = "0x163F9C", Offset = "0x163F9C", VA = "0x167F9C")]
	public void SetAvatar(byte[] armorIDs)
	{
	}

	[Token(Token = "0xF2B")]
	[Address(RVA = "0x182BE8", Offset = "0x182BE8", VA = "0x186BE8")]
	public void SetSuit(int avatarID)
	{
	}

	[Token(Token = "0xF2C")]
	[Address(RVA = "0x1632B4", Offset = "0x1632B4", VA = "0x1672B4")]
	public int[] GetAvatar()
	{
		return null;
	}

	[Token(Token = "0xF2D")]
	[Address(RVA = "0x18485C", Offset = "0x18485C", VA = "0x18885C")]
	public Armor GetArmor(int part)
	{
		return null;
	}

	[Token(Token = "0xF2E")]
	[Address(RVA = "0x1832E8", Offset = "0x1832E8", VA = "0x1872E8")]
	public Armor GetArmor(int part, int id)
	{
		return null;
	}

	[Token(Token = "0xF2F")]
	[Address(RVA = "0x183328", Offset = "0x183328", VA = "0x187328")]
	public int GetPropertyID(int bagIndex)
	{
		return default;
	}

	[Token(Token = "0xF30")]
	[Address(RVA = "0x184BC4", Offset = "0x184BC4", VA = "0x188BC4")]
	public Item GetItem(byte bagIndex)
	{
		return null;
	}

	[Token(Token = "0xF31")]
	[Address(RVA = "0x184BFC", Offset = "0x184BFC", VA = "0x188BFC")]
	public void ClearItem(byte bagIndex)
	{
	}

	[Token(Token = "0xF32")]
	[Address(RVA = "0x184C30", Offset = "0x184C30", VA = "0x188C30")]
	public WeaponUpgrade GetWeaponUpgrade()
	{
		return null;
	}

	[Token(Token = "0xF33")]
	[Address(RVA = "0x184C34", Offset = "0x184C34", VA = "0x188C34")]
	public void RemovePropsFromStorage(int propID)
	{
	}

	[Token(Token = "0xF34")]
	[Address(RVA = "0x184CE0", Offset = "0x184CE0", VA = "0x188CE0")]
	public void SetPropsToStorage(int index, int propID, int num)
	{
	}

	[Token(Token = "0xF35")]
	[Address(RVA = "0x1834A0", Offset = "0x1834A0", VA = "0x1874A0")]
	public void InsertPropsToStorage(int propID, int num)
	{
	}

	[Token(Token = "0xF36")]
	[Address(RVA = "0x1632EC", Offset = "0x1632EC", VA = "0x1672EC")]
	public byte[,] GetStorageInfo()
	{
		return null;
	}

	[Token(Token = "0xF37")]
	[Address(RVA = "0x164620", Offset = "0x164620", VA = "0x168620")]
	public void SetStorageInfo(byte[,] storage)
	{
	}

	[Token(Token = "0xF38")]
	[Address(RVA = "0x184724", Offset = "0x184724", VA = "0x188724")]
	public int GetNumFromStorage(int propID)
	{
		return default;
	}

	[Token(Token = "0xF39")]
	[Address(RVA = "0x184C94", Offset = "0x184C94", VA = "0x188C94")]
	public int GetIndexFromStorage(int propID)
	{
		return default;
	}

	[Token(Token = "0xF3A")]
	[Address(RVA = "0x184D30", Offset = "0x184D30", VA = "0x188D30")]
	public int GetIndexAvailableFormStorage()
	{
		return default;
	}

	[Token(Token = "0xF3B")]
	[Address(RVA = "0x1839B0", Offset = "0x1839B0", VA = "0x1879B0")]
	public void ClearArmors()
	{
	}

	[Token(Token = "0xF3C")]
	[Address(RVA = "0x183FDC", Offset = "0x183FDC", VA = "0x187FDC")]
	public Rank GetRank(int exp)
	{
		return null;
	}

	[Token(Token = "0xF3D")]
	[Address(RVA = "0x184D78", Offset = "0x184D78", VA = "0x188D78")]
	public Rank GetRank()
	{
		return null;
	}

	[Token(Token = "0xF3E")]
	[Address(RVA = "0x184D80", Offset = "0x184D80", VA = "0x188D80")]
	public List<Rank> GetRankList()
	{
		return null;
	}

	[Token(Token = "0xF3F")]
	[Address(RVA = "0x184D84", Offset = "0x184D84", VA = "0x188D84")]
	public List<Armor> GetArmorListForUnLock()
	{
		return null;
	}

	[Token(Token = "0xF40")]
	[Address(RVA = "0x184EE0", Offset = "0x184EE0", VA = "0x188EE0")]
	public List<Weapon> GetWeaponListForUnLock()
	{
		return null;
	}

	[Token(Token = "0xF41")]
	[Address(RVA = "0x1632C0", Offset = "0x1632C0", VA = "0x1672C0")]
	public byte[,] GetStageState()
	{
		return null;
	}

	[Token(Token = "0xF42")]
	[Address(RVA = "0x1645A4", Offset = "0x1645A4", VA = "0x1685A4")]
	public void SetStageState(byte[,] stages)
	{
	}

	[Token(Token = "0xF43")]
	[Address(RVA = "0x1658E0", Offset = "0x1658E0", VA = "0x1698E0")]
	public void SetCompletedLevelId(int levelId)
	{
	}

	[Token(Token = "0xF44")]
	[Address(RVA = "0x164FD0", Offset = "0x164FD0", VA = "0x168FD0")]
	public short GetCompletedLevelId()
	{
		return default;
	}

	[Token(Token = "0xF45")]
	[Address(RVA = "0x166C58", Offset = "0x166C58", VA = "0x16AC58")]
	public void SetTwitter(bool twitter)
	{
	}

	[Token(Token = "0xF46")]
	[Address(RVA = "0x1661A4", Offset = "0x1661A4", VA = "0x16A1A4")]
	public bool GetTwitter()
	{
		return default;
	}

	[Token(Token = "0xF47")]
	[Address(RVA = "0x166C60", Offset = "0x166C60", VA = "0x16AC60")]
	public void SetFacebook(bool facebook)
	{
	}

	[Token(Token = "0xF48")]
	[Address(RVA = "0x1661AC", Offset = "0x1661AC", VA = "0x16A1AC")]
	public bool GetFacebook()
	{
		return default;
	}

	[Token(Token = "0xF49")]
	[Address(RVA = "0x16C44C", Offset = "0x16C44C", VA = "0x17044C")]
	public void SetPurchaseRookie(bool purchaseRookie)
	{
	}

	[Token(Token = "0xF4A")]
	[Address(RVA = "0x16B7F8", Offset = "0x16B7F8", VA = "0x16F7F8")]
	public bool GetPurchaseRookie()
	{
		return default;
	}

	[Token(Token = "0xF4B")]
	[Address(RVA = "0x184FEC", Offset = "0x184FEC", VA = "0x188FEC")]
	public byte GetDeadTimer()
	{
		return default;
	}

	[Token(Token = "0xF4C")]
	[Address(RVA = "0x184FF4", Offset = "0x184FF4", VA = "0x188FF4")]
	public void SetDeadTimer(byte timer)
	{
	}

	[Token(Token = "0xF4D")]
	[Address(RVA = "0x184FFC", Offset = "0x184FFC", VA = "0x188FFC")]
	public byte AtomicDeadTimer()
	{
		return default;
	}

	[Token(Token = "0xF4E")]
	[Address(RVA = "0x1630C0", Offset = "0x1630C0", VA = "0x1670C0")]
	public bool GetFirstLunchApp()
	{
		return default;
	}

	[Token(Token = "0xF4F")]
	[Address(RVA = "0x163BC0", Offset = "0x163BC0", VA = "0x167BC0")]
	public void SetFirstLunchApp(bool bFirst)
	{
	}

	[Token(Token = "0xF50")]
	[Address(RVA = "0x16328C", Offset = "0x16328C", VA = "0x16728C")]
	public byte GetTimeSpan()
	{
		return default;
	}

	[Token(Token = "0xF51")]
	[Address(RVA = "0x163F30", Offset = "0x163F30", VA = "0x167F30")]
	public void SetTimeSpan(byte timeSpan)
	{
	}

	[Token(Token = "0xF52")]
	[Address(RVA = "0x1842D8", Offset = "0x1842D8", VA = "0x1882D8")]
	public void SetStageState(int stage_Idx, int subStage_Idx, int state)
	{
	}

	[Token(Token = "0xF53")]
	[Address(RVA = "0x1632C4", Offset = "0x1632C4", VA = "0x1672C4")]
	public byte GetStageState(int stage_Idx, int subStage_Idx)
	{
		return default;
	}

	[Token(Token = "0xF54")]
	[Address(RVA = "0x163274", Offset = "0x163274", VA = "0x167274")]
	public byte GetStage()
	{
		return default;
	}

	[Token(Token = "0xF55")]
	[Address(RVA = "0x163F18", Offset = "0x163F18", VA = "0x167F18")]
	public void SetStage(byte stage)
	{
	}

	[Token(Token = "0xF56")]
	[Address(RVA = "0x16327C", Offset = "0x16327C", VA = "0x16727C")]
	public byte GetSubStage()
	{
		return default;
	}

	[Token(Token = "0xF57")]
	[Address(RVA = "0x163F20", Offset = "0x163F20", VA = "0x167F20")]
	public void SetSubStage(byte subStage)
	{
	}

	[Token(Token = "0xF58")]
	[Address(RVA = "0x163284", Offset = "0x163284", VA = "0x167284")]
	public byte GetNetStage()
	{
		return default;
	}

	[Token(Token = "0xF59")]
	[Address(RVA = "0x163F28", Offset = "0x163F28", VA = "0x167F28")]
	public void SetNetStage(byte netStage)
	{
	}

	[Token(Token = "0xF5A")]
	[Address(RVA = "0x16619C", Offset = "0x16619C", VA = "0x16A19C")]
	public long GetBossDate()
	{
		return default;
	}

	[Token(Token = "0xF5B")]
	[Address(RVA = "0x166C4C", Offset = "0x166C4C", VA = "0x16AC4C")]
	public void SetBossDate(long timer)
	{
	}

	[Token(Token = "0xF5C")]
	[Address(RVA = "0x16329C", Offset = "0x16329C", VA = "0x16729C")]
	public short GetSuccBossStage()
	{
		return default;
	}

	[Token(Token = "0xF5D")]
	[Address(RVA = "0x163F40", Offset = "0x163F40", VA = "0x167F40")]
	public void SetSuccBossStage(short timer)
	{
	}

	[Token(Token = "0xF5E")]
	[Address(RVA = "0x185020", Offset = "0x185020", VA = "0x189020")]
	public void AddSuccBossStage(short timer)
	{
	}

	[Token(Token = "0xF5F")]
	[Address(RVA = "0x164FC8", Offset = "0x164FC8", VA = "0x168FC8")]
	public short GetSuccBossStageGetMithril()
	{
		return default;
	}

	[Token(Token = "0xF60")]
	[Address(RVA = "0x1658D8", Offset = "0x1658D8", VA = "0x1698D8")]
	public void SetSuccBossStageGetMithril(short timer)
	{
	}

	[Token(Token = "0xF61")]
	[Address(RVA = "0x185034", Offset = "0x185034", VA = "0x189034")]
	public void AddSuccBossStageGetMithril(short timer)
	{
	}

	[Token(Token = "0xF62")]
	[Address(RVA = "0x168968", Offset = "0x168968", VA = "0x16C968")]
	public byte[] GetSuccSoloBoss()
	{
		return null;
	}

	[Token(Token = "0xF63")]
	[Address(RVA = "0x185040", Offset = "0x185040", VA = "0x189040")]
	public int GetSuccSoloBoss(int level)
	{
		return default;
	}

	[Token(Token = "0xF64")]
	[Address(RVA = "0x185070", Offset = "0x185070", VA = "0x189070")]
	public void AddSuccSoloBossStage(int level)
	{
	}

	[Token(Token = "0xF65")]
	[Address(RVA = "0x1695DC", Offset = "0x1695DC", VA = "0x16D5DC")]
	public void SetSuccSoloBoss(byte[] succBoss)
	{
	}

	[Token(Token = "0xF66")]
	[Address(RVA = "0x1850D4", Offset = "0x1850D4", VA = "0x1890D4")]
	public void SetSuccSoloBoss(int levelId, int timer)
	{
	}

	[Token(Token = "0xF67")]
	[Address(RVA = "0x168970", Offset = "0x168970", VA = "0x16C970")]
	public byte[] GetSuccCoopBoss()
	{
		return null;
	}

	[Token(Token = "0xF68")]
	[Address(RVA = "0x185100", Offset = "0x185100", VA = "0x189100")]
	public int GetSuccCoopBoss(int level)
	{
		return default;
	}

	[Token(Token = "0xF69")]
	[Address(RVA = "0x169630", Offset = "0x169630", VA = "0x16D630")]
	public void SetSuccCoopBoss(byte[] succBoss)
	{
	}

	[Token(Token = "0xF6A")]
	[Address(RVA = "0x185130", Offset = "0x185130", VA = "0x189130")]
	public void SetSuccCoopBoss(int levelId, int timer)
	{
	}

	[Token(Token = "0xF6B")]
	[Address(RVA = "0x18515C", Offset = "0x18515C", VA = "0x18915C")]
	public void AddSuccCoopBossStage(int level)
	{
	}

	[Token(Token = "0xF6C")]
	[Address(RVA = "0x168978", Offset = "0x168978", VA = "0x16C978")]
	public byte[] GetSuccCoopBossGetMithril()
	{
		return null;
	}

	[Token(Token = "0xF6D")]
	[Address(RVA = "0x1851C0", Offset = "0x1851C0", VA = "0x1891C0")]
	public int GetSuccCoopBossGetMithril(int level)
	{
		return default;
	}

	[Token(Token = "0xF6E")]
	[Address(RVA = "0x169684", Offset = "0x169684", VA = "0x16D684")]
	public void SetSuccCoopBossGetMithril(byte[] succBossGetMithril)
	{
	}

	[Token(Token = "0xF6F")]
	[Address(RVA = "0x1851F0", Offset = "0x1851F0", VA = "0x1891F0")]
	public void SetSuccCoopBossGetMithril(int levelId, int timer)
	{
	}

	[Token(Token = "0xF70")]
	[Address(RVA = "0x18521C", Offset = "0x18521C", VA = "0x18921C")]
	public void AddSuccCoopBossGetMithril(int level)
	{
	}

	[Token(Token = "0xF71")]
	[Address(RVA = "0x1696D8", Offset = "0x1696D8", VA = "0x16D6D8")]
	public void SetSoloSuccBossTime(DateTime data)
	{
	}

	[Token(Token = "0xF72")]
	[Address(RVA = "0x168980", Offset = "0x168980", VA = "0x16C980")]
	public DateTime GetSoloSuccBossTime()
	{
		return default;
	}

	[Token(Token = "0xF73")]
	[Address(RVA = "0x1632B0", Offset = "0x1632B0", VA = "0x1672B0")]
	public int[] GetBagPosition()
	{
		return null;
	}

	[Token(Token = "0xF74")]
	[Address(RVA = "0x185280", Offset = "0x185280", VA = "0x189280")]
	public int[] GetPropsInBag()
	{
		return null;
	}

	[Token(Token = "0xF75")]
	[Address(RVA = "0x18477C", Offset = "0x18477C", VA = "0x18877C")]
	public int GetPropsNumFromBag(int propID)
	{
		return default;
	}

	[Token(Token = "0xF76")]
	[Address(RVA = "0x163F48", Offset = "0x163F48", VA = "0x167F48")]
	public void SetBagPosition(byte[] weaponIDs)
	{
	}

	[Token(Token = "0xF77")]
	[Address(RVA = "0x1846FC", Offset = "0x1846FC", VA = "0x1886FC")]
	public void SetBagPosition(int index, int weaponID)
	{
	}

	[Token(Token = "0xF78")]
	[Address(RVA = "0x185350", Offset = "0x185350", VA = "0x189350")]
	public List<Item> GetItem()
	{
		return null;
	}

	[Token(Token = "0xF79")]
	[Address(RVA = "0x1632B8", Offset = "0x1632B8", VA = "0x1672B8")]
	public List<Weapon> GetWeapons()
	{
		return null;
	}

	[Token(Token = "0xF7A")]
	[Address(RVA = "0x1632BC", Offset = "0x1632BC", VA = "0x1672BC")]
	public List<List<Armor>> GetArmor()
	{
		return null;
	}

	[Token(Token = "0xF7B")]
	[Address(RVA = "0x185354", Offset = "0x185354", VA = "0x189354")]
	public List<ArmorRewards> GetArmorRewards()
	{
		return null;
	}

	[Token(Token = "0xF7C")]
	[Address(RVA = "0x16325C", Offset = "0x16325C", VA = "0x16725C")]
	public byte GetBagNum()
	{
		return default;
	}

	[Token(Token = "0xF7D")]
	[Address(RVA = "0x163F00", Offset = "0x163F00", VA = "0x167F00")]
	public void SetBagNum(byte bagNum)
	{
	}

	[Token(Token = "0xF7E")]
	[Address(RVA = "0x172C44", Offset = "0x172C44", VA = "0x176C44")]
	public int GetDiscountWeapon()
	{
		return default;
	}

	[Token(Token = "0xF7F")]
	[Address(RVA = "0x172C4C", Offset = "0x172C4C", VA = "0x176C4C")]
	public void SetDiscountWeapon(int id)
	{
	}

	[Token(Token = "0xF80")]
	[Address(RVA = "0x172C14", Offset = "0x172C14", VA = "0x176C14")]
	public int GetUseMithril()
	{
		return default;
	}

	[Token(Token = "0xF81")]
	[Address(RVA = "0x1739A4", Offset = "0x1739A4", VA = "0x1779A4")]
	public void SetUseMithril(int mithril)
	{
	}

	[Token(Token = "0xF82")]
	[Address(RVA = "0x185358", Offset = "0x185358", VA = "0x189358")]
	public void AddUseMithril(int addmithril)
	{
	}

	[Token(Token = "0xF83")]
	[Address(RVA = "0x172C24", Offset = "0x172C24", VA = "0x176C24")]
	public int GetDiscountStatus()
	{
		return default;
	}

	[Token(Token = "0xF84")]
	[Address(RVA = "0x1739B4", Offset = "0x1739B4", VA = "0x1779B4")]
	public void SetDiscountStatus(int status)
	{
	}

	[Token(Token = "0xF85")]
	[Address(RVA = "0x172C2C", Offset = "0x172C2C", VA = "0x176C2C")]
	public string GetDiscountTime()
	{
		return null;
	}

	[Token(Token = "0xF86")]
	[Address(RVA = "0x172C34", Offset = "0x172C34", VA = "0x176C34")]
	public void SetDiscountTime(string time)
	{
	}

	[Token(Token = "0xF87")]
	[Address(RVA = "0x172C1C", Offset = "0x172C1C", VA = "0x176C1C")]
	public int GetGameTime()
	{
		return default;
	}

	[Token(Token = "0xF88")]
	[Address(RVA = "0x1739AC", Offset = "0x1739AC", VA = "0x1779AC")]
	public void SetGameTime(int gtime)
	{
	}

	[Token(Token = "0xF89")]
	[Address(RVA = "0x1853E0", Offset = "0x1853E0", VA = "0x1893E0")]
	public void AddGameTime(int atime)
	{
	}

	[Token(Token = "0xF8A")]
	[Address(RVA = "0x172C3C", Offset = "0x172C3C", VA = "0x176C3C")]
	public int GetShowNotify()
	{
		return default;
	}

	[Token(Token = "0xF8B")]
	[Address(RVA = "0x1739BC", Offset = "0x1739BC", VA = "0x1779BC")]
	public void SetShowNotify(int show)
	{
	}

	[Token(Token = "0xF8C")]
	[Address(RVA = "0x1853EC", Offset = "0x1853EC", VA = "0x1893EC")]
	public void AddShowMovieTime()
	{
	}

	[Token(Token = "0xF8D")]
	[Address(RVA = "0x172C54", Offset = "0x172C54", VA = "0x176C54")]
	public int GetShowMovieTime()
	{
		return default;
	}

	[Token(Token = "0xF8E")]
	[Address(RVA = "0x1739C4", Offset = "0x1739C4", VA = "0x1779C4")]
	public void SetShowMovieTime(int time)
	{
	}

	[Token(Token = "0xF8F")]
	[Address(RVA = "0x172C64", Offset = "0x172C64", VA = "0x176C64")]
	public void SetShowMovieDate(string date)
	{
	}

	[Token(Token = "0xF90")]
	[Address(RVA = "0x172C5C", Offset = "0x172C5C", VA = "0x176C5C")]
	public string GetShowMovieDate()
	{
		return null;
	}

	[Token(Token = "0xF91")]
	[Address(RVA = "0x1630E0", Offset = "0x1630E0", VA = "0x1670E0")]
	public int GetMithril()
	{
		return default;
	}

	[Token(Token = "0xF92")]
	[Address(RVA = "0x163CE0", Offset = "0x163CE0", VA = "0x167CE0")]
	public void SetMithril(int _mithril)
	{
	}

	[Token(Token = "0xF93")]
	[Address(RVA = "0x184568", Offset = "0x184568", VA = "0x188568")]
	public void AddMithril(int _mithrilGot)
	{
	}

	[Token(Token = "0xF94")]
	[Address(RVA = "0x16326C", Offset = "0x16326C", VA = "0x16726C")]
	public int GetExp()
	{
		return default;
	}

	[Token(Token = "0xF95")]
	[Address(RVA = "0x163F10", Offset = "0x163F10", VA = "0x167F10")]
	public void SetExp(int exp)
	{
	}

	[Token(Token = "0xF96")]
	[Address(RVA = "0x185400", Offset = "0x185400", VA = "0x189400")]
	public void AddExp(int exp)
	{
	}

	[Token(Token = "0xF97")]
	[Address(RVA = "0x16320C", Offset = "0x16320C", VA = "0x16720C")]
	public int GetCash()
	{
		return default;
	}

	[Token(Token = "0xF98")]
	[Address(RVA = "0x163E70", Offset = "0x163E70", VA = "0x167E70")]
	public void SetCash(int _cash)
	{
	}

	[Token(Token = "0xF99")]
	[Address(RVA = "0x185408", Offset = "0x185408", VA = "0x189408")]
	public void AddCash(int _cash)
	{
	}

	[Token(Token = "0xF9A")]
	[Address(RVA = "0x16F200", Offset = "0x16F200", VA = "0x173200")]
	public void SetRewardStatus(byte status)
	{
	}

	[Token(Token = "0xF9B")]
	[Address(RVA = "0x16E584", Offset = "0x16E584", VA = "0x172584")]
	public byte GetRewardStatus()
	{
		return default;
	}

	[Token(Token = "0xF9C")]
	[Address(RVA = "0x18548C", Offset = "0x18548C", VA = "0x18948C")]
	public void Buy(int price)
	{
	}

	[Token(Token = "0xF9D")]
	[Address(RVA = "0x185524", Offset = "0x185524", VA = "0x189524")]
	public void BuyWithMithril(int price)
	{
	}

	[Token(Token = "0xF9E")]
	[Address(RVA = "0x163270", Offset = "0x163270", VA = "0x167270")]
	public int GetSaveNum()
	{
		return default;
	}

	[Token(Token = "0xF9F")]
	[Address(RVA = "0x163F14", Offset = "0x163F14", VA = "0x167F14")]
	public void SetSaveNum(int saveNum)
	{
	}

	[Token(Token = "0xFA0")]
	[Address(RVA = "0x185690", Offset = "0x185690", VA = "0x189690")]
	public void SetBattleStates(IBattleState[] states)
	{
	}

	[Token(Token = "0xFA1")]
	[Address(RVA = "0x162658", Offset = "0x162658", VA = "0x166658")]
	public IBattleState[] GetBattleStates()
	{
		return null;
	}

	[Token(Token = "0xFA2")]
	[Address(RVA = "0x1815A0", Offset = "0x1815A0", VA = "0x1855A0")]
	public long GetLastLoginTicks()
	{
		return default;
	}

	[Token(Token = "0xFA3")]
	[Address(RVA = "0x182354", Offset = "0x182354", VA = "0x186354")]
	public void SetLastLoginTicks(long ticks)
	{
	}

	[Token(Token = "0xFA4")]
	[Address(RVA = "0x1815A8", Offset = "0x1815A8", VA = "0x1855A8")]
	public long GetNextLoginInterval()
	{
		return default;
	}

	[Token(Token = "0xFA5")]
	[Address(RVA = "0x182360", Offset = "0x182360", VA = "0x186360")]
	public void SetNextLoginInterval(long interval)
	{
	}

	[Token(Token = "0xFA6")]
	[Address(RVA = "0x185738", Offset = "0x185738", VA = "0x189738")]
	public void WriteBagPositionBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFA7")]
	[Address(RVA = "0x185808", Offset = "0x185808", VA = "0x189808")]
	public void WriteArmorState(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFA8")]
	[Address(RVA = "0x1858A0", Offset = "0x1858A0", VA = "0x1898A0")]
	public void WritePropsOwnNum(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFA9")]
	[Address(RVA = "0x185924", Offset = "0x185924", VA = "0x189924")]
	public void WriteWeaponOwnState(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFAA")]
	[Address(RVA = "0x185970", Offset = "0x185970", VA = "0x189970")]
	public void WriteArmorOwnStateHead(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFAB")]
	[Address(RVA = "0x185A24", Offset = "0x185A24", VA = "0x189A24")]
	public void WriteArmorOwnStateBody(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFAC")]
	[Address(RVA = "0x185AD8", Offset = "0x185AD8", VA = "0x189AD8")]
	public void WriteArmorOwnStateArm(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFAD")]
	[Address(RVA = "0x185B8C", Offset = "0x185B8C", VA = "0x189B8C")]
	public void WriteArmorOwnStateFoot(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFAE")]
	[Address(RVA = "0x185C40", Offset = "0x185C40", VA = "0x189C40")]
	public void WriteArmorOwnStateBag(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFAF")]
	[Address(RVA = "0x185CF4", Offset = "0x185CF4", VA = "0x189CF4")]
	public void WriteBagMaxNum(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB0")]
	[Address(RVA = "0x185D10", Offset = "0x185D10", VA = "0x189D10")]
	public void WriteExp(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB1")]
	[Address(RVA = "0x185DD0", Offset = "0x185DD0", VA = "0x189DD0")]
	public void WriteCash(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB2")]
	[Address(RVA = "0x185DF0", Offset = "0x185DF0", VA = "0x189DF0")]
	public void WriteMithril(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB3")]
	[Address(RVA = "0x185E10", Offset = "0x185E10", VA = "0x189E10")]
	public void WriteEnergy(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB4")]
	[Address(RVA = "0x185E2C", Offset = "0x185E2C", VA = "0x189E2C")]
	public void WriteSaveNum(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB5")]
	[Address(RVA = "0x185E48", Offset = "0x185E48", VA = "0x189E48")]
	public void WriteLevelId(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB6")]
	[Address(RVA = "0x185F08", Offset = "0x185F08", VA = "0x189F08")]
	public void WriteBossDate(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB7")]
	[Address(RVA = "0x185FD0", Offset = "0x185FD0", VA = "0x189FD0")]
	public void WriteBossKillTime(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB8")]
	[Address(RVA = "0x185FEC", Offset = "0x185FEC", VA = "0x189FEC")]
	public void WriteBossDropMithrilTime(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFB9")]
	[Address(RVA = "0x186008", Offset = "0x186008", VA = "0x18A008")]
	public void WriteTwitter(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFBA")]
	[Address(RVA = "0x186034", Offset = "0x186034", VA = "0x18A034")]
	public void WriteFacebook(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFBB")]
	[Address(RVA = "0x186050", Offset = "0x186050", VA = "0x18A050")]
	public void WriteRewardStatus(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFBC")]
	[Address(RVA = "0x18606C", Offset = "0x18606C", VA = "0x18A06C")]
	public void WriteBattleState(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFBD")]
	[Address(RVA = "0x1860FC", Offset = "0x1860FC", VA = "0x18A0FC")]
	public void WriteSuccSoloBoss(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFBE")]
	[Address(RVA = "0x186194", Offset = "0x186194", VA = "0x18A194")]
	public void WriteSuccCoopBoss(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFBF")]
	[Address(RVA = "0x18622C", Offset = "0x18622C", VA = "0x18A22C")]
	public void WriteSuccCoopBossGetMithril(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFC0")]
	[Address(RVA = "0x1862C4", Offset = "0x1862C4", VA = "0x18A2C4")]
	public void WriteSoloSuccBossTime(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xFC1")]
	[Address(RVA = "0x17922C", Offset = "0x17922C", VA = "0x17D22C")]
	public void SaveBattleStates(BinaryWriter bw)
	{
	}

	[Token(Token = "0xFC2")]
	[Address(RVA = "0x179FF8", Offset = "0x179FF8", VA = "0x17DFF8")]
	public void LoadBattleStates(BinaryReader br)
	{
	}

	[Token(Token = "0xFC3")]
	[Address(RVA = "0x186378", Offset = "0x186378", VA = "0x18A378")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xFC4")]
	[Address(RVA = "0x186D04", Offset = "0x186D04", VA = "0x18AD04")]
	public string LoadData(BinaryReader br)
	{
		return null;
	}

	[Token(Token = "0xFC5")]
	[Address(RVA = "0x1875B4", Offset = "0x1875B4", VA = "0x18B5B4")]
	public byte[] CryptMD5Buffer(byte[] data)
	{
		return null;
	}

	[Token(Token = "0xFC6")]
	[Address(RVA = "0x1877B0", Offset = "0x1877B0", VA = "0x18B7B0")]
	public string CryptMD5String(string oriStr, string key)
	{
		return null;
	}

	[Token(Token = "0xFC7")]
	[Address(RVA = "0x187958", Offset = "0x187958", VA = "0x18B958")]
	public bool VerifyMD5(byte[] original, byte[] md5)
	{
		return default;
	}

	[Token(Token = "0xFC8")]
	[Address(RVA = "0x18795C", Offset = "0x18795C", VA = "0x18B95C")]
	public byte[] GetBytesFromStream(Stream stream)
	{
		return null;
	}

	[Token(Token = "0xFC9")]
	[Address(RVA = "0x187A48", Offset = "0x187A48", VA = "0x18BA48")]
	public byte[] CryptBuffer(byte[] data)
	{
		return null;
	}

	[Token(Token = "0xFCA")]
	[Address(RVA = "0x187B84", Offset = "0x187B84", VA = "0x18BB84")]
	public byte[] DecryptBuffer(byte[] buffer)
	{
		return null;
	}
}
