using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200016C")]
public class Mantis : EnemyBoss
{
	[Token(Token = "0x4000978")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState START_FLY_STATE;

	[Token(Token = "0x4000979")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState FLY_IDLE_STATE;

	[Token(Token = "0x400097A")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState FLY_STATE;

	[Token(Token = "0x400097B")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState FLY_DIVESTART_STATE;

	[Token(Token = "0x400097C")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState FLY_DIVE_STATE;

	[Token(Token = "0x400097D")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState FLY_DIVEEND_STATE;

	[Token(Token = "0x400097E")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState FLY_ATTACK_STATE;

	[Token(Token = "0x400097F")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState FLY_BOOMERANG_STATE;

	[Token(Token = "0x4000980")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState FLY_LASER_STATE;

	[Token(Token = "0x4000981")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState FLY_SHOT_STATE;

	[Token(Token = "0x4000982")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState LANDING_STATE;

	[Token(Token = "0x4000983")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState CRITICAL_ATTACK_STATE;

	[Token(Token = "0x4000984")]
	[FieldOffset(Offset = "0x30")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x4000985")]
	[FieldOffset(Offset = "0x34")]
	public static EnemyState MANTIS_GOTHIT_STATE;

	[Token(Token = "0x4000986")]
	[FieldOffset(Offset = "0x38")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x4000987")]
	[FieldOffset(Offset = "0x294")]
	protected GameObject mantisLaserObj;

	[Token(Token = "0x4000988")]
	[FieldOffset(Offset = "0x298")]
	protected GameObject mantisLaserFireObj;

	[Token(Token = "0x4000989")]
	[FieldOffset(Offset = "0x29C")]
	protected Collider leftArmCollider;

	[Token(Token = "0x400098A")]
	[FieldOffset(Offset = "0x2A0")]
	protected Collider rightArmCollider;

	[Token(Token = "0x400098C")]
	[FieldOffset(Offset = "0x2B0")]
	protected float lastFlyTime;

	[Token(Token = "0x400098D")]
	[FieldOffset(Offset = "0x2B4")]
	protected float lastFlyIdleTime;

	[Token(Token = "0x400098E")]
	[FieldOffset(Offset = "0x2B8")]
	protected float lastGroundIdleTime;

	[Token(Token = "0x400098F")]
	[FieldOffset(Offset = "0x2BC")]
	protected float lastLandingTime;

	[Token(Token = "0x4000990")]
	[FieldOffset(Offset = "0x2C0")]
	protected Timer mantisflyAudioTimer;

	[Token(Token = "0x4000991")]
	[FieldOffset(Offset = "0x2C4")]
	protected bool needLandingToRage;

	[Token(Token = "0x4000992")]
	[FieldOffset(Offset = "0x2C8")]
	protected float flyAttackRange;

	[Token(Token = "0x4000993")]
	[FieldOffset(Offset = "0x2CC")]
	protected float startDiveDistance;

	[Token(Token = "0x4000994")]
	[FieldOffset(Offset = "0x2D0")]
	protected float stopDiveDistance;

	[Token(Token = "0x4000995")]
	[FieldOffset(Offset = "0x2D4")]
	protected float[] maxFlyTime;

	[Token(Token = "0x4000996")]
	[FieldOffset(Offset = "0x2D8")]
	protected float[] maxGroundTime;

	[Token(Token = "0x4000997")]
	[FieldOffset(Offset = "0x2DC")]
	protected float[] maxFlyIdleTime;

	[Token(Token = "0x4000998")]
	[FieldOffset(Offset = "0x2E0")]
	protected float[] maxGroundIdleTime;

	[Token(Token = "0x4000999")]
	[FieldOffset(Offset = "0x2E4")]
	protected float flySpeed;

	[Token(Token = "0x400099A")]
	[FieldOffset(Offset = "0x2E8")]
	protected float diveSpeed;

	[Token(Token = "0x400099B")]
	[FieldOffset(Offset = "0x2EC")]
	protected float hookSpeed;

	[Token(Token = "0x400099C")]
	[FieldOffset(Offset = "0x2F0")]
	protected float hookAngle;

	[Token(Token = "0x400099D")]
	[FieldOffset(Offset = "0x2F4")]
	protected new float attackDetectionAngle;

	[Token(Token = "0x400099E")]
	[FieldOffset(Offset = "0x2F8")]
	protected int boomerangDamage;

	[Token(Token = "0x400099F")]
	[FieldOffset(Offset = "0x2FC")]
	protected int laserDamage;

	[Token(Token = "0x40009A0")]
	[FieldOffset(Offset = "0x300")]
	protected float touchDamageDistance;

	[Token(Token = "0x40009A1")]
	[FieldOffset(Offset = "0x304")]
	protected float attackDamageDistance;

	[Token(Token = "0x40009A2")]
	[FieldOffset(Offset = "0x308")]
	protected float flyAttackDamageDistance;

	[Token(Token = "0x40009A3")]
	[FieldOffset(Offset = "0x30C")]
	protected float rushDamageDistance;

	[Token(Token = "0x40009A4")]
	[FieldOffset(Offset = "0x310")]
	protected float attackKnockSpeed;

	[Token(Token = "0x40009A5")]
	[FieldOffset(Offset = "0x314")]
	protected float diveKnockSpeed;

	[Token(Token = "0x40009A6")]
	[FieldOffset(Offset = "0x318")]
	protected float boomerangHorizontalAngleL;

	[Token(Token = "0x40009A7")]
	[FieldOffset(Offset = "0x31C")]
	protected float boomerangVerticalAngleL;

	[Token(Token = "0x40009A8")]
	[FieldOffset(Offset = "0x320")]
	protected float boomerangRisingSpeedL;

	[Token(Token = "0x40009A9")]
	[FieldOffset(Offset = "0x324")]
	protected float boomerangRisingTimeL;

	[Token(Token = "0x40009AA")]
	[FieldOffset(Offset = "0x328")]
	protected float boomerangAttackSpeedL;

	[Token(Token = "0x40009AB")]
	[FieldOffset(Offset = "0x32C")]
	protected float boomerangAngularVelocityL;

	[Token(Token = "0x40009AC")]
	[FieldOffset(Offset = "0x330")]
	protected float boomerangHorizontalAngleR;

	[Token(Token = "0x40009AD")]
	[FieldOffset(Offset = "0x334")]
	protected float boomerangVerticalAngleR;

	[Token(Token = "0x40009AE")]
	[FieldOffset(Offset = "0x338")]
	protected float boomerangRisingSpeedR;

	[Token(Token = "0x40009AF")]
	[FieldOffset(Offset = "0x33C")]
	protected float boomerangRisingTimeR;

	[Token(Token = "0x40009B0")]
	[FieldOffset(Offset = "0x340")]
	protected float boomerangAttackSpeedR;

	[Token(Token = "0x40009B1")]
	[FieldOffset(Offset = "0x344")]
	protected float boomerangAngularVelocityR;

	[Token(Token = "0x40009B2")]
	[FieldOffset(Offset = "0x348")]
	protected int[] maxShotTimes;

	[Token(Token = "0x40009B3")]
	[FieldOffset(Offset = "0x34C")]
	protected int[] probability1;

	[Token(Token = "0x40009B4")]
	[FieldOffset(Offset = "0x350")]
	protected int[] probability2;

	[Token(Token = "0x40009B5")]
	[FieldOffset(Offset = "0x354")]
	protected int[] probability3;

	[Token(Token = "0x40009B6")]
	[FieldOffset(Offset = "0x358")]
	protected int[] probability4;

	[Token(Token = "0x40009B7")]
	[FieldOffset(Offset = "0x35C")]
	protected int[] probability5;

	[Token(Token = "0x40009B8")]
	protected const float FLY_HEIGHT = 0.5f;

	[Token(Token = "0x17000193")]
	[field: Token(Token = "0x400098B")]
	[field: FieldOffset(Offset = "0x2A4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C855C", Offset = "0x3C855C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C855C", Offset = "0x3C855C")]
	public Vector3 DiveTargetPos
	{
		[Token(Token = "0x6000AE9")]
		[Address(RVA = "0x28C3FC", Offset = "0x28C3FC", VA = "0x28C3FC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8590", Offset = "0x3C8590")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000AEA")]
		[Address(RVA = "0x28C40C", Offset = "0x28C40C", VA = "0x28C40C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C85A0", Offset = "0x3C85A0")]
		set
		{
		}
	}

	[Token(Token = "0x17000194")]
	public bool NeedLandToRage
	{
		[Token(Token = "0x6000AEB")]
		[Address(RVA = "0x28C418", Offset = "0x28C418", VA = "0x28C418")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000AEC")]
		[Address(RVA = "0x28C420", Offset = "0x28C420", VA = "0x28C420")]
		set
		{
		}
	}

	[Token(Token = "0x17000195")]
	public float StartDiveDistance
	{
		[Token(Token = "0x6000AED")]
		[Address(RVA = "0x28C428", Offset = "0x28C428", VA = "0x28C428")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000196")]
	public float FlyAttackRange
	{
		[Token(Token = "0x6000AEE")]
		[Address(RVA = "0x28C430", Offset = "0x28C430", VA = "0x28C430")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000197")]
	public float MaxFlyTime
	{
		[Token(Token = "0x6000AEF")]
		[Address(RVA = "0x28C438", Offset = "0x28C438", VA = "0x28C438")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000198")]
	public float MaxGroundTime
	{
		[Token(Token = "0x6000AF0")]
		[Address(RVA = "0x28C478", Offset = "0x28C478", VA = "0x28C478")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000199")]
	public float MaxFlyIdleTime
	{
		[Token(Token = "0x6000AF1")]
		[Address(RVA = "0x28C4B8", Offset = "0x28C4B8", VA = "0x28C4B8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700019A")]
	public float MaxGroundIdleTime
	{
		[Token(Token = "0x6000AF2")]
		[Address(RVA = "0x28C4F8", Offset = "0x28C4F8", VA = "0x28C4F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700019B")]
	public int MaxShotTimes
	{
		[Token(Token = "0x6000AF3")]
		[Address(RVA = "0x28C538", Offset = "0x28C538", VA = "0x28C538")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700019C")]
	public int Probability1
	{
		[Token(Token = "0x6000AF4")]
		[Address(RVA = "0x28C578", Offset = "0x28C578", VA = "0x28C578")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700019D")]
	public int Probability2
	{
		[Token(Token = "0x6000AF5")]
		[Address(RVA = "0x28C5B8", Offset = "0x28C5B8", VA = "0x28C5B8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700019E")]
	public int Probability3
	{
		[Token(Token = "0x6000AF6")]
		[Address(RVA = "0x28C5F8", Offset = "0x28C5F8", VA = "0x28C5F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700019F")]
	public int Probability4
	{
		[Token(Token = "0x6000AF7")]
		[Address(RVA = "0x28C638", Offset = "0x28C638", VA = "0x28C638")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001A0")]
	public int Probability5
	{
		[Token(Token = "0x6000AF8")]
		[Address(RVA = "0x28C678", Offset = "0x28C678", VA = "0x28C678")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000AE8")]
	[Address(RVA = "0x28C1E4", Offset = "0x28C1E4", VA = "0x28C1E4")]
	public Mantis()
	{
	}

	[Token(Token = "0x6000AF9")]
	[Address(RVA = "0x28C6B8", Offset = "0x28C6B8", VA = "0x28C6B8", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x6000AFA")]
	[Address(RVA = "0x28C710", Offset = "0x28C710", VA = "0x28C710")]
	public void SetFlyIdleTimeNow()
	{
	}

	[Token(Token = "0x6000AFB")]
	[Address(RVA = "0x28C730", Offset = "0x28C730", VA = "0x28C730")]
	public float GetFlyIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x6000AFC")]
	[Address(RVA = "0x2791EC", Offset = "0x2791EC", VA = "0x2791EC")]
	public void SetGroundIdleTimeNow()
	{
	}

	[Token(Token = "0x6000AFD")]
	[Address(RVA = "0x278F98", Offset = "0x278F98", VA = "0x278F98")]
	public float GetGroundIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x6000AFE")]
	[Address(RVA = "0x279450", Offset = "0x279450", VA = "0x279450")]
	public void SetFlyTimeNow()
	{
	}

	[Token(Token = "0x6000AFF")]
	[Address(RVA = "0x28C75C", Offset = "0x28C75C", VA = "0x28C75C")]
	public float GetFlyTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000B00")]
	[Address(RVA = "0x28C788", Offset = "0x28C788", VA = "0x28C788")]
	public void SetLandingTimeNow()
	{
	}

	[Token(Token = "0x6000B01")]
	[Address(RVA = "0x28C7A8", Offset = "0x28C7A8", VA = "0x28C7A8")]
	public float GetLandingTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000B02")]
	[Address(RVA = "0x28C7D4", Offset = "0x28C7D4", VA = "0x28C7D4", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000B03")]
	[Address(RVA = "0x28CCF0", Offset = "0x28CCF0", VA = "0x28CCF0", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x6000B04")]
	[Address(RVA = "0x28CD18", Offset = "0x28CD18", VA = "0x28CD18", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x6000B05")]
	[Address(RVA = "0x28D324", Offset = "0x28D324", VA = "0x28D324", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000B06")]
	[Address(RVA = "0x28DC84", Offset = "0x28DC84", VA = "0x28DC84", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x6000B07")]
	[Address(RVA = "0x28DD84", Offset = "0x28DD84", VA = "0x28DD84", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x6000B08")]
	[Address(RVA = "0x2786C4", Offset = "0x2786C4", VA = "0x2786C4")]
	public bool CloseToDiveTarget()
	{
		return default;
	}

	[Token(Token = "0x6000B09")]
	[Address(RVA = "0x28DF48", Offset = "0x28DF48", VA = "0x28DF48", Slot = "45")]
	public override bool isFlying()
	{
		return default;
	}

	[Token(Token = "0x6000B0A")]
	[Address(RVA = "0x28DFA4", Offset = "0x28DFA4", VA = "0x28DFA4")]
	public void FlySound()
	{
	}

	[Token(Token = "0x6000B0B")]
	[Address(RVA = "0x28E208", Offset = "0x28E208", VA = "0x28E208", Slot = "52")]
	public virtual void FlyIdle()
	{
	}

	[Token(Token = "0x6000B0C")]
	[Address(RVA = "0x28EBB0", Offset = "0x28EBB0", VA = "0x28EBB0")]
	public void OnDive()
	{
	}

	[Token(Token = "0x6000B0D")]
	[Address(RVA = "0x2783D0", Offset = "0x2783D0", VA = "0x2783D0")]
	public void Dive()
	{
	}

	[Token(Token = "0x6000B0E")]
	[Address(RVA = "0x27701C", Offset = "0x27701C", VA = "0x27701C")]
	public void StartFlyShot()
	{
	}

	[Token(Token = "0x6000B0F")]
	[Address(RVA = "0x28EAD0", Offset = "0x28EAD0", VA = "0x28EAD0")]
	public void StartFlyBoomerang()
	{
	}

	[Token(Token = "0x6000B10")]
	[Address(RVA = "0x28EF78", Offset = "0x28EF78", VA = "0x28EF78")]
	public void FlyShot()
	{
	}

	[Token(Token = "0x6000B11")]
	[Address(RVA = "0x28F574", Offset = "0x28F574", VA = "0x28F574")]
	public void FlyBoomerang()
	{
	}

	[Token(Token = "0x6000B12")]
	[Address(RVA = "0x28FF54", Offset = "0x28FF54", VA = "0x28FF54")]
	public void FlyLaserStart()
	{
	}

	[Token(Token = "0x6000B13")]
	[Address(RVA = "0x2902BC", Offset = "0x2902BC", VA = "0x2902BC")]
	public void FlyLaserStop()
	{
	}

	[Token(Token = "0x6000B14")]
	[Address(RVA = "0x276EA8", Offset = "0x276EA8", VA = "0x276EA8")]
	public void LaserFireStart()
	{
	}

	[Token(Token = "0x6000B15")]
	[Address(RVA = "0x2902E8", Offset = "0x2902E8", VA = "0x2902E8")]
	public void LaserFireStop()
	{
	}

	[Token(Token = "0x6000B16")]
	[Address(RVA = "0x290314", Offset = "0x290314", VA = "0x290314")]
	public void Fly()
	{
	}

	[Token(Token = "0x6000B17")]
	[Address(RVA = "0x29050C", Offset = "0x29050C", VA = "0x29050C")]
	public void Land()
	{
	}

	[Token(Token = "0x6000B18")]
	[Address(RVA = "0x28CC9C", Offset = "0x28CC9C", VA = "0x28CC9C")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0x6000B19")]
	[Address(RVA = "0x2905FC", Offset = "0x2905FC", VA = "0x2905FC")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0x6000B1A")]
	[Address(RVA = "0x278FC4", Offset = "0x278FC4", VA = "0x278FC4")]
	public void CriticalAttack()
	{
	}

	[Token(Token = "0x6000B1B")]
	[Address(RVA = "0x2907BC", Offset = "0x2907BC", VA = "0x2907BC")]
	public void FlyAttack()
	{
	}

	[Token(Token = "0x6000B1C")]
	[Address(RVA = "0x2909B8", Offset = "0x2909B8", VA = "0x2909B8", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000B1D")]
	[Address(RVA = "0x2784E0", Offset = "0x2784E0", VA = "0x2784E0")]
	public void CheckDiveHit()
	{
	}

	[Token(Token = "0x6000B1E")]
	[Address(RVA = "0x290C28", Offset = "0x290C28", VA = "0x290C28", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x6000B1F")]
	[Address(RVA = "0x290D10", Offset = "0x290D10", VA = "0x290D10", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x6000B20")]
	[Address(RVA = "0x290DF8", Offset = "0x290DF8", VA = "0x290DF8", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000B21")]
	[Address(RVA = "0x290FE4", Offset = "0x290FE4", VA = "0x290FE4")]
	public void StartFly()
	{
	}

	[Token(Token = "0x6000B22")]
	[Address(RVA = "0x28E014", Offset = "0x28E014", VA = "0x28E014")]
	public void FlyUp()
	{
	}

	[Token(Token = "0x6000B23")]
	[Address(RVA = "0x28E914", Offset = "0x28E914", VA = "0x28E914")]
	public byte ChangeStateInFlyFar()
	{
		return default;
	}

	[Token(Token = "0x6000B24")]
	[Address(RVA = "0x28E75C", Offset = "0x28E75C", VA = "0x28E75C")]
	public byte ChangeStateInFlyNear()
	{
		return default;
	}

	[Token(Token = "0x6000B25")]
	[Address(RVA = "0x291094", Offset = "0x291094", VA = "0x291094", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x6000B26")]
	[Address(RVA = "0x2916A8", Offset = "0x2916A8", VA = "0x2916A8", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0x6000B27")]
	[Address(RVA = "0x291748", Offset = "0x291748", VA = "0x291748", Slot = "53")]
	protected virtual void ChangeStateAfterHit()
	{
	}

	[Token(Token = "0x6000B28")]
	[Address(RVA = "0x29174C", Offset = "0x29174C", VA = "0x29174C", Slot = "54")]
	public virtual void OnRage()
	{
	}

	[Token(Token = "0x6000B29")]
	[Address(RVA = "0x291750", Offset = "0x291750", VA = "0x291750", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000B2A")]
	[Address(RVA = "0x291BB0", Offset = "0x291BB0", VA = "0x291BB0", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x6000B2B")]
	[Address(RVA = "0x291FE8", Offset = "0x291FE8", VA = "0x291FE8", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
