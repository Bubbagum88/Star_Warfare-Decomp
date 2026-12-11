using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000152")]
public class Dragon : EnemyBoss
{
	[Token(Token = "0x2000153")]
	protected struct FlameChecker
	{
		[Token(Token = "0x4000820")]
		[FieldOffset(Offset = "0x0")]
		public float startTime;

		[Token(Token = "0x4000821")]
		[FieldOffset(Offset = "0x4")]
		public float endTime;

		[Token(Token = "0x4000822")]
		[FieldOffset(Offset = "0x8")]
		public float startAngle;

		[Token(Token = "0x4000823")]
		[FieldOffset(Offset = "0xC")]
		public float endAngle;

		[Token(Token = "0x4000824")]
		[FieldOffset(Offset = "0x10")]
		public float distanceSqr;
	}

	[Token(Token = "0x40007D9")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState START_FLY_STATE;

	[Token(Token = "0x40007DA")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState START_RUSH_STATE;

	[Token(Token = "0x40007DB")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState FLY_IDLE_STATE;

	[Token(Token = "0x40007DC")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState FLY_STATE;

	[Token(Token = "0x40007DD")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState FLY_DIVE_STATE;

	[Token(Token = "0x40007DE")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState FLY_RUSH_STATE;

	[Token(Token = "0x40007DF")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState FLY_SHOT_STATE;

	[Token(Token = "0x40007E0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState PU_STATE;

	[Token(Token = "0x40007E1")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState LANDING_STATE;

	[Token(Token = "0x40007E2")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x40007E3")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState FLAME_STATE;

	[Token(Token = "0x40007E4")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x40007E5")]
	[FieldOffset(Offset = "0x30")]
	public static EnemyState DRAGON_GOTHIT_STATE;

	[Token(Token = "0x40007E6")]
	[FieldOffset(Offset = "0x34")]
	public static EnemyState FLY_FLAME_STATE;

	[Token(Token = "0x40007E7")]
	[FieldOffset(Offset = "0x38")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x40007E8")]
	[FieldOffset(Offset = "0x3C")]
	public static EnemyState FLY_RUSH_END_STATE;

	[Token(Token = "0x40007E9")]
	[FieldOffset(Offset = "0x294")]
	protected FlameChecker[] flameCheckers;

	[Token(Token = "0x40007EA")]
	[FieldOffset(Offset = "0x298")]
	protected GameObject mouthFire;

	[Token(Token = "0x40007EB")]
	[FieldOffset(Offset = "0x29C")]
	protected Collider headCollider;

	[Token(Token = "0x40007EC")]
	[FieldOffset(Offset = "0x2A0")]
	protected Collider flyMouthFireCollider;

	[Token(Token = "0x40007ED")]
	[FieldOffset(Offset = "0x2A4")]
	protected Timer windTimer;

	[Token(Token = "0x40007F0")]
	[FieldOffset(Offset = "0x2C0")]
	protected float lastFlyTime;

	[Token(Token = "0x40007F1")]
	[FieldOffset(Offset = "0x2C4")]
	protected float lastFlyIdleTime;

	[Token(Token = "0x40007F2")]
	[FieldOffset(Offset = "0x2C8")]
	protected float lastGroundIdleTime;

	[Token(Token = "0x40007F3")]
	[FieldOffset(Offset = "0x2CC")]
	protected float lastLandingTime;

	[Token(Token = "0x40007F4")]
	[FieldOffset(Offset = "0x2D0")]
	protected Timer dragonBigFlyAudioTimer;

	[Token(Token = "0x40007F5")]
	[FieldOffset(Offset = "0x2D4")]
	protected Timer dragonSmallFlyAudioTimer;

	[Token(Token = "0x40007F6")]
	[FieldOffset(Offset = "0x2D8")]
	protected bool needLandingToRage;

	[Token(Token = "0x40007F7")]
	[FieldOffset(Offset = "0x2DC")]
	protected float startRushDistance;

	[Token(Token = "0x40007F8")]
	[FieldOffset(Offset = "0x2E0")]
	protected float stopRushDistance;

	[Token(Token = "0x40007F9")]
	[FieldOffset(Offset = "0x2E4")]
	protected float stopDiveDistance;

	[Token(Token = "0x40007FA")]
	[FieldOffset(Offset = "0x2E8")]
	protected float shotExplodeRadius;

	[Token(Token = "0x40007FB")]
	[FieldOffset(Offset = "0x2EC")]
	protected float flyShotExplodeRadius;

	[Token(Token = "0x40007FC")]
	[FieldOffset(Offset = "0x2F0")]
	protected float flySpeed;

	[Token(Token = "0x40007FD")]
	[FieldOffset(Offset = "0x2F4")]
	protected float diveSpeed;

	[Token(Token = "0x40007FE")]
	[FieldOffset(Offset = "0x2F8")]
	protected float rushSpeed;

	[Token(Token = "0x40007FF")]
	[FieldOffset(Offset = "0x2FC")]
	protected float puSpeed;

	[Token(Token = "0x4000800")]
	[FieldOffset(Offset = "0x300")]
	protected float attackSpeed;

	[Token(Token = "0x4000801")]
	[FieldOffset(Offset = "0x304")]
	protected float maxAttackSpeed;

	[Token(Token = "0x4000802")]
	[FieldOffset(Offset = "0x308")]
	protected float puDeceleration;

	[Token(Token = "0x4000803")]
	[FieldOffset(Offset = "0x30C")]
	protected float shotSpeed;

	[Token(Token = "0x4000804")]
	[FieldOffset(Offset = "0x310")]
	protected float flyShotSpeed;

	[Token(Token = "0x4000805")]
	[FieldOffset(Offset = "0x314")]
	protected int puDamage;

	[Token(Token = "0x4000806")]
	[FieldOffset(Offset = "0x318")]
	protected int flameDamage;

	[Token(Token = "0x4000807")]
	[FieldOffset(Offset = "0x31C")]
	protected int flyShotDamage;

	[Token(Token = "0x4000808")]
	[FieldOffset(Offset = "0x320")]
	protected int shotExplodeDamage;

	[Token(Token = "0x4000809")]
	[FieldOffset(Offset = "0x324")]
	protected int flyShotExplodeDamage;

	[Token(Token = "0x400080A")]
	[FieldOffset(Offset = "0x328")]
	protected float touchDamageDistance;

	[Token(Token = "0x400080B")]
	[FieldOffset(Offset = "0x32C")]
	protected float attackDamageDistance;

	[Token(Token = "0x400080C")]
	[FieldOffset(Offset = "0x330")]
	protected float flameDamageDistance;

	[Token(Token = "0x400080D")]
	[FieldOffset(Offset = "0x334")]
	protected float rushDamageDistance;

	[Token(Token = "0x400080E")]
	[FieldOffset(Offset = "0x338")]
	protected float puDamageDistance;

	[Token(Token = "0x400080F")]
	[FieldOffset(Offset = "0x33C")]
	protected float attackKnockSpeed;

	[Token(Token = "0x4000810")]
	[FieldOffset(Offset = "0x340")]
	protected float rushKnockSpeed;

	[Token(Token = "0x4000811")]
	[FieldOffset(Offset = "0x344")]
	protected float puKnockSpeed;

	[Token(Token = "0x4000812")]
	[FieldOffset(Offset = "0x348")]
	protected float[] maxFlyTime;

	[Token(Token = "0x4000813")]
	[FieldOffset(Offset = "0x34C")]
	protected float[] maxGroundTime;

	[Token(Token = "0x4000814")]
	[FieldOffset(Offset = "0x350")]
	protected float[] maxFlyIdleTime;

	[Token(Token = "0x4000815")]
	[FieldOffset(Offset = "0x354")]
	protected float[] maxGroundIdleTime;

	[Token(Token = "0x4000816")]
	[FieldOffset(Offset = "0x358")]
	protected int[] maxShotTimes;

	[Token(Token = "0x4000817")]
	[FieldOffset(Offset = "0x35C")]
	protected int[] maxFlyShotTimes;

	[Token(Token = "0x4000818")]
	[FieldOffset(Offset = "0x360")]
	protected int[] probability1;

	[Token(Token = "0x4000819")]
	[FieldOffset(Offset = "0x364")]
	protected int[] probability2;

	[Token(Token = "0x400081A")]
	[FieldOffset(Offset = "0x368")]
	protected int[] probability3;

	[Token(Token = "0x400081B")]
	[FieldOffset(Offset = "0x36C")]
	protected int[] probability4;

	[Token(Token = "0x400081C")]
	[FieldOffset(Offset = "0x370")]
	protected int[] probability5;

	[Token(Token = "0x400081D")]
	[FieldOffset(Offset = "0x374")]
	protected int[] probability6;

	[Token(Token = "0x400081E")]
	[FieldOffset(Offset = "0x378")]
	protected string puAnimation;

	[Token(Token = "0x400081F")]
	protected const float FLY_HEIGHT = 5f;

	[Token(Token = "0x1700015F")]
	[field: Token(Token = "0x40007EE")]
	[field: FieldOffset(Offset = "0x2A8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C80A8", Offset = "0x3C80A8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C80A8", Offset = "0x3C80A8")]
	public Vector3 DiveTargetPos
	{
		[Token(Token = "0x6000977")]
		[Address(RVA = "0x359D54", Offset = "0x359D54", VA = "0x359D54")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8110", Offset = "0x3C8110")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000978")]
		[Address(RVA = "0x359D64", Offset = "0x359D64", VA = "0x359D64")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8120", Offset = "0x3C8120")]
		set
		{
		}
	}

	[Token(Token = "0x17000160")]
	[field: Token(Token = "0x40007EF")]
	[field: FieldOffset(Offset = "0x2B4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C80DC", Offset = "0x3C80DC")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C80DC", Offset = "0x3C80DC")]
	public Vector3 RushTargetPos
	{
		[Token(Token = "0x6000979")]
		[Address(RVA = "0x359D70", Offset = "0x359D70", VA = "0x359D70")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8130", Offset = "0x3C8130")]
		get
		{
			return default;
		}
		[Token(Token = "0x600097A")]
		[Address(RVA = "0x359D80", Offset = "0x359D80", VA = "0x359D80")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8140", Offset = "0x3C8140")]
		set
		{
		}
	}

	[Token(Token = "0x17000161")]
	public bool NeedLandToRage
	{
		[Token(Token = "0x600097C")]
		[Address(RVA = "0x359DE4", Offset = "0x359DE4", VA = "0x359DE4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600097D")]
		[Address(RVA = "0x359DEC", Offset = "0x359DEC", VA = "0x359DEC")]
		set
		{
		}
	}

	[Token(Token = "0x17000162")]
	public float StartRushDistance
	{
		[Token(Token = "0x600097E")]
		[Address(RVA = "0x359DF4", Offset = "0x359DF4", VA = "0x359DF4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000163")]
	public float MaxFlyIdleTime
	{
		[Token(Token = "0x600097F")]
		[Address(RVA = "0x359DFC", Offset = "0x359DFC", VA = "0x359DFC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000164")]
	public float MaxFlyTime
	{
		[Token(Token = "0x6000980")]
		[Address(RVA = "0x359E3C", Offset = "0x359E3C", VA = "0x359E3C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000165")]
	public float MaxGroundIdleTime
	{
		[Token(Token = "0x6000981")]
		[Address(RVA = "0x359E7C", Offset = "0x359E7C", VA = "0x359E7C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000166")]
	public float MaxGroundTime
	{
		[Token(Token = "0x6000982")]
		[Address(RVA = "0x359EBC", Offset = "0x359EBC", VA = "0x359EBC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000167")]
	public int MaxShotTimes
	{
		[Token(Token = "0x6000983")]
		[Address(RVA = "0x359EFC", Offset = "0x359EFC", VA = "0x359EFC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000168")]
	public int MaxFlyShotTimes
	{
		[Token(Token = "0x6000984")]
		[Address(RVA = "0x359F3C", Offset = "0x359F3C", VA = "0x359F3C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000169")]
	public int Probability1
	{
		[Token(Token = "0x6000985")]
		[Address(RVA = "0x359F7C", Offset = "0x359F7C", VA = "0x359F7C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700016A")]
	public int Probability2
	{
		[Token(Token = "0x6000986")]
		[Address(RVA = "0x359FBC", Offset = "0x359FBC", VA = "0x359FBC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700016B")]
	public int Probability3
	{
		[Token(Token = "0x6000987")]
		[Address(RVA = "0x359FFC", Offset = "0x359FFC", VA = "0x359FFC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700016C")]
	public int Probability4
	{
		[Token(Token = "0x6000988")]
		[Address(RVA = "0x35A03C", Offset = "0x35A03C", VA = "0x35A03C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700016D")]
	public int Probability5
	{
		[Token(Token = "0x6000989")]
		[Address(RVA = "0x35A07C", Offset = "0x35A07C", VA = "0x35A07C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700016E")]
	public int Probability6
	{
		[Token(Token = "0x600098A")]
		[Address(RVA = "0x35A0BC", Offset = "0x35A0BC", VA = "0x35A0BC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700016F")]
	public string PuAnimation
	{
		[Token(Token = "0x600098B")]
		[Address(RVA = "0x35A0FC", Offset = "0x35A0FC", VA = "0x35A0FC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000976")]
	[Address(RVA = "0x359AAC", Offset = "0x359AAC", VA = "0x359AAC")]
	public Dragon()
	{
	}

	[Token(Token = "0x600097B")]
	[Address(RVA = "0x359D8C", Offset = "0x359D8C", VA = "0x359D8C", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x600098C")]
	[Address(RVA = "0x35A104", Offset = "0x35A104", VA = "0x35A104")]
	public void SetFlyIdleTimeNow()
	{
	}

	[Token(Token = "0x600098D")]
	[Address(RVA = "0x35A124", Offset = "0x35A124", VA = "0x35A124")]
	public float GetFlyIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x600098E")]
	[Address(RVA = "0x35A150", Offset = "0x35A150", VA = "0x35A150")]
	public void SetGroundIdleTimeNow()
	{
	}

	[Token(Token = "0x600098F")]
	[Address(RVA = "0x35A170", Offset = "0x35A170", VA = "0x35A170")]
	public float GetGroundIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x6000990")]
	[Address(RVA = "0x35A19C", Offset = "0x35A19C", VA = "0x35A19C")]
	public void SetFlyTimeNow()
	{
	}

	[Token(Token = "0x6000991")]
	[Address(RVA = "0x35A1BC", Offset = "0x35A1BC", VA = "0x35A1BC")]
	public float GetFlyTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000992")]
	[Address(RVA = "0x35A1E8", Offset = "0x35A1E8", VA = "0x35A1E8")]
	public void SetLandingTimeNow()
	{
	}

	[Token(Token = "0x6000993")]
	[Address(RVA = "0x35A208", Offset = "0x35A208", VA = "0x35A208")]
	public float GetLandingTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000994")]
	[Address(RVA = "0x35A234", Offset = "0x35A234", VA = "0x35A234", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000995")]
	[Address(RVA = "0x35A698", Offset = "0x35A698", VA = "0x35A698", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x6000996")]
	[Address(RVA = "0x35A6C0", Offset = "0x35A6C0", VA = "0x35A6C0", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x6000997")]
	[Address(RVA = "0x35B23C", Offset = "0x35B23C", VA = "0x35B23C", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000998")]
	[Address(RVA = "0x35BAF4", Offset = "0x35BAF4", VA = "0x35BAF4", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x6000999")]
	[Address(RVA = "0x35BBF4", Offset = "0x35BBF4", VA = "0x35BBF4", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x600099A")]
	[Address(RVA = "0x35BCDC", Offset = "0x35BCDC", VA = "0x35BCDC")]
	public void Fly()
	{
	}

	[Token(Token = "0x600099B")]
	[Address(RVA = "0x35BEB4", Offset = "0x35BEB4", VA = "0x35BEB4")]
	public void OnDive()
	{
	}

	[Token(Token = "0x600099C")]
	[Address(RVA = "0x35C3F8", Offset = "0x35C3F8", VA = "0x35C3F8")]
	public void Dive()
	{
	}

	[Token(Token = "0x600099D")]
	[Address(RVA = "0x35C524", Offset = "0x35C524", VA = "0x35C524")]
	public void OnRush()
	{
	}

	[Token(Token = "0x600099E")]
	[Address(RVA = "0x35C960", Offset = "0x35C960", VA = "0x35C960")]
	public void Rush()
	{
	}

	[Token(Token = "0x600099F")]
	[Address(RVA = "0x35CA8C", Offset = "0x35CA8C", VA = "0x35CA8C")]
	public bool IsEasyToCollideWall()
	{
		return default;
	}

	[Token(Token = "0x60009A0")]
	[Address(RVA = "0x35CC20", Offset = "0x35CC20", VA = "0x35CC20")]
	public void Pu()
	{
	}

	[Token(Token = "0x60009A1")]
	[Address(RVA = "0x35CE64", Offset = "0x35CE64", VA = "0x35CE64")]
	public void Land()
	{
	}

	[Token(Token = "0x60009A2")]
	[Address(RVA = "0x35A644", Offset = "0x35A644", VA = "0x35A644")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0x60009A3")]
	[Address(RVA = "0x35CF8C", Offset = "0x35CF8C", VA = "0x35CF8C")]
	public void EnableMouthFire(bool bEnable)
	{
	}

	[Token(Token = "0x60009A4")]
	[Address(RVA = "0x35D178", Offset = "0x35D178", VA = "0x35D178")]
	public void StartFlyShot()
	{
	}

	[Token(Token = "0x60009A5")]
	[Address(RVA = "0x35D258", Offset = "0x35D258", VA = "0x35D258")]
	public void FlyShot()
	{
	}

	[Token(Token = "0x60009A6")]
	[Address(RVA = "0x35D69C", Offset = "0x35D69C", VA = "0x35D69C")]
	public void StartShot()
	{
	}

	[Token(Token = "0x60009A7")]
	[Address(RVA = "0x35D77C", Offset = "0x35D77C", VA = "0x35D77C")]
	public void Shot()
	{
	}

	[Token(Token = "0x60009A8")]
	[Address(RVA = "0x35DCA0", Offset = "0x35DCA0", VA = "0x35DCA0")]
	private bool isPlayerInFlame()
	{
		return default;
	}

	[Token(Token = "0x60009A9")]
	[Address(RVA = "0x35DF60", Offset = "0x35DF60", VA = "0x35DF60")]
	public void OnRage()
	{
	}

	[Token(Token = "0x60009AA")]
	[Address(RVA = "0x35E124", Offset = "0x35E124", VA = "0x35E124")]
	public void CheckFlame()
	{
	}

	[Token(Token = "0x60009AB")]
	[Address(RVA = "0x35E350", Offset = "0x35E350", VA = "0x35E350")]
	public void FlyCheckFlame()
	{
	}

	[Token(Token = "0x60009AC")]
	[Address(RVA = "0x35E630", Offset = "0x35E630", VA = "0x35E630", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x60009AD")]
	[Address(RVA = "0x35E768", Offset = "0x35E768", VA = "0x35E768")]
	public void CheckPuHit()
	{
	}

	[Token(Token = "0x60009AE")]
	[Address(RVA = "0x35E8A0", Offset = "0x35E8A0", VA = "0x35E8A0")]
	public void CheckRushHit()
	{
	}

	[Token(Token = "0x60009AF")]
	[Address(RVA = "0x35E9D8", Offset = "0x35E9D8", VA = "0x35E9D8", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x60009B0")]
	[Address(RVA = "0x35EAC0", Offset = "0x35EAC0", VA = "0x35EAC0", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x60009B1")]
	[Address(RVA = "0x35EBA8", Offset = "0x35EBA8", VA = "0x35EBA8", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x60009B2")]
	[Address(RVA = "0x35F2F4", Offset = "0x35F2F4", VA = "0x35F2F4")]
	public void OnFlame()
	{
	}

	[Token(Token = "0x60009B3")]
	[Address(RVA = "0x35F39C", Offset = "0x35F39C", VA = "0x35F39C")]
	public void FlyOnFlame()
	{
	}

	[Token(Token = "0x60009B4")]
	[Address(RVA = "0x35F444", Offset = "0x35F444", VA = "0x35F444")]
	public void StartNormalAttack()
	{
	}

	[Token(Token = "0x60009B5")]
	[Address(RVA = "0x35F5C0", Offset = "0x35F5C0", VA = "0x35F5C0")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0x60009B6")]
	[Address(RVA = "0x35F7C4", Offset = "0x35F7C4", VA = "0x35F7C4")]
	public void StartPu()
	{
	}

	[Token(Token = "0x60009B7")]
	[Address(RVA = "0x35F998", Offset = "0x35F998", VA = "0x35F998")]
	public void StartFly()
	{
	}

	[Token(Token = "0x60009B8")]
	[Address(RVA = "0x35FA48", Offset = "0x35FA48", VA = "0x35FA48")]
	public void FlyUp()
	{
	}

	[Token(Token = "0x60009B9")]
	[Address(RVA = "0x35FC4C", Offset = "0x35FC4C", VA = "0x35FC4C")]
	public byte ChangeStateInFlyFar()
	{
		return default;
	}

	[Token(Token = "0x60009BA")]
	[Address(RVA = "0x35FD90", Offset = "0x35FD90", VA = "0x35FD90")]
	public byte ChangeStateInFlyNear()
	{
		return default;
	}

	[Token(Token = "0x60009BB")]
	[Address(RVA = "0x35FF48", Offset = "0x35FF48", VA = "0x35FF48", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x60009BC")]
	[Address(RVA = "0x3607B0", Offset = "0x3607B0", VA = "0x3607B0")]
	public bool CloseToDiveTarget()
	{
		return default;
	}

	[Token(Token = "0x60009BD")]
	[Address(RVA = "0x3608D0", Offset = "0x3608D0", VA = "0x3608D0")]
	public bool CloseToRushTarget()
	{
		return default;
	}

	[Token(Token = "0x60009BE")]
	[Address(RVA = "0x3609F0", Offset = "0x3609F0", VA = "0x3609F0", Slot = "45")]
	public override bool isFlying()
	{
		return default;
	}

	[Token(Token = "0x60009BF")]
	[Address(RVA = "0x360A4C", Offset = "0x360A4C", VA = "0x360A4C", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0x60009C0")]
	[Address(RVA = "0x360B08", Offset = "0x360B08", VA = "0x360B08", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x60009C1")]
	[Address(RVA = "0x360F50", Offset = "0x360F50", VA = "0x360F50", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x60009C2")]
	[Address(RVA = "0x361370", Offset = "0x361370", VA = "0x361370", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
