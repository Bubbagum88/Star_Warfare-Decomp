using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Dragon : EnemyBoss
{
	[Token(Token = "0x0")]
	protected struct FlameChecker
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		public float startTime;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4")]
		public float endTime;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public float startAngle;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public float endAngle;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public float distanceSqr;
	}

	[Token(Token = "0x0")]
	protected const float FLY_HEIGHT = 5f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState START_FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState START_RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState FLY_IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState FLY_DIVE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState FLY_RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState FLY_SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState PU_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState LANDING_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState FLAME_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public static EnemyState DRAGON_GOTHIT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public static EnemyState FLY_FLAME_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public static EnemyState FLY_RUSH_END_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28C")]
	protected FlameChecker[] flameCheckers;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x290")]
	protected GameObject mouthFire;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x294")]
	protected Collider headCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x298")]
	protected Collider flyMouthFireCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29C")]
	protected Timer windTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A0")]
	protected float lastFlyTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A4")]
	protected float lastFlyIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A8")]
	protected float lastGroundIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2AC")]
	protected float lastLandingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B0")]
	protected Timer dragonBigFlyAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B4")]
	protected Timer dragonSmallFlyAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B8")]
	protected bool needLandingToRage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2BC")]
	protected float startRushDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C0")]
	protected float stopRushDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C4")]
	protected float stopDiveDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C8")]
	protected float shotExplodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2CC")]
	protected float flyShotExplodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D0")]
	protected float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D4")]
	protected float diveSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D8")]
	protected float rushSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2DC")]
	protected float puSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E0")]
	protected float attackSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E4")]
	protected float maxAttackSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E8")]
	protected float puDeceleration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2EC")]
	protected float shotSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F0")]
	protected float flyShotSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F4")]
	protected int puDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F8")]
	protected int flameDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2FC")]
	protected int flyShotDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x300")]
	protected int shotExplodeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x304")]
	protected int flyShotExplodeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x308")]
	protected float touchDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30C")]
	protected float attackDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x310")]
	protected float flameDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x314")]
	protected float rushDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x318")]
	protected float puDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31C")]
	protected float attackKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x320")]
	protected float rushKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x324")]
	protected float puKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x328")]
	protected float[] maxFlyTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x32C")]
	protected float[] maxGroundTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x330")]
	protected float[] maxFlyIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x334")]
	protected float[] maxGroundIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x338")]
	protected int[] maxShotTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x33C")]
	protected int[] maxFlyShotTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x340")]
	protected int[] probability1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x344")]
	protected int[] probability2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x348")]
	protected int[] probability3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34C")]
	protected int[] probability4;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x350")]
	protected int[] probability5;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x354")]
	protected int[] probability6;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x358")]
	protected string puAnimation;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x35C")]
	public Vector3 DiveTargetPos
	{
		[Token(Token = "0x8D9")]
		[Address(RVA = "0x10C108", Offset = "0x10C108", VA = "0x110108")]
		get
		{
			return default;
		}
		[Token(Token = "0x8DA")]
		[Address(RVA = "0x10C118", Offset = "0x10C118", VA = "0x110118")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x368")]
	public Vector3 RushTargetPos
	{
		[Token(Token = "0x8DB")]
		[Address(RVA = "0x10C124", Offset = "0x10C124", VA = "0x110124")]
		get
		{
			return default;
		}
		[Token(Token = "0x8DC")]
		[Address(RVA = "0x10C134", Offset = "0x10C134", VA = "0x110134")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool NeedLandToRage
	{
		[Token(Token = "0x8DE")]
		[Address(RVA = "0x10C180", Offset = "0x10C180", VA = "0x110180")]
		get
		{
			return default;
		}
		[Token(Token = "0x8DF")]
		[Address(RVA = "0x10C188", Offset = "0x10C188", VA = "0x110188")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float StartRushDistance
	{
		[Token(Token = "0x8E0")]
		[Address(RVA = "0x10C190", Offset = "0x10C190", VA = "0x110190")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxFlyIdleTime
	{
		[Token(Token = "0x8E1")]
		[Address(RVA = "0x10C198", Offset = "0x10C198", VA = "0x110198")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxFlyTime
	{
		[Token(Token = "0x8E2")]
		[Address(RVA = "0x10C1C0", Offset = "0x10C1C0", VA = "0x1101C0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxGroundIdleTime
	{
		[Token(Token = "0x8E3")]
		[Address(RVA = "0x10C1E8", Offset = "0x10C1E8", VA = "0x1101E8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxGroundTime
	{
		[Token(Token = "0x8E4")]
		[Address(RVA = "0x10C210", Offset = "0x10C210", VA = "0x110210")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int MaxShotTimes
	{
		[Token(Token = "0x8E5")]
		[Address(RVA = "0x10C238", Offset = "0x10C238", VA = "0x110238")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int MaxFlyShotTimes
	{
		[Token(Token = "0x8E6")]
		[Address(RVA = "0x10C260", Offset = "0x10C260", VA = "0x110260")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability1
	{
		[Token(Token = "0x8E7")]
		[Address(RVA = "0x10C288", Offset = "0x10C288", VA = "0x110288")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability2
	{
		[Token(Token = "0x8E8")]
		[Address(RVA = "0x10C2B0", Offset = "0x10C2B0", VA = "0x1102B0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability3
	{
		[Token(Token = "0x8E9")]
		[Address(RVA = "0x10C2D8", Offset = "0x10C2D8", VA = "0x1102D8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability4
	{
		[Token(Token = "0x8EA")]
		[Address(RVA = "0x10C300", Offset = "0x10C300", VA = "0x110300")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability5
	{
		[Token(Token = "0x8EB")]
		[Address(RVA = "0x10C328", Offset = "0x10C328", VA = "0x110328")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability6
	{
		[Token(Token = "0x8EC")]
		[Address(RVA = "0x10C350", Offset = "0x10C350", VA = "0x110350")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public string PuAnimation
	{
		[Token(Token = "0x8ED")]
		[Address(RVA = "0x10C378", Offset = "0x10C378", VA = "0x110378")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x8D7")]
	[Address(RVA = "0x10BB18", Offset = "0x10BB18", VA = "0x10FB18")]
	public Dragon()
	{
	}

	[Token(Token = "0x8DD")]
	[Address(RVA = "0x10C140", Offset = "0x10C140", VA = "0x110140", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x8EE")]
	[Address(RVA = "0x10C380", Offset = "0x10C380", VA = "0x110380")]
	public void SetFlyIdleTimeNow()
	{
	}

	[Token(Token = "0x8EF")]
	[Address(RVA = "0x10C394", Offset = "0x10C394", VA = "0x110394")]
	public float GetFlyIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x8F0")]
	[Address(RVA = "0x10C3B4", Offset = "0x10C3B4", VA = "0x1103B4")]
	public void SetGroundIdleTimeNow()
	{
	}

	[Token(Token = "0x8F1")]
	[Address(RVA = "0x10C3C8", Offset = "0x10C3C8", VA = "0x1103C8")]
	public float GetGroundIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x8F2")]
	[Address(RVA = "0x10C3E8", Offset = "0x10C3E8", VA = "0x1103E8")]
	public void SetFlyTimeNow()
	{
	}

	[Token(Token = "0x8F3")]
	[Address(RVA = "0x10C3FC", Offset = "0x10C3FC", VA = "0x1103FC")]
	public float GetFlyTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x8F4")]
	[Address(RVA = "0x10C41C", Offset = "0x10C41C", VA = "0x11041C")]
	public void SetLandingTimeNow()
	{
	}

	[Token(Token = "0x8F5")]
	[Address(RVA = "0x10C430", Offset = "0x10C430", VA = "0x110430")]
	public float GetLandingTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x8F6")]
	[Address(RVA = "0x10C450", Offset = "0x10C450", VA = "0x110450", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x8F7")]
	[Address(RVA = "0x10C748", Offset = "0x10C748", VA = "0x110748", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x8F8")]
	[Address(RVA = "0x10C760", Offset = "0x10C760", VA = "0x110760", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x8F9")]
	[Address(RVA = "0x10CF98", Offset = "0x10CF98", VA = "0x110F98", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x8FA")]
	[Address(RVA = "0x10D4B8", Offset = "0x10D4B8", VA = "0x1114B8", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x8FB")]
	[Address(RVA = "0x10D568", Offset = "0x10D568", VA = "0x111568", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x8FC")]
	[Address(RVA = "0x10D600", Offset = "0x10D600", VA = "0x111600")]
	public void Fly()
	{
	}

	[Token(Token = "0x8FD")]
	[Address(RVA = "0x10D6EC", Offset = "0x10D6EC", VA = "0x1116EC")]
	public void OnDive()
	{
	}

	[Token(Token = "0x8FE")]
	[Address(RVA = "0x10D9C8", Offset = "0x10D9C8", VA = "0x1119C8")]
	public void Dive()
	{
	}

	[Token(Token = "0x8FF")]
	[Address(RVA = "0x10DA64", Offset = "0x10DA64", VA = "0x111A64")]
	public void OnRush()
	{
	}

	[Token(Token = "0x900")]
	[Address(RVA = "0x10DC88", Offset = "0x10DC88", VA = "0x111C88")]
	public void Rush()
	{
	}

	[Token(Token = "0x901")]
	[Address(RVA = "0x10DD24", Offset = "0x10DD24", VA = "0x111D24")]
	public bool IsEasyToCollideWall()
	{
		return default;
	}

	[Token(Token = "0x902")]
	[Address(RVA = "0x10DE04", Offset = "0x10DE04", VA = "0x111E04")]
	public void Pu()
	{
	}

	[Token(Token = "0x903")]
	[Address(RVA = "0x10DFE8", Offset = "0x10DFE8", VA = "0x111FE8")]
	public void Land()
	{
	}

	[Token(Token = "0x904")]
	[Address(RVA = "0x10C70C", Offset = "0x10C70C", VA = "0x11070C")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0x905")]
	[Address(RVA = "0x10E0D4", Offset = "0x10E0D4", VA = "0x1120D4")]
	public void EnableMouthFire(bool bEnable)
	{
	}

	[Token(Token = "0x906")]
	[Address(RVA = "0x10E1A4", Offset = "0x10E1A4", VA = "0x1121A4")]
	public void StartFlyShot()
	{
	}

	[Token(Token = "0x907")]
	[Address(RVA = "0x10E224", Offset = "0x10E224", VA = "0x112224")]
	public void FlyShot()
	{
	}

	[Token(Token = "0x908")]
	[Address(RVA = "0x10E4CC", Offset = "0x10E4CC", VA = "0x1124CC")]
	public void StartShot()
	{
	}

	[Token(Token = "0x909")]
	[Address(RVA = "0x10E54C", Offset = "0x10E54C", VA = "0x11254C")]
	public void Shot()
	{
	}

	[Token(Token = "0x90A")]
	[Address(RVA = "0x10E854", Offset = "0x10E854", VA = "0x112854")]
	private bool isPlayerInFlame()
	{
		return default;
	}

	[Token(Token = "0x90B")]
	[Address(RVA = "0x10EA90", Offset = "0x10EA90", VA = "0x112A90")]
	public void OnRage()
	{
	}

	[Token(Token = "0x90C")]
	[Address(RVA = "0x10EBB8", Offset = "0x10EBB8", VA = "0x112BB8")]
	public void CheckFlame()
	{
	}

	[Token(Token = "0x90D")]
	[Address(RVA = "0x10ED0C", Offset = "0x10ED0C", VA = "0x112D0C")]
	public void FlyCheckFlame()
	{
	}

	[Token(Token = "0x90E")]
	[Address(RVA = "0x10EEE4", Offset = "0x10EEE4", VA = "0x112EE4", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x90F")]
	[Address(RVA = "0x10EF9C", Offset = "0x10EF9C", VA = "0x112F9C")]
	public void CheckPuHit()
	{
	}

	[Token(Token = "0x910")]
	[Address(RVA = "0x10F054", Offset = "0x10F054", VA = "0x113054")]
	public void CheckRushHit()
	{
	}

	[Token(Token = "0x911")]
	[Address(RVA = "0x10F10C", Offset = "0x10F10C", VA = "0x11310C", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x912")]
	[Address(RVA = "0x10F1AC", Offset = "0x10F1AC", VA = "0x1131AC", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x913")]
	[Address(RVA = "0x10F244", Offset = "0x10F244", VA = "0x113244", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x914")]
	[Address(RVA = "0x10F644", Offset = "0x10F644", VA = "0x113644")]
	public void OnFlame()
	{
	}

	[Token(Token = "0x915")]
	[Address(RVA = "0x10F6C4", Offset = "0x10F6C4", VA = "0x1136C4")]
	public void FlyOnFlame()
	{
	}

	[Token(Token = "0x916")]
	[Address(RVA = "0x10F744", Offset = "0x10F744", VA = "0x113744")]
	public void StartNormalAttack()
	{
	}

	[Token(Token = "0x917")]
	[Address(RVA = "0x10F7D8", Offset = "0x10F7D8", VA = "0x1137D8")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0x918")]
	[Address(RVA = "0x10F8F4", Offset = "0x10F8F4", VA = "0x1138F4")]
	public void StartPu()
	{
	}

	[Token(Token = "0x919")]
	[Address(RVA = "0x10F9FC", Offset = "0x10F9FC", VA = "0x1139FC")]
	public void StartFly()
	{
	}

	[Token(Token = "0x91A")]
	[Address(RVA = "0x10FA6C", Offset = "0x10FA6C", VA = "0x113A6C")]
	public void FlyUp()
	{
	}

	[Token(Token = "0x91B")]
	[Address(RVA = "0x10FB50", Offset = "0x10FB50", VA = "0x113B50")]
	public byte ChangeStateInFlyFar()
	{
		return default;
	}

	[Token(Token = "0x91C")]
	[Address(RVA = "0x10FC20", Offset = "0x10FC20", VA = "0x113C20")]
	public byte ChangeStateInFlyNear()
	{
		return default;
	}

	[Token(Token = "0x91D")]
	[Address(RVA = "0x10FD40", Offset = "0x10FD40", VA = "0x113D40", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x91E")]
	[Address(RVA = "0x1102DC", Offset = "0x1102DC", VA = "0x1142DC")]
	public bool CloseToDiveTarget()
	{
		return default;
	}

	[Token(Token = "0x91F")]
	[Address(RVA = "0x11035C", Offset = "0x11035C", VA = "0x11435C")]
	public bool CloseToRushTarget()
	{
		return default;
	}

	[Token(Token = "0x920")]
	[Address(RVA = "0x1103DC", Offset = "0x1103DC", VA = "0x1143DC", Slot = "45")]
	public override bool isFlying()
	{
		return default;
	}

	[Token(Token = "0x921")]
	[Address(RVA = "0x11042C", Offset = "0x11042C", VA = "0x11442C", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0x922")]
	[Address(RVA = "0x1104F8", Offset = "0x1104F8", VA = "0x1144F8", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x923")]
	[Address(RVA = "0x1107A8", Offset = "0x1107A8", VA = "0x1147A8", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x924")]
	[Address(RVA = "0x110A38", Offset = "0x110A38", VA = "0x114A38", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
