using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000487")]
public abstract class Weapon
{
	[Token(Token = "0x4001F21")]
	[FieldOffset(Offset = "0x8")]
	protected bool attacked;

	[Token(Token = "0x4001F22")]
	[FieldOffset(Offset = "0xC")]
	protected float lastAttackTime;

	[Token(Token = "0x4001F23")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject hitParticles;

	[Token(Token = "0x4001F24")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject projectile;

	[Token(Token = "0x4001F25")]
	[FieldOffset(Offset = "0x18")]
	protected Camera cameraComponent;

	[Token(Token = "0x4001F26")]
	[FieldOffset(Offset = "0x1C")]
	protected Transform cameraTransform;

	[Token(Token = "0x4001F27")]
	[FieldOffset(Offset = "0x20")]
	protected ThirdPersonStandardCameraScript gameCamera;

	[Token(Token = "0x4001F28")]
	[FieldOffset(Offset = "0x24")]
	protected Transform gunfire;

	[Token(Token = "0x4001F29")]
	[FieldOffset(Offset = "0x28")]
	protected GameObject gun;

	[Token(Token = "0x4001F2A")]
	[FieldOffset(Offset = "0x2C")]
	protected GameObject gunfireObj;

	[Token(Token = "0x4001F2B")]
	[FieldOffset(Offset = "0x30")]
	protected Transform weaponBoneTrans;

	[Token(Token = "0x4001F2C")]
	[FieldOffset(Offset = "0x34")]
	protected AudioSource shootAudio;

	[Token(Token = "0x4001F2D")]
	[FieldOffset(Offset = "0x38")]
	protected GameConfig gConfig;

	[Token(Token = "0x4001F2E")]
	[FieldOffset(Offset = "0x3C")]
	protected GameWorld gameWorld;

	[Token(Token = "0x4001F2F")]
	[FieldOffset(Offset = "0x40")]
	protected Player player;

	[Token(Token = "0x4001F30")]
	[FieldOffset(Offset = "0x44")]
	protected Vector3 aimTarget;

	[Token(Token = "0x4001F31")]
	[FieldOffset(Offset = "0x50")]
	protected int gunID;

	[Token(Token = "0x4001F32")]
	[FieldOffset(Offset = "0x54")]
	protected bool isCDing;

	[Token(Token = "0x4001F33")]
	[FieldOffset(Offset = "0x58")]
	protected float hitForce;

	[Token(Token = "0x4001F34")]
	[FieldOffset(Offset = "0x5C")]
	protected float range;

	[Token(Token = "0x4001F35")]
	[FieldOffset(Offset = "0x60")]
	protected float bombRange;

	[Token(Token = "0x4001F36")]
	[FieldOffset(Offset = "0x64")]
	protected int maxCapacity;

	[Token(Token = "0x4001F37")]
	[FieldOffset(Offset = "0x68")]
	protected int maxGunLoad;

	[Token(Token = "0x4001F38")]
	[FieldOffset(Offset = "0x6C")]
	protected int capacity;

	[Token(Token = "0x4001F39")]
	[FieldOffset(Offset = "0x70")]
	protected int bulletCount;

	[Token(Token = "0x4001F3A")]
	[FieldOffset(Offset = "0x74")]
	protected float maxDeflection;

	[Token(Token = "0x4001F3B")]
	[FieldOffset(Offset = "0x78")]
	protected Vector2 deflection;

	[Token(Token = "0x4001F3C")]
	[FieldOffset(Offset = "0x80")]
	protected float damage;

	[Token(Token = "0x4001F3D")]
	[FieldOffset(Offset = "0x84")]
	protected float damageInit;

	[Token(Token = "0x4001F3E")]
	[FieldOffset(Offset = "0x88")]
	protected float splashDamage;

	[Token(Token = "0x4001F3F")]
	[FieldOffset(Offset = "0x8C")]
	protected float splashDamageInit;

	[Token(Token = "0x4001F40")]
	[FieldOffset(Offset = "0x90")]
	protected float splashDuration;

	[Token(Token = "0x4001F41")]
	[FieldOffset(Offset = "0x94")]
	protected float bombRangeInit;

	[Token(Token = "0x4001F42")]
	[FieldOffset(Offset = "0x98")]
	protected float attackFrenquency;

	[Token(Token = "0x4001F43")]
	[FieldOffset(Offset = "0x9C")]
	protected float attackFrenquencyInit;

	[Token(Token = "0x4001F44")]
	[FieldOffset(Offset = "0xA0")]
	protected float accuracy;

	[Token(Token = "0x4001F45")]
	[FieldOffset(Offset = "0xA4")]
	protected int enegyConsume;

	[Token(Token = "0x4001F46")]
	[FieldOffset(Offset = "0xA8")]
	protected float speedDrag;

	[Token(Token = "0x4001F47")]
	[FieldOffset(Offset = "0xAC")]
	protected Vector3 lastHitPosition;

	[Token(Token = "0x4001F48")]
	[FieldOffset(Offset = "0xB8")]
	protected int price;

	[Token(Token = "0x4001F49")]
	[FieldOffset(Offset = "0xBC")]
	protected int mithril;

	[Token(Token = "0x4001F4A")]
	[FieldOffset(Offset = "0xC0")]
	protected byte unlockLevel;

	[Token(Token = "0x4001F4B")]
	[FieldOffset(Offset = "0xC1")]
	protected byte displayOrder;

	[Token(Token = "0x4001F51")]
	[FieldOffset(Offset = "0xD5")]
	protected byte level;

	[Token(Token = "0x4001F52")]
	[FieldOffset(Offset = "0xD8")]
	protected Vector3 center;

	[Token(Token = "0x4001F53")]
	[FieldOffset(Offset = "0xE4")]
	protected Timer playSoundTimer;

	[Token(Token = "0x4001F54")]
	[FieldOffset(Offset = "0xE8")]
	protected bool waitForAttackAnimationStop;

	[Token(Token = "0x4001F58")]
	[FieldOffset(Offset = "0xF8")]
	public Renderer[] gunRenderers;

	[Token(Token = "0x17000298")]
	[field: Token(Token = "0x4001F4C")]
	[field: FieldOffset(Offset = "0xC4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB748", Offset = "0x3CB748")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB748", Offset = "0x3CB748")]
	public int DamageLevel
	{
		[Token(Token = "0x6001F1B")]
		[Address(RVA = "0x2D02A4", Offset = "0x2D02A4", VA = "0x2D02A4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB950", Offset = "0x3CB950")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F1C")]
		[Address(RVA = "0x2D02AC", Offset = "0x2D02AC", VA = "0x2D02AC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB960", Offset = "0x3CB960")]
		set
		{
		}
	}

	[Token(Token = "0x17000299")]
	[field: Token(Token = "0x4001F4D")]
	[field: FieldOffset(Offset = "0xC8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB77C", Offset = "0x3CB77C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB77C", Offset = "0x3CB77C")]
	public int FrequencyLevel
	{
		[Token(Token = "0x6001F1D")]
		[Address(RVA = "0x2D02B4", Offset = "0x2D02B4", VA = "0x2D02B4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB970", Offset = "0x3CB970")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F1E")]
		[Address(RVA = "0x2D02BC", Offset = "0x2D02BC", VA = "0x2D02BC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB980", Offset = "0x3CB980")]
		set
		{
		}
	}

	[Token(Token = "0x1700029A")]
	[field: Token(Token = "0x4001F4E")]
	[field: FieldOffset(Offset = "0xCC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB7B0", Offset = "0x3CB7B0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB7B0", Offset = "0x3CB7B0")]
	public int AccuracyLevel
	{
		[Token(Token = "0x6001F1F")]
		[Address(RVA = "0x2D02C4", Offset = "0x2D02C4", VA = "0x2D02C4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB990", Offset = "0x3CB990")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F20")]
		[Address(RVA = "0x2D02CC", Offset = "0x2D02CC", VA = "0x2D02CC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB9A0", Offset = "0x3CB9A0")]
		set
		{
		}
	}

	[Token(Token = "0x1700029B")]
	[field: Token(Token = "0x4001F4F")]
	[field: FieldOffset(Offset = "0xD0")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB7E4", Offset = "0x3CB7E4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB7E4", Offset = "0x3CB7E4")]
	public WeaponConfig WConf
	{
		[Token(Token = "0x6001F21")]
		[Address(RVA = "0x2D02D4", Offset = "0x2D02D4", VA = "0x2D02D4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB9B0", Offset = "0x3CB9B0")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001F22")]
		[Address(RVA = "0x2D02DC", Offset = "0x2D02DC", VA = "0x2D02DC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB9C0", Offset = "0x3CB9C0")]
		set
		{
		}
	}

	[Token(Token = "0x1700029C")]
	[field: Token(Token = "0x4001F50")]
	[field: FieldOffset(Offset = "0xD4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB818", Offset = "0x3CB818")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB818", Offset = "0x3CB818")]
	public bool IsSelectedForBattle
	{
		[Token(Token = "0x6001F23")]
		[Address(RVA = "0x2D02E4", Offset = "0x2D02E4", VA = "0x2D02E4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB9D0", Offset = "0x3CB9D0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F24")]
		[Address(RVA = "0x2D02EC", Offset = "0x2D02EC", VA = "0x2D02EC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB9E0", Offset = "0x3CB9E0")]
		set
		{
		}
	}

	[Token(Token = "0x1700029D")]
	[field: Token(Token = "0x4001F55")]
	[field: FieldOffset(Offset = "0xEC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB84C", Offset = "0x3CB84C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB84C", Offset = "0x3CB84C")]
	public WeaponAdjuster Adjuster
	{
		[Token(Token = "0x6001F28")]
		[Address(RVA = "0x2D02F8", Offset = "0x2D02F8", VA = "0x2D02F8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB9F0", Offset = "0x3CB9F0")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001F29")]
		[Address(RVA = "0x2D0300", Offset = "0x2D0300", VA = "0x2D0300")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA00", Offset = "0x3CBA00")]
		set
		{
		}
	}

	[Token(Token = "0x1700029E")]
	[field: Token(Token = "0x4001F56")]
	[field: FieldOffset(Offset = "0xF0")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB880", Offset = "0x3CB880")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB880", Offset = "0x3CB880")]
	public string FireSoundName
	{
		[Token(Token = "0x6001F2A")]
		[Address(RVA = "0x2D0308", Offset = "0x2D0308", VA = "0x2D0308")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA10", Offset = "0x3CBA10")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001F2B")]
		[Address(RVA = "0x2D0310", Offset = "0x2D0310", VA = "0x2D0310")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA20", Offset = "0x3CBA20")]
		set
		{
		}
	}

	[Token(Token = "0x1700029F")]
	[field: Token(Token = "0x4001F57")]
	[field: FieldOffset(Offset = "0xF4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB8B4", Offset = "0x3CB8B4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB8B4", Offset = "0x3CB8B4")]
	public string ExplodeSoundName
	{
		[Token(Token = "0x6001F2C")]
		[Address(RVA = "0x2D0318", Offset = "0x2D0318", VA = "0x2D0318")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA30", Offset = "0x3CBA30")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001F2D")]
		[Address(RVA = "0x2D0320", Offset = "0x2D0320", VA = "0x2D0320")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA40", Offset = "0x3CBA40")]
		set
		{
		}
	}

	[Token(Token = "0x170002A0")]
	[field: Token(Token = "0x4001F59")]
	[field: FieldOffset(Offset = "0xFC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB8E8", Offset = "0x3CB8E8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB8E8", Offset = "0x3CB8E8")]
	public int AimID
	{
		[Token(Token = "0x6001F2F")]
		[Address(RVA = "0x2D0330", Offset = "0x2D0330", VA = "0x2D0330")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA50", Offset = "0x3CBA50")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F30")]
		[Address(RVA = "0x2D0338", Offset = "0x2D0338", VA = "0x2D0338")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA60", Offset = "0x3CBA60")]
		set
		{
		}
	}

	[Token(Token = "0x170002A1")]
	public int GunID
	{
		[Token(Token = "0x6001F31")]
		[Address(RVA = "0x2BBD08", Offset = "0x2BBD08", VA = "0x2BBD08")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F32")]
		[Address(RVA = "0x2D0340", Offset = "0x2D0340", VA = "0x2D0340")]
		set
		{
		}
	}

	[Token(Token = "0x170002A2")]
	public byte DisplayOrder
	{
		[Token(Token = "0x6001F33")]
		[Address(RVA = "0x2D0348", Offset = "0x2D0348", VA = "0x2D0348")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F34")]
		[Address(RVA = "0x2D0350", Offset = "0x2D0350", VA = "0x2D0350")]
		set
		{
		}
	}

	[Token(Token = "0x170002A3")]
	public string Info
	{
		[Token(Token = "0x6001F37")]
		[Address(RVA = "0x2D0398", Offset = "0x2D0398", VA = "0x2D0398")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170002A4")]
	[field: Token(Token = "0x4001F5A")]
	[field: FieldOffset(Offset = "0x100")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CB91C", Offset = "0x3CB91C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CB91C", Offset = "0x3CB91C")]
	public string Name
	{
		[Token(Token = "0x6001F38")]
		[Address(RVA = "0x2D03A0", Offset = "0x2D03A0", VA = "0x2D03A0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA70", Offset = "0x3CBA70")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001F39")]
		[Address(RVA = "0x2D03A8", Offset = "0x2D03A8", VA = "0x2D03A8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CBA80", Offset = "0x3CBA80")]
		set
		{
		}
	}

	[Token(Token = "0x170002A5")]
	public int Price
	{
		[Token(Token = "0x6001F3A")]
		[Address(RVA = "0x2D03B0", Offset = "0x2D03B0", VA = "0x2D03B0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170002A6")]
	public int Mithril
	{
		[Token(Token = "0x6001F3B")]
		[Address(RVA = "0x2D03B8", Offset = "0x2D03B8", VA = "0x2D03B8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170002A7")]
	public byte Level
	{
		[Token(Token = "0x6001F3C")]
		[Address(RVA = "0x2B952C", Offset = "0x2B952C", VA = "0x2B952C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F3D")]
		[Address(RVA = "0x2B9534", Offset = "0x2B9534", VA = "0x2B9534")]
		set
		{
		}
	}

	[Token(Token = "0x170002A8")]
	public float Accuracy
	{
		[Token(Token = "0x6001F3E")]
		[Address(RVA = "0x2D03C0", Offset = "0x2D03C0", VA = "0x2D03C0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F3F")]
		[Address(RVA = "0x2D03C8", Offset = "0x2D03C8", VA = "0x2D03C8")]
		set
		{
		}
	}

	[Token(Token = "0x170002A9")]
	public GameObject Gun
	{
		[Token(Token = "0x6001F40")]
		[Address(RVA = "0x2D03D0", Offset = "0x2D03D0", VA = "0x2D03D0")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001F41")]
		[Address(RVA = "0x2D03D8", Offset = "0x2D03D8", VA = "0x2D03D8")]
		set
		{
		}
	}

	[Token(Token = "0x170002AA")]
	public Vector3 Center
	{
		[Token(Token = "0x6001F42")]
		[Address(RVA = "0x2D03E0", Offset = "0x2D03E0", VA = "0x2D03E0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F43")]
		[Address(RVA = "0x2D03F0", Offset = "0x2D03F0", VA = "0x2D03F0")]
		set
		{
		}
	}

	[Token(Token = "0x170002AB")]
	public int MaxGunLoad
	{
		[Token(Token = "0x6001F54")]
		[Address(RVA = "0x2D2504", Offset = "0x2D2504", VA = "0x2D2504")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170002AC")]
	public float Damage
	{
		[Token(Token = "0x6001F55")]
		[Address(RVA = "0x2D250C", Offset = "0x2D250C", VA = "0x2D250C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F56")]
		[Address(RVA = "0x2D2514", Offset = "0x2D2514", VA = "0x2D2514")]
		set
		{
		}
	}

	[Token(Token = "0x170002AD")]
	public float AttackFrequency
	{
		[Token(Token = "0x6001F61")]
		[Address(RVA = "0x2D2A70", Offset = "0x2D2A70", VA = "0x2D2A70")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F62")]
		[Address(RVA = "0x2D2A78", Offset = "0x2D2A78", VA = "0x2D2A78")]
		set
		{
		}
	}

	[Token(Token = "0x170002AE")]
	public int EnegyConsume
	{
		[Token(Token = "0x6001F63")]
		[Address(RVA = "0x2D2A80", Offset = "0x2D2A80", VA = "0x2D2A80")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F64")]
		[Address(RVA = "0x2D2A88", Offset = "0x2D2A88", VA = "0x2D2A88")]
		set
		{
		}
	}

	[Token(Token = "0x170002AF")]
	public virtual int BulletCount
	{
		[Token(Token = "0x6001F79")]
		[Address(RVA = "0x2D4AF8", Offset = "0x2D4AF8", VA = "0x2D4AF8", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F7A")]
		[Address(RVA = "0x2D4B00", Offset = "0x2D4B00", VA = "0x2D4B00", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x170002B0")]
	public int Capacity
	{
		[Token(Token = "0x6001F7B")]
		[Address(RVA = "0x2D4B04", Offset = "0x2D4B04", VA = "0x2D4B04")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170002B1")]
	public Vector2 Deflection
	{
		[Token(Token = "0x6001F7C")]
		[Address(RVA = "0x2D4B0C", Offset = "0x2D4B0C", VA = "0x2D4B0C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170002B2")]
	public byte UnlockLevel
	{
		[Token(Token = "0x6001F7D")]
		[Address(RVA = "0x2BAAA0", Offset = "0x2BAAA0", VA = "0x2BAAA0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001F1A")]
	[Address(RVA = "0x2D0214", Offset = "0x2D0214", VA = "0x2D0214")]
	public Weapon()
	{
	}

	[Token(Token = "0x6001F25")]
	public abstract void Attack(float deltaTime);

	[Token(Token = "0x6001F26")]
	[Address(RVA = "0x2D02F4", Offset = "0x2D02F4", VA = "0x2D02F4", Slot = "5")]
	public virtual void StopFire()
	{
	}

	[Token(Token = "0x6001F27")]
	public abstract WeaponType GetWeaponType();

	[Token(Token = "0x6001F2E")]
	[Address(RVA = "0x2D0328", Offset = "0x2D0328", VA = "0x2D0328")]
	public bool GetWaitForAttackAnimationStop()
	{
		return default;
	}

	[Token(Token = "0x6001F35")]
	[Address(RVA = "0x2D0358", Offset = "0x2D0358", VA = "0x2D0358", Slot = "7")]
	public virtual bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001F36")]
	[Address(RVA = "0x2D0360", Offset = "0x2D0360", VA = "0x2D0360")]
	public void EnableGunObject(bool bEnable)
	{
	}

	[Token(Token = "0x6001F44")]
	public abstract string GetAnimationSuffix();

	[Token(Token = "0x6001F45")]
	public abstract string GetAnimationSuffixAlter();

	[Token(Token = "0x6001F46")]
	[Address(RVA = "0x2D03FC", Offset = "0x2D03FC", VA = "0x2D03FC", Slot = "10")]
	public virtual void DoLogic()
	{
	}

	[Token(Token = "0x6001F47")]
	[Address(RVA = "0x2D0400", Offset = "0x2D0400", VA = "0x2D0400", Slot = "11")]
	public virtual void LoadConfig(byte ownedState)
	{
	}

	[Token(Token = "0x6001F48")]
	[Address(RVA = "0x2D08BC", Offset = "0x2D08BC", VA = "0x2D08BC")]
	public void CreateGun()
	{
	}

	[Token(Token = "0x6001F49")]
	[Address(RVA = "0x2D1F68", Offset = "0x2D1F68", VA = "0x2D1F68")]
	public void CreateGunForUI()
	{
	}

	[Token(Token = "0x6001F4A")]
	[Address(RVA = "0x2D24BC", Offset = "0x2D24BC", VA = "0x2D24BC")]
	public float GetLastAttackTime()
	{
		return default;
	}

	[Token(Token = "0x6001F4B")]
	[Address(RVA = "0x2D24C4", Offset = "0x2D24C4", VA = "0x2D24C4")]
	public void SetLastAttackTime(float time)
	{
	}

	[Token(Token = "0x6001F4C")]
	[Address(RVA = "0x2D24CC", Offset = "0x2D24CC", VA = "0x2D24CC")]
	public float GetRange()
	{
		return default;
	}

	[Token(Token = "0x6001F4D")]
	[Address(RVA = "0x2D24D4", Offset = "0x2D24D4", VA = "0x2D24D4")]
	public float GetDamageInit()
	{
		return default;
	}

	[Token(Token = "0x6001F4E")]
	[Address(RVA = "0x2D24DC", Offset = "0x2D24DC", VA = "0x2D24DC")]
	public float GetSplashDamageInit()
	{
		return default;
	}

	[Token(Token = "0x6001F4F")]
	[Address(RVA = "0x2D24E4", Offset = "0x2D24E4", VA = "0x2D24E4")]
	public float GetSplashDuration()
	{
		return default;
	}

	[Token(Token = "0x6001F50")]
	[Address(RVA = "0x2D24EC", Offset = "0x2D24EC", VA = "0x2D24EC")]
	public float GetBombRangeInit()
	{
		return default;
	}

	[Token(Token = "0x6001F51")]
	[Address(RVA = "0x2D24F4", Offset = "0x2D24F4", VA = "0x2D24F4")]
	public float GetAttackFrenquencyInit()
	{
		return default;
	}

	[Token(Token = "0x6001F52")]
	[Address(RVA = "0x2D24FC", Offset = "0x2D24FC", VA = "0x2D24FC")]
	public float GetSpeedDrag()
	{
		return default;
	}

	[Token(Token = "0x6001F53")]
	[Address(RVA = "0x2BB294", Offset = "0x2BB294", VA = "0x2BB294")]
	public int GetGunID()
	{
		return default;
	}

	[Token(Token = "0x6001F57")]
	[Address(RVA = "0x2D07A4", Offset = "0x2D07A4", VA = "0x2D07A4")]
	public void Upgrade()
	{
	}

	[Token(Token = "0x6001F58")]
	[Address(RVA = "0x2D255C", Offset = "0x2D255C", VA = "0x2D255C")]
	public float GetNextLevelDamage()
	{
		return default;
	}

	[Token(Token = "0x6001F59")]
	[Address(RVA = "0x2D2650", Offset = "0x2D2650", VA = "0x2D2650")]
	public bool IsMaxLevelDamage()
	{
		return default;
	}

	[Token(Token = "0x6001F5A")]
	[Address(RVA = "0x2D269C", Offset = "0x2D269C", VA = "0x2D269C")]
	public bool IsMaxLevelCD()
	{
		return default;
	}

	[Token(Token = "0x6001F5B")]
	[Address(RVA = "0x2D26E8", Offset = "0x2D26E8", VA = "0x2D26E8")]
	public bool IsMaxLevelAccuracy()
	{
		return default;
	}

	[Token(Token = "0x6001F5C")]
	[Address(RVA = "0x2D2734", Offset = "0x2D2734", VA = "0x2D2734")]
	public int GetDamageUpgradePrice()
	{
		return default;
	}

	[Token(Token = "0x6001F5D")]
	[Address(RVA = "0x2D2890", Offset = "0x2D2890", VA = "0x2D2890")]
	public int GetFrequencyUpgradePrice()
	{
		return default;
	}

	[Token(Token = "0x6001F5E")]
	[Address(RVA = "0x2D2938", Offset = "0x2D2938", VA = "0x2D2938")]
	public int GetAccuracyUpgradePrice()
	{
		return default;
	}

	[Token(Token = "0x6001F5F")]
	[Address(RVA = "0x2D29E0", Offset = "0x2D29E0", VA = "0x2D29E0")]
	public float GetNextLevelFrequency()
	{
		return default;
	}

	[Token(Token = "0x6001F60")]
	[Address(RVA = "0x2D2A28", Offset = "0x2D2A28", VA = "0x2D2A28")]
	public float GetNextLevelAccuracy()
	{
		return default;
	}

	[Token(Token = "0x6001F65")]
	[Address(RVA = "0x2D2A90", Offset = "0x2D2A90", VA = "0x2D2A90", Slot = "12")]
	public virtual void Init(Player player)
	{
	}

	[Token(Token = "0x6001F66")]
	[Address(RVA = "0x2D2F0C", Offset = "0x2D2F0C", VA = "0x2D2F0C", Slot = "13")]
	public virtual void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001F67")]
	[Address(RVA = "0x2D38C4", Offset = "0x2D38C4", VA = "0x2D38C4", Slot = "14")]
	public virtual float SimpleDamage()
	{
		return default;
	}

	[Token(Token = "0x6001F68")]
	[Address(RVA = "0x2D39E4", Offset = "0x2D39E4", VA = "0x2D39E4", Slot = "15")]
	public virtual float SimpleDamage(int gunLevel)
	{
		return default;
	}

	[Token(Token = "0x6001F69")]
	[Address(RVA = "0x2D3B08", Offset = "0x2D3B08", VA = "0x2D3B08", Slot = "16")]
	public virtual float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001F6A")]
	[Address(RVA = "0x2D3B68", Offset = "0x2D3B68", VA = "0x2D3B68", Slot = "17")]
	public virtual void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001F6B")]
	[Address(RVA = "0x2D3B6C", Offset = "0x2D3B6C", VA = "0x2D3B6C", Slot = "18")]
	public virtual void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001F6C")]
	[Address(RVA = "0x2D3B70", Offset = "0x2D3B70", VA = "0x2D3B70", Slot = "19")]
	public virtual void AutoAim(float deltaTime)
	{
	}

	[Token(Token = "0x6001F6D")]
	[Address(RVA = "0x2D3B74", Offset = "0x2D3B74", VA = "0x2D3B74", Slot = "20")]
	public virtual void PlaySound()
	{
	}

	[Token(Token = "0x6001F6E")]
	[Address(RVA = "0x2D3B78", Offset = "0x2D3B78", VA = "0x2D3B78", Slot = "21")]
	public virtual void GetBullet()
	{
	}

	[Token(Token = "0x6001F6F")]
	[Address(RVA = "0x2D3C2C", Offset = "0x2D3C2C", VA = "0x2D3C2C")]
	public void AddBullets(int num)
	{
	}

	[Token(Token = "0x6001F70")]
	[Address(RVA = "0x2D3D28", Offset = "0x2D3D28", VA = "0x2D3D28", Slot = "22")]
	public virtual void MaxBullet()
	{
	}

	[Token(Token = "0x6001F71")]
	[Address(RVA = "0x2D3D3C", Offset = "0x2D3D3C", VA = "0x2D3D3C", Slot = "23")]
	public virtual void GunOn()
	{
	}

	[Token(Token = "0x6001F72")]
	[Address(RVA = "0x2D3E38", Offset = "0x2D3E38", VA = "0x2D3E38")]
	public bool CheckBullets()
	{
		return default;
	}

	[Token(Token = "0x6001F73")]
	[Address(RVA = "0x2D3F44", Offset = "0x2D3F44", VA = "0x2D3F44", Slot = "24")]
	public virtual bool HaveBullets()
	{
		return default;
	}

	[Token(Token = "0x6001F74")]
	[Address(RVA = "0x2D4064", Offset = "0x2D4064", VA = "0x2D4064", Slot = "25")]
	public virtual void PlayBlankShootSound()
	{
	}

	[Token(Token = "0x6001F75")]
	[Address(RVA = "0x2D40E4", Offset = "0x2D40E4", VA = "0x2D40E4", Slot = "26")]
	public virtual void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001F76")]
	[Address(RVA = "0x2D413C", Offset = "0x2D413C", VA = "0x2D413C", Slot = "27")]
	public virtual bool CoolDown()
	{
		return default;
	}

	[Token(Token = "0x6001F77")]
	[Address(RVA = "0x2D4210", Offset = "0x2D4210", VA = "0x2D4210")]
	public void SetWeaponShootSpeed(float speed)
	{
	}

	[Token(Token = "0x6001F78")]
	[Address(RVA = "0x2D49E8", Offset = "0x2D49E8", VA = "0x2D49E8", Slot = "28")]
	public virtual void GunOff()
	{
	}

	[Token(Token = "0x6001F7E")]
	[Address(RVA = "0x2D4108", Offset = "0x2D4108", VA = "0x2D4108")]
	public void SetLastAttackTimeShared()
	{
	}

	[Token(Token = "0x6001F7F")]
	[Address(RVA = "0x2D4194", Offset = "0x2D4194", VA = "0x2D4194")]
	public bool CanAttackForAttackTimeShared()
	{
		return default;
	}
}
