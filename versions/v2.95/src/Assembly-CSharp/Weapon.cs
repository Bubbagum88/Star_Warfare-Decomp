using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected bool attacked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected float lastAttackTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject hitParticles;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject projectile;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Camera cameraComponent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected Transform cameraTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected ThirdPersonStandardCameraScript gameCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Transform gunfire;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected GameObject gun;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected GameObject gunfireObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected Transform weaponBoneTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected AudioSource shootAudio;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected GameConfig gConfig;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected GameWorld gameWorld;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Player player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected Vector3 aimTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected int gunID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected bool isCDing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected float hitForce;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected float range;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected float bombRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected int maxCapacity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected int maxGunLoad;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected int capacity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected int bulletCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected float maxDeflection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected Vector2 deflection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected float damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected float damageInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected float splashDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected float splashDamageInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected float splashDuration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected float bombRangeInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected float attackFrenquency;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	protected float attackFrenquencyInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected float accuracy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	protected int enegyConsume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	protected float speedDrag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	protected Vector3 lastHitPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected int price;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected int mithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected byte unlockLevel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC1")]
	protected byte displayOrder;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC2")]
	protected byte level;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected Vector3 center;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	protected Timer playSoundTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	protected bool waitForAttackAnimationStop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	public Renderer[] gunRenderers;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xDC")]
	public int DamageLevel
	{
		[Token(Token = "0x1F32")]
		[Address(RVA = "0xDDBF0", Offset = "0xDDBF0", VA = "0xE1BF0")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F33")]
		[Address(RVA = "0xDDBF8", Offset = "0xDDBF8", VA = "0xE1BF8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xE0")]
	public int FrequencyLevel
	{
		[Token(Token = "0x1F34")]
		[Address(RVA = "0xDDC00", Offset = "0xDDC00", VA = "0xE1C00")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F35")]
		[Address(RVA = "0xDDC08", Offset = "0xDDC08", VA = "0xE1C08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xE4")]
	public int AccuracyLevel
	{
		[Token(Token = "0x1F36")]
		[Address(RVA = "0xDDC10", Offset = "0xDDC10", VA = "0xE1C10")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F37")]
		[Address(RVA = "0xDDC18", Offset = "0xDDC18", VA = "0xE1C18")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xE8")]
	public WeaponConfig WConf
	{
		[Token(Token = "0x1F38")]
		[Address(RVA = "0xDDC20", Offset = "0xDDC20", VA = "0xE1C20")]
		get
		{
			return null;
		}
		[Token(Token = "0x1F39")]
		[Address(RVA = "0xDDC28", Offset = "0xDDC28", VA = "0xE1C28")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xEC")]
	public bool IsSelectedForBattle
	{
		[Token(Token = "0x1F3A")]
		[Address(RVA = "0xDDC30", Offset = "0xDDC30", VA = "0xE1C30")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F3B")]
		[Address(RVA = "0xCD5CC", Offset = "0xCD5CC", VA = "0xD15CC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xF0")]
	public WeaponAdjuster Adjuster
	{
		[Token(Token = "0x1F3F")]
		[Address(RVA = "0xD32D8", Offset = "0xD32D8", VA = "0xD72D8")]
		get
		{
			return null;
		}
		[Token(Token = "0x1F40")]
		[Address(RVA = "0xDDC3C", Offset = "0xDDC3C", VA = "0xE1C3C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xF4")]
	public string FireSoundName
	{
		[Token(Token = "0x1F41")]
		[Address(RVA = "0xDDC44", Offset = "0xDDC44", VA = "0xE1C44")]
		get
		{
			return null;
		}
		[Token(Token = "0x1F42")]
		[Address(RVA = "0xDDC4C", Offset = "0xDDC4C", VA = "0xE1C4C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xF8")]
	public string ExplodeSoundName
	{
		[Token(Token = "0x1F43")]
		[Address(RVA = "0xDDC54", Offset = "0xDDC54", VA = "0xE1C54")]
		get
		{
			return null;
		}
		[Token(Token = "0x1F44")]
		[Address(RVA = "0xDDC5C", Offset = "0xDDC5C", VA = "0xE1C5C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xFC")]
	public int AimID
	{
		[Token(Token = "0x1F46")]
		[Address(RVA = "0xDDC6C", Offset = "0xDDC6C", VA = "0xE1C6C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F47")]
		[Address(RVA = "0xDDC74", Offset = "0xDDC74", VA = "0xE1C74")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int GunID
	{
		[Token(Token = "0x1F48")]
		[Address(RVA = "0xDDC7C", Offset = "0xDDC7C", VA = "0xE1C7C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F49")]
		[Address(RVA = "0xDDC80", Offset = "0xDDC80", VA = "0xE1C80")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public byte DisplayOrder
	{
		[Token(Token = "0x1F4A")]
		[Address(RVA = "0xDDC84", Offset = "0xDDC84", VA = "0xE1C84")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F4B")]
		[Address(RVA = "0xDDC8C", Offset = "0xDDC8C", VA = "0xE1C8C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string Info
	{
		[Token(Token = "0x1F4E")]
		[Address(RVA = "0xDDCB8", Offset = "0xDDCB8", VA = "0xE1CB8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x100")]
	public string Name
	{
		[Token(Token = "0x1F4F")]
		[Address(RVA = "0xCD8DC", Offset = "0xCD8DC", VA = "0xD18DC")]
		get
		{
			return null;
		}
		[Token(Token = "0x1F50")]
		[Address(RVA = "0xDDCC0", Offset = "0xDDCC0", VA = "0xE1CC0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int Price
	{
		[Token(Token = "0x1F51")]
		[Address(RVA = "0xDDCC8", Offset = "0xDDCC8", VA = "0xE1CC8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Mithril
	{
		[Token(Token = "0x1F52")]
		[Address(RVA = "0xDDCD0", Offset = "0xDDCD0", VA = "0xE1CD0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public byte Level
	{
		[Token(Token = "0x1F53")]
		[Address(RVA = "0xDDCD8", Offset = "0xDDCD8", VA = "0xE1CD8")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F54")]
		[Address(RVA = "0xDDCE0", Offset = "0xDDCE0", VA = "0xE1CE0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float Accuracy
	{
		[Token(Token = "0x1F55")]
		[Address(RVA = "0xDDCE8", Offset = "0xDDCE8", VA = "0xE1CE8")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F56")]
		[Address(RVA = "0xDDCF0", Offset = "0xDDCF0", VA = "0xE1CF0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public GameObject Gun
	{
		[Token(Token = "0x1F57")]
		[Address(RVA = "0xDDCF8", Offset = "0xDDCF8", VA = "0xE1CF8")]
		get
		{
			return null;
		}
		[Token(Token = "0x1F58")]
		[Address(RVA = "0xDDCFC", Offset = "0xDDCFC", VA = "0xE1CFC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector3 Center
	{
		[Token(Token = "0x1F59")]
		[Address(RVA = "0xDDD00", Offset = "0xDDD00", VA = "0xE1D00")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F5A")]
		[Address(RVA = "0xDDD10", Offset = "0xDDD10", VA = "0xE1D10")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int MaxGunLoad
	{
		[Token(Token = "0x1F6B")]
		[Address(RVA = "0xDEF78", Offset = "0xDEF78", VA = "0xE2F78")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float Damage
	{
		[Token(Token = "0x1F6C")]
		[Address(RVA = "0xDEF7C", Offset = "0xDEF7C", VA = "0xE2F7C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F6D")]
		[Address(RVA = "0xDEF84", Offset = "0xDEF84", VA = "0xE2F84")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float AttackFrequency
	{
		[Token(Token = "0x1F78")]
		[Address(RVA = "0xDF2AC", Offset = "0xDF2AC", VA = "0xE32AC")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F79")]
		[Address(RVA = "0xDF2B4", Offset = "0xDF2B4", VA = "0xE32B4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int EnegyConsume
	{
		[Token(Token = "0x1F7A")]
		[Address(RVA = "0xDF2BC", Offset = "0xDF2BC", VA = "0xE32BC")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F7B")]
		[Address(RVA = "0xDF2C4", Offset = "0xDF2C4", VA = "0xE32C4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public virtual int BulletCount
	{
		[Token(Token = "0x1F90")]
		[Address(RVA = "0xDF724", Offset = "0xDF724", VA = "0xE3724", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1F91")]
		[Address(RVA = "0xDF728", Offset = "0xDF728", VA = "0xE3728", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int Capacity
	{
		[Token(Token = "0x1F92")]
		[Address(RVA = "0xDF72C", Offset = "0xDF72C", VA = "0xE372C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Vector2 Deflection
	{
		[Token(Token = "0x1F93")]
		[Address(RVA = "0xDF730", Offset = "0xDF730", VA = "0xE3730")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public byte UnlockLevel
	{
		[Token(Token = "0x1F94")]
		[Address(RVA = "0xDF73C", Offset = "0xDF73C", VA = "0xE373C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1F31")]
	[Address(RVA = "0xCD564", Offset = "0xCD564", VA = "0xD1564")]
	public Weapon()
	{
	}

	[Token(Token = "0x1F3C")]
	public abstract void Attack(float deltaTime);

	[Token(Token = "0x1F3D")]
	[Address(RVA = "0xDDC38", Offset = "0xDDC38", VA = "0xE1C38", Slot = "5")]
	public virtual void StopFire()
	{
	}

	[Token(Token = "0x1F3E")]
	public abstract WeaponType GetWeaponType();

	[Token(Token = "0x1F45")]
	[Address(RVA = "0xDDC64", Offset = "0xDDC64", VA = "0xE1C64")]
	public bool GetWaitForAttackAnimationStop()
	{
		return default;
	}

	[Token(Token = "0x1F4C")]
	[Address(RVA = "0xDDC94", Offset = "0xDDC94", VA = "0xE1C94", Slot = "7")]
	public virtual bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1F4D")]
	[Address(RVA = "0xDDC98", Offset = "0xDDC98", VA = "0xE1C98")]
	public void EnableGunObject(bool bEnable)
	{
	}

	[Token(Token = "0x1F5B")]
	public abstract string GetAnimationSuffix();

	[Token(Token = "0x1F5C")]
	public abstract string GetAnimationSuffixAlter();

	[Token(Token = "0x1F5D")]
	[Address(RVA = "0xDDD1C", Offset = "0xDDD1C", VA = "0xE1D1C", Slot = "10")]
	public virtual void DoLogic()
	{
	}

	[Token(Token = "0x1F5E")]
	[Address(RVA = "0xDDD20", Offset = "0xDDD20", VA = "0xE1D20", Slot = "11")]
	public virtual void LoadConfig(byte ownedState)
	{
	}

	[Token(Token = "0x1F5F")]
	[Address(RVA = "0xD46E4", Offset = "0xD46E4", VA = "0xD86E4")]
	public void CreateGun()
	{
	}

	[Token(Token = "0x1F60")]
	[Address(RVA = "0xDEB80", Offset = "0xDEB80", VA = "0xE2B80")]
	public void CreateGunForUI()
	{
	}

	[Token(Token = "0x1F61")]
	[Address(RVA = "0xDEF38", Offset = "0xDEF38", VA = "0xE2F38")]
	public float GetLastAttackTime()
	{
		return default;
	}

	[Token(Token = "0x1F62")]
	[Address(RVA = "0xDEF3C", Offset = "0xDEF3C", VA = "0xE2F3C")]
	public void SetLastAttackTime(float time)
	{
	}

	[Token(Token = "0x1F63")]
	[Address(RVA = "0xDEF40", Offset = "0xDEF40", VA = "0xE2F40")]
	public float GetRange()
	{
		return default;
	}

	[Token(Token = "0x1F64")]
	[Address(RVA = "0xDEF44", Offset = "0xDEF44", VA = "0xE2F44")]
	public float GetDamageInit()
	{
		return default;
	}

	[Token(Token = "0x1F65")]
	[Address(RVA = "0xDEF4C", Offset = "0xDEF4C", VA = "0xE2F4C")]
	public float GetSplashDamageInit()
	{
		return default;
	}

	[Token(Token = "0x1F66")]
	[Address(RVA = "0xDEF54", Offset = "0xDEF54", VA = "0xE2F54")]
	public float GetSplashDuration()
	{
		return default;
	}

	[Token(Token = "0x1F67")]
	[Address(RVA = "0xDEF5C", Offset = "0xDEF5C", VA = "0xE2F5C")]
	public float GetBombRangeInit()
	{
		return default;
	}

	[Token(Token = "0x1F68")]
	[Address(RVA = "0xDEF64", Offset = "0xDEF64", VA = "0xE2F64")]
	public float GetAttackFrenquencyInit()
	{
		return default;
	}

	[Token(Token = "0x1F69")]
	[Address(RVA = "0xDEF6C", Offset = "0xDEF6C", VA = "0xE2F6C")]
	public float GetSpeedDrag()
	{
		return default;
	}

	[Token(Token = "0x1F6A")]
	[Address(RVA = "0xDEF74", Offset = "0xDEF74", VA = "0xE2F74")]
	public int GetGunID()
	{
		return default;
	}

	[Token(Token = "0x1F6E")]
	[Address(RVA = "0xDDFD4", Offset = "0xDDFD4", VA = "0xE1FD4")]
	public void Upgrade()
	{
	}

	[Token(Token = "0x1F6F")]
	[Address(RVA = "0xDEF8C", Offset = "0xDEF8C", VA = "0xE2F8C")]
	public float GetNextLevelDamage()
	{
		return default;
	}

	[Token(Token = "0x1F70")]
	[Address(RVA = "0xDF03C", Offset = "0xDF03C", VA = "0xE303C")]
	public bool IsMaxLevelDamage()
	{
		return default;
	}

	[Token(Token = "0x1F71")]
	[Address(RVA = "0xDF074", Offset = "0xDF074", VA = "0xE3074")]
	public bool IsMaxLevelCD()
	{
		return default;
	}

	[Token(Token = "0x1F72")]
	[Address(RVA = "0xDF0AC", Offset = "0xDF0AC", VA = "0xE30AC")]
	public bool IsMaxLevelAccuracy()
	{
		return default;
	}

	[Token(Token = "0x1F73")]
	[Address(RVA = "0xDF0E4", Offset = "0xDF0E4", VA = "0xE30E4")]
	public int GetDamageUpgradePrice()
	{
		return default;
	}

	[Token(Token = "0x1F74")]
	[Address(RVA = "0xDF1A4", Offset = "0xDF1A4", VA = "0xE31A4")]
	public int GetFrequencyUpgradePrice()
	{
		return default;
	}

	[Token(Token = "0x1F75")]
	[Address(RVA = "0xDF1FC", Offset = "0xDF1FC", VA = "0xE31FC")]
	public int GetAccuracyUpgradePrice()
	{
		return default;
	}

	[Token(Token = "0x1F76")]
	[Address(RVA = "0xDF254", Offset = "0xDF254", VA = "0xE3254")]
	public float GetNextLevelFrequency()
	{
		return default;
	}

	[Token(Token = "0x1F77")]
	[Address(RVA = "0xDF280", Offset = "0xDF280", VA = "0xE3280")]
	public float GetNextLevelAccuracy()
	{
		return default;
	}

	[Token(Token = "0x1F7C")]
	[Address(RVA = "0xCDFE0", Offset = "0xCDFE0", VA = "0xD1FE0", Slot = "12")]
	public virtual void Init(Player player)
	{
	}

	[Token(Token = "0x1F7D")]
	[Address(RVA = "0xCE194", Offset = "0xCE194", VA = "0xD2194", Slot = "13")]
	public virtual void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1F7E")]
	[Address(RVA = "0xDF2CC", Offset = "0xDF2CC", VA = "0xE32CC", Slot = "14")]
	public virtual float SimpleDamage()
	{
		return default;
	}

	[Token(Token = "0x1F7F")]
	[Address(RVA = "0xDF398", Offset = "0xDF398", VA = "0xE3398", Slot = "15")]
	public virtual float SimpleDamage(int gunLevel)
	{
		return default;
	}

	[Token(Token = "0x1F80")]
	[Address(RVA = "0xCE818", Offset = "0xCE818", VA = "0xD2818", Slot = "16")]
	public virtual float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1F81")]
	[Address(RVA = "0xCE8C4", Offset = "0xCE8C4", VA = "0xD28C4", Slot = "17")]
	public virtual void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1F82")]
	[Address(RVA = "0xDF46C", Offset = "0xDF46C", VA = "0xE346C", Slot = "18")]
	public virtual void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1F83")]
	[Address(RVA = "0xDF470", Offset = "0xDF470", VA = "0xE3470", Slot = "19")]
	public virtual void AutoAim(float deltaTime)
	{
	}

	[Token(Token = "0x1F84")]
	[Address(RVA = "0xDF474", Offset = "0xDF474", VA = "0xE3474", Slot = "20")]
	public virtual void PlaySound()
	{
	}

	[Token(Token = "0x1F85")]
	[Address(RVA = "0xDF478", Offset = "0xDF478", VA = "0xE3478", Slot = "21")]
	public virtual void GetBullet()
	{
	}

	[Token(Token = "0x1F86")]
	[Address(RVA = "0xDF49C", Offset = "0xDF49C", VA = "0xE349C")]
	public void AddBullets(int num)
	{
	}

	[Token(Token = "0x1F87")]
	[Address(RVA = "0xDF50C", Offset = "0xDF50C", VA = "0xE350C", Slot = "22")]
	public virtual void MaxBullet()
	{
	}

	[Token(Token = "0x1F88")]
	[Address(RVA = "0xCD8FC", Offset = "0xCD8FC", VA = "0xD18FC", Slot = "23")]
	public virtual void GunOn()
	{
	}

	[Token(Token = "0x1F89")]
	[Address(RVA = "0xDF52C", Offset = "0xDF52C", VA = "0xE352C")]
	public bool CheckBullets()
	{
		return default;
	}

	[Token(Token = "0x1F8A")]
	[Address(RVA = "0xDF5D8", Offset = "0xDF5D8", VA = "0xE35D8", Slot = "24")]
	public virtual bool HaveBullets()
	{
		return default;
	}

	[Token(Token = "0x1F8B")]
	[Address(RVA = "0xDF694", Offset = "0xDF694", VA = "0xE3694", Slot = "25")]
	public virtual void PlayBlankShootSound()
	{
	}

	[Token(Token = "0x1F8C")]
	[Address(RVA = "0xCD8C4", Offset = "0xCD8C4", VA = "0xD18C4", Slot = "26")]
	public virtual void CreateTrajectory()
	{
	}

	[Token(Token = "0x1F8D")]
	[Address(RVA = "0xDF6E8", Offset = "0xDF6E8", VA = "0xE36E8", Slot = "27")]
	public virtual bool CoolDown()
	{
		return default;
	}

	[Token(Token = "0x1F8E")]
	[Address(RVA = "0xCD94C", Offset = "0xCD94C", VA = "0xD194C")]
	public void SetWeaponShootSpeed(float speed)
	{
	}

	[Token(Token = "0x1F8F")]
	[Address(RVA = "0xD0350", Offset = "0xD0350", VA = "0xD4350", Slot = "28")]
	public virtual void GunOff()
	{
	}

	[Token(Token = "0x1F95")]
	[Address(RVA = "0xD0310", Offset = "0xD0310", VA = "0xD4310")]
	public void SetLastAttackTimeShared()
	{
	}

	[Token(Token = "0x1F96")]
	[Address(RVA = "0xD25D8", Offset = "0xD25D8", VA = "0xD65D8")]
	public bool CanAttackForAttackTimeShared()
	{
		return default;
	}
}
