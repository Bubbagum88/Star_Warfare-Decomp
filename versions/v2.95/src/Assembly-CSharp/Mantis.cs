using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Mantis : EnemyBoss
{
	[Token(Token = "0x0")]
	protected const float FLY_HEIGHT = 0.5f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState START_FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState FLY_IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState FLY_DIVESTART_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState FLY_DIVE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState FLY_DIVEEND_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState FLY_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState FLY_BOOMERANG_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState FLY_LASER_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState FLY_SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState LANDING_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState CRITICAL_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public static EnemyState MANTIS_GOTHIT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28C")]
	protected GameObject mantisLaserObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x290")]
	protected GameObject mantisLaserFireObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x294")]
	protected Collider leftArmCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x298")]
	protected Collider rightArmCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29C")]
	protected float lastFlyTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A0")]
	protected float lastFlyIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A4")]
	protected float lastGroundIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A8")]
	protected float lastLandingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2AC")]
	protected Timer mantisflyAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B0")]
	protected bool needLandingToRage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B4")]
	protected float flyAttackRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B8")]
	protected float startDiveDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2BC")]
	protected float stopDiveDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C0")]
	protected float[] maxFlyTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C4")]
	protected float[] maxGroundTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C8")]
	protected float[] maxFlyIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2CC")]
	protected float[] maxGroundIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D0")]
	protected float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D4")]
	protected float diveSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D8")]
	protected float hookSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2DC")]
	protected float hookAngle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E0")]
	protected new float attackDetectionAngle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E4")]
	protected int boomerangDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E8")]
	protected int laserDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2EC")]
	protected float touchDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F0")]
	protected float attackDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F4")]
	protected float flyAttackDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F8")]
	protected float rushDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2FC")]
	protected float attackKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x300")]
	protected float diveKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x304")]
	protected float boomerangHorizontalAngleL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x308")]
	protected float boomerangVerticalAngleL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30C")]
	protected float boomerangRisingSpeedL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x310")]
	protected float boomerangRisingTimeL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x314")]
	protected float boomerangAttackSpeedL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x318")]
	protected float boomerangAngularVelocityL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31C")]
	protected float boomerangHorizontalAngleR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x320")]
	protected float boomerangVerticalAngleR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x324")]
	protected float boomerangRisingSpeedR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x328")]
	protected float boomerangRisingTimeR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x32C")]
	protected float boomerangAttackSpeedR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x330")]
	protected float boomerangAngularVelocityR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x334")]
	protected int[] maxShotTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x338")]
	protected int[] probability1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x33C")]
	protected int[] probability2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x340")]
	protected int[] probability3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x344")]
	protected int[] probability4;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x348")]
	protected int[] probability5;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x34C")]
	public Vector3 DiveTargetPos
	{
		[Token(Token = "0xA51")]
		[Address(RVA = "0x124C48", Offset = "0x124C48", VA = "0x128C48")]
		get
		{
			return default;
		}
		[Token(Token = "0xA52")]
		[Address(RVA = "0x124C58", Offset = "0x124C58", VA = "0x128C58")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool NeedLandToRage
	{
		[Token(Token = "0xA53")]
		[Address(RVA = "0x124C64", Offset = "0x124C64", VA = "0x128C64")]
		get
		{
			return default;
		}
		[Token(Token = "0xA54")]
		[Address(RVA = "0x124C6C", Offset = "0x124C6C", VA = "0x128C6C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float StartDiveDistance
	{
		[Token(Token = "0xA55")]
		[Address(RVA = "0x124C74", Offset = "0x124C74", VA = "0x128C74")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float FlyAttackRange
	{
		[Token(Token = "0xA56")]
		[Address(RVA = "0x124C7C", Offset = "0x124C7C", VA = "0x128C7C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxFlyTime
	{
		[Token(Token = "0xA57")]
		[Address(RVA = "0x124C84", Offset = "0x124C84", VA = "0x128C84")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxGroundTime
	{
		[Token(Token = "0xA58")]
		[Address(RVA = "0x124CAC", Offset = "0x124CAC", VA = "0x128CAC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxFlyIdleTime
	{
		[Token(Token = "0xA59")]
		[Address(RVA = "0x124CD4", Offset = "0x124CD4", VA = "0x128CD4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxGroundIdleTime
	{
		[Token(Token = "0xA5A")]
		[Address(RVA = "0x124CFC", Offset = "0x124CFC", VA = "0x128CFC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int MaxShotTimes
	{
		[Token(Token = "0xA5B")]
		[Address(RVA = "0x124D24", Offset = "0x124D24", VA = "0x128D24")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability1
	{
		[Token(Token = "0xA5C")]
		[Address(RVA = "0x124D4C", Offset = "0x124D4C", VA = "0x128D4C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability2
	{
		[Token(Token = "0xA5D")]
		[Address(RVA = "0x124D74", Offset = "0x124D74", VA = "0x128D74")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability3
	{
		[Token(Token = "0xA5E")]
		[Address(RVA = "0x124D9C", Offset = "0x124D9C", VA = "0x128D9C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability4
	{
		[Token(Token = "0xA5F")]
		[Address(RVA = "0x124DC4", Offset = "0x124DC4", VA = "0x128DC4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability5
	{
		[Token(Token = "0xA60")]
		[Address(RVA = "0x124DEC", Offset = "0x124DEC", VA = "0x128DEC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0xA4F")]
	[Address(RVA = "0x124718", Offset = "0x124718", VA = "0x128718")]
	public Mantis()
	{
	}

	[Token(Token = "0xA61")]
	[Address(RVA = "0x124E14", Offset = "0x124E14", VA = "0x128E14", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0xA62")]
	[Address(RVA = "0x124E58", Offset = "0x124E58", VA = "0x128E58")]
	public void SetFlyIdleTimeNow()
	{
	}

	[Token(Token = "0xA63")]
	[Address(RVA = "0x124E6C", Offset = "0x124E6C", VA = "0x128E6C")]
	public float GetFlyIdleDuration()
	{
		return default;
	}

	[Token(Token = "0xA64")]
	[Address(RVA = "0x124E8C", Offset = "0x124E8C", VA = "0x128E8C")]
	public void SetGroundIdleTimeNow()
	{
	}

	[Token(Token = "0xA65")]
	[Address(RVA = "0x124EA0", Offset = "0x124EA0", VA = "0x128EA0")]
	public float GetGroundIdleDuration()
	{
		return default;
	}

	[Token(Token = "0xA66")]
	[Address(RVA = "0x124EC0", Offset = "0x124EC0", VA = "0x128EC0")]
	public void SetFlyTimeNow()
	{
	}

	[Token(Token = "0xA67")]
	[Address(RVA = "0x124ED4", Offset = "0x124ED4", VA = "0x128ED4")]
	public float GetFlyTimeDuration()
	{
		return default;
	}

	[Token(Token = "0xA68")]
	[Address(RVA = "0x124EF4", Offset = "0x124EF4", VA = "0x128EF4")]
	public void SetLandingTimeNow()
	{
	}

	[Token(Token = "0xA69")]
	[Address(RVA = "0x124F08", Offset = "0x124F08", VA = "0x128F08")]
	public float GetLandingTimeDuration()
	{
		return default;
	}

	[Token(Token = "0xA6A")]
	[Address(RVA = "0x124F28", Offset = "0x124F28", VA = "0x128F28", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xA6B")]
	[Address(RVA = "0x125298", Offset = "0x125298", VA = "0x129298", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0xA6C")]
	[Address(RVA = "0x1252B0", Offset = "0x1252B0", VA = "0x1292B0", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0xA6D")]
	[Address(RVA = "0x1256D4", Offset = "0x1256D4", VA = "0x1296D4", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xA6E")]
	[Address(RVA = "0x125C90", Offset = "0x125C90", VA = "0x129C90", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0xA6F")]
	[Address(RVA = "0x125D40", Offset = "0x125D40", VA = "0x129D40", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0xA70")]
	[Address(RVA = "0x125E4C", Offset = "0x125E4C", VA = "0x129E4C")]
	public bool CloseToDiveTarget()
	{
		return default;
	}

	[Token(Token = "0xA71")]
	[Address(RVA = "0x125ECC", Offset = "0x125ECC", VA = "0x129ECC", Slot = "45")]
	public override bool isFlying()
	{
		return default;
	}

	[Token(Token = "0xA72")]
	[Address(RVA = "0x125F1C", Offset = "0x125F1C", VA = "0x129F1C")]
	public void FlySound()
	{
	}

	[Token(Token = "0xA73")]
	[Address(RVA = "0x126048", Offset = "0x126048", VA = "0x12A048", Slot = "52")]
	public virtual void FlyIdle()
	{
	}

	[Token(Token = "0xA74")]
	[Address(RVA = "0x1266D4", Offset = "0x1266D4", VA = "0x12A6D4")]
	public void OnDive()
	{
	}

	[Token(Token = "0xA75")]
	[Address(RVA = "0x1268D4", Offset = "0x1268D4", VA = "0x12A8D4")]
	public void Dive()
	{
	}

	[Token(Token = "0xA76")]
	[Address(RVA = "0x123D54", Offset = "0x123D54", VA = "0x127D54")]
	public void StartFlyShot()
	{
	}

	[Token(Token = "0xA77")]
	[Address(RVA = "0x126648", Offset = "0x126648", VA = "0x12A648")]
	public void StartFlyBoomerang()
	{
	}

	[Token(Token = "0xA78")]
	[Address(RVA = "0x126930", Offset = "0x126930", VA = "0x12A930")]
	public void FlyShot()
	{
	}

	[Token(Token = "0xA79")]
	[Address(RVA = "0x126D18", Offset = "0x126D18", VA = "0x12AD18")]
	public void FlyBoomerang()
	{
	}

	[Token(Token = "0xA7A")]
	[Address(RVA = "0x12727C", Offset = "0x12727C", VA = "0x12B27C")]
	public void FlyLaserStart()
	{
	}

	[Token(Token = "0xA7B")]
	[Address(RVA = "0x127464", Offset = "0x127464", VA = "0x12B464")]
	public void FlyLaserStop()
	{
	}

	[Token(Token = "0xA7C")]
	[Address(RVA = "0x123C80", Offset = "0x123C80", VA = "0x127C80")]
	public void LaserFireStart()
	{
	}

	[Token(Token = "0xA7D")]
	[Address(RVA = "0x127480", Offset = "0x127480", VA = "0x12B480")]
	public void LaserFireStop()
	{
	}

	[Token(Token = "0xA7E")]
	[Address(RVA = "0x12749C", Offset = "0x12749C", VA = "0x12B49C")]
	public void Fly()
	{
	}

	[Token(Token = "0xA7F")]
	[Address(RVA = "0x1275B4", Offset = "0x1275B4", VA = "0x12B5B4")]
	public void Land()
	{
	}

	[Token(Token = "0xA80")]
	[Address(RVA = "0x12525C", Offset = "0x12525C", VA = "0x12925C")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0xA81")]
	[Address(RVA = "0x127684", Offset = "0x127684", VA = "0x12B684")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0xA82")]
	[Address(RVA = "0x127798", Offset = "0x127798", VA = "0x12B798")]
	public void CriticalAttack()
	{
	}

	[Token(Token = "0xA83")]
	[Address(RVA = "0x1278F8", Offset = "0x1278F8", VA = "0x12B8F8")]
	public void FlyAttack()
	{
	}

	[Token(Token = "0xA84")]
	[Address(RVA = "0x127A3C", Offset = "0x127A3C", VA = "0x12BA3C", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xA85")]
	[Address(RVA = "0x127BC0", Offset = "0x127BC0", VA = "0x12BBC0")]
	public void CheckDiveHit()
	{
	}

	[Token(Token = "0xA86")]
	[Address(RVA = "0x127CE4", Offset = "0x127CE4", VA = "0x12BCE4", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0xA87")]
	[Address(RVA = "0x127D84", Offset = "0x127D84", VA = "0x12BD84", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0xA88")]
	[Address(RVA = "0x127E1C", Offset = "0x127E1C", VA = "0x12BE1C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xA89")]
	[Address(RVA = "0x127EE4", Offset = "0x127EE4", VA = "0x12BEE4")]
	public void StartFly()
	{
	}

	[Token(Token = "0xA8A")]
	[Address(RVA = "0x125F70", Offset = "0x125F70", VA = "0x129F70")]
	public void FlyUp()
	{
	}

	[Token(Token = "0xA8B")]
	[Address(RVA = "0x126528", Offset = "0x126528", VA = "0x12A528")]
	public byte ChangeStateInFlyFar()
	{
		return default;
	}

	[Token(Token = "0xA8C")]
	[Address(RVA = "0x126404", Offset = "0x126404", VA = "0x12A404")]
	public byte ChangeStateInFlyNear()
	{
		return default;
	}

	[Token(Token = "0xA8D")]
	[Address(RVA = "0x127F50", Offset = "0x127F50", VA = "0x12BF50", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0xA8E")]
	[Address(RVA = "0x128378", Offset = "0x128378", VA = "0x12C378", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0xA8F")]
	[Address(RVA = "0x12840C", Offset = "0x12840C", VA = "0x12C40C", Slot = "53")]
	protected virtual void ChangeStateAfterHit()
	{
	}

	[Token(Token = "0xA90")]
	[Address(RVA = "0x128410", Offset = "0x128410", VA = "0x12C410", Slot = "54")]
	public virtual void OnRage()
	{
	}

	[Token(Token = "0xA91")]
	[Address(RVA = "0x128414", Offset = "0x128414", VA = "0x12C414", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0xA92")]
	[Address(RVA = "0x1286D4", Offset = "0x1286D4", VA = "0x12C6D4", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0xA93")]
	[Address(RVA = "0x128974", Offset = "0x128974", VA = "0x12C974", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
