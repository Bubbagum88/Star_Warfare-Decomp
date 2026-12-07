using System.Runtime.CompilerServices;
using UnityEngine;

public abstract class Weapon
{
	protected bool attacked;

	protected float lastAttackTime;

	protected GameObject hitParticles;

	protected GameObject projectile;

	protected Camera cameraComponent;

	protected Transform cameraTransform;

	protected ThirdPersonStandardCameraScript gameCamera;

	protected Transform gunfire;

	protected GameObject gun;

	protected GameObject gunfireObj;

	protected Transform weaponBoneTrans;

	protected AudioSource shootAudio;

	protected GameConfig gConfig;

	protected GameWorld gameWorld;

	protected Player player;

	protected Vector3 aimTarget;

	protected int gunID;

	protected bool isCDing;

	protected float hitForce;

	protected float range;

	protected float bombRange;

	protected int maxCapacity;

	protected int maxGunLoad;

	protected int capacity;

	protected int bulletCount;

	protected float maxDeflection;

	protected Vector2 deflection;

	protected float damage;

	protected float damageInit;

	protected float splashDamage;

	protected float splashDamageInit;

	protected float splashDuration;

	protected float bombRangeInit;

	protected float attackFrenquency;

	protected float attackFrenquencyInit;

	protected float accuracy;

	protected int enegyConsume;

	protected float speedDrag;

	protected Vector3 lastHitPosition;

	protected int price;

	protected int mithril;

	protected byte unlockLevel;

	protected byte displayOrder;

	protected byte level;

	protected Vector3 center;

	protected Timer playSoundTimer;

	protected bool waitForAttackAnimationStop;

	public Renderer[] gunRenderers;

	public int DamageLevel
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

	public int FrequencyLevel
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

	public int AccuracyLevel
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

	public WeaponConfig WConf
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

	public bool IsSelectedForBattle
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

	public WeaponAdjuster Adjuster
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

	public string FireSoundName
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

	public string ExplodeSoundName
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

	public int AimID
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

	public int GunID
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public byte DisplayOrder
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public string Info
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public string Name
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

	public int Price
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Mithril
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public byte Level
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float Accuracy
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public GameObject Gun
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public Vector3 Center
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public int MaxGunLoad
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float Damage
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float AttackFrequency
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public int EnegyConsume
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public virtual int BulletCount
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public int Capacity
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Vector2 Deflection
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public byte UnlockLevel
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Weapon()
	{
	}

	public abstract void Attack(float deltaTime);

	public virtual void StopFire()
	{
	}

	public abstract WeaponType GetWeaponType();

	public bool GetWaitForAttackAnimationStop()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool IsTypeOfLoopShootingWeapon()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void EnableGunObject(bool bEnable)
	{
	}

	public abstract string GetAnimationSuffix();

	public abstract string GetAnimationSuffixAlter();

	public virtual void DoLogic()
	{
	}

	public virtual void LoadConfig(byte ownedState)
	{
	}

	public void CreateGun()
	{
	}

	public void CreateGunForUI()
	{
	}

	public float GetLastAttackTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetLastAttackTime(float time)
	{
	}

	public float GetSpeedDrag()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetGunID()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Upgrade()
	{
	}

	public float GetNextLevelDamage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsMaxLevelDamage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsMaxLevelCD()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsMaxLevelAccuracy()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetDamageUpgradePrice()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetFrequencyUpgradePrice()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetAccuracyUpgradePrice()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetNextLevelFrequency()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetNextLevelAccuracy()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void Init(Player player)
	{
	}

	public virtual void DamageBoothByArmor()
	{
	}

	public virtual float SimpleDamage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual float SimpleDamage(int gunLevel)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void Loop(float deltaTime)
	{
	}

	public virtual void AutoDestructEffect()
	{
	}

	public virtual void AutoAim(float deltaTime)
	{
	}

	public virtual void PlaySound()
	{
	}

	public virtual void GetBullet()
	{
	}

	public void AddBullets(int num)
	{
	}

	public virtual void MaxBullet()
	{
	}

	public virtual void GunOn()
	{
	}

	public bool CheckBullets()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool HaveBullets()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void PlayBlankShootSound()
	{
	}

	public virtual void CreateTrajectory()
	{
	}

	public virtual bool CoolDown()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetWeaponShootSpeed(float speed)
	{
	}

	public virtual void GunOff()
	{
	}

	public void SetLastAttackTimeShared()
	{
	}

	public bool CanAttackForAttackTimeShared()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
