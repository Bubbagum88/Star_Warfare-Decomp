using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000157")]
public class Earthworm : EnemyBoss
{
	[Token(Token = "0x4000829")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState RUSH_STATE;

	[Token(Token = "0x400082A")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x400082B")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState CONTINUOUS_SHOT_STATE;

	[Token(Token = "0x400082C")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x400082D")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x400082E")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState EARTHWORM_GOTHIT_STATE;

	[Token(Token = "0x400082F")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState START_RUSH_STATE;

	[Token(Token = "0x4000830")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState RUSH_END_STATE;

	[Token(Token = "0x4000831")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState DRILLIN_STATE;

	[Token(Token = "0x4000832")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState DRILLOUT_STATE;

	[Token(Token = "0x4000833")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState DRILL_IDLE_STATE;

	[Token(Token = "0x4000834")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState START_SUPER_RUSH_STATE;

	[Token(Token = "0x4000835")]
	[FieldOffset(Offset = "0x30")]
	public static EnemyState SUPER_RUSH_STATE;

	[Token(Token = "0x4000836")]
	[FieldOffset(Offset = "0x34")]
	public static EnemyState SUPER_RUSH_END_STATE;

	[Token(Token = "0x4000837")]
	protected const float MIN_DISTANCE_TO_WALL = 10f;

	[Token(Token = "0x4000838")]
	[FieldOffset(Offset = "0x294")]
	protected Collider[] touchColliders;

	[Token(Token = "0x4000839")]
	[FieldOffset(Offset = "0x298")]
	protected Collider[] tailColliders;

	[Token(Token = "0x400083A")]
	[FieldOffset(Offset = "0x29C")]
	protected float lastIdleTime;

	[Token(Token = "0x400083B")]
	[FieldOffset(Offset = "0x2A0")]
	protected float lastDrillIdleTime;

	[Token(Token = "0x400083C")]
	[FieldOffset(Offset = "0x2A4")]
	protected float lastSuperRushTime;

	[Token(Token = "0x400083D")]
	[FieldOffset(Offset = "0x2A8")]
	protected float lastStartRushTime;

	[Token(Token = "0x400083E")]
	[FieldOffset(Offset = "0x2AC")]
	protected Timer earthwormRunAudioTimer;

	[Token(Token = "0x400083F")]
	[FieldOffset(Offset = "0x2B0")]
	protected Timer earthwormTailSlashAudioTimer;

	[Token(Token = "0x4000840")]
	[FieldOffset(Offset = "0x2B4")]
	protected Timer earthwormTailGroundAudioTimer;

	[Token(Token = "0x4000841")]
	[FieldOffset(Offset = "0x2B8")]
	protected Timer earthwormTailGroundAudioTimer2;

	[Token(Token = "0x4000842")]
	[FieldOffset(Offset = "0x2BC")]
	protected Timer earthwormTurnAroundTimer;

	[Token(Token = "0x4000843")]
	[FieldOffset(Offset = "0x2C0")]
	protected Timer drillInTimer;

	[Token(Token = "0x4000844")]
	[FieldOffset(Offset = "0x2C4")]
	protected Timer drillIdleTimer;

	[Token(Token = "0x4000845")]
	[FieldOffset(Offset = "0x2C8")]
	protected Timer drillOutTimer;

	[Token(Token = "0x4000846")]
	[FieldOffset(Offset = "0x2CC")]
	protected Timer drillDownTimer;

	[Token(Token = "0x4000847")]
	[FieldOffset(Offset = "0x2D0")]
	protected Timer hitWallEffectTimer;

	[Token(Token = "0x4000848")]
	[FieldOffset(Offset = "0x2D4")]
	protected Timer rageAudioTimer;

	[Token(Token = "0x4000849")]
	[FieldOffset(Offset = "0x2D8")]
	protected bool isContinuousShot;

	[Token(Token = "0x400084A")]
	[FieldOffset(Offset = "0x2DC")]
	protected Vector3 wallHitPosition;

	[Token(Token = "0x400084B")]
	[FieldOffset(Offset = "0x2E8")]
	protected Vector3 wallDirection;

	[Token(Token = "0x400084C")]
	[FieldOffset(Offset = "0x2F4")]
	protected float outWallDistance;

	[Token(Token = "0x400084D")]
	[FieldOffset(Offset = "0x2F8")]
	protected float inWallDistance;

	[Token(Token = "0x400084E")]
	[FieldOffset(Offset = "0x2FC")]
	protected float centerAreaMinX;

	[Token(Token = "0x400084F")]
	[FieldOffset(Offset = "0x300")]
	protected float centerAreaMaxX;

	[Token(Token = "0x4000850")]
	[FieldOffset(Offset = "0x304")]
	protected float centerAreaMinZ;

	[Token(Token = "0x4000851")]
	[FieldOffset(Offset = "0x308")]
	protected float centerAreaMaxZ;

	[Token(Token = "0x4000852")]
	[FieldOffset(Offset = "0x30C")]
	protected Timer continuousShotTimer;

	[Token(Token = "0x4000853")]
	[FieldOffset(Offset = "0x310")]
	protected Timer rageContinuousShotTimer;

	[Token(Token = "0x4000854")]
	[FieldOffset(Offset = "0x314")]
	protected Timer slimeTimer;

	[Token(Token = "0x4000855")]
	[FieldOffset(Offset = "0x318")]
	protected float stopRushDistance;

	[Token(Token = "0x4000856")]
	[FieldOffset(Offset = "0x31C")]
	protected float startDrillDistance;

	[Token(Token = "0x4000857")]
	[FieldOffset(Offset = "0x320")]
	protected float hitWallEffectDistance;

	[Token(Token = "0x4000858")]
	[FieldOffset(Offset = "0x324")]
	protected float superRushTimeOut;

	[Token(Token = "0x4000859")]
	[FieldOffset(Offset = "0x328")]
	protected float[] maxIdleTime;

	[Token(Token = "0x400085A")]
	[FieldOffset(Offset = "0x32C")]
	protected float[] maxSuperRushInterval;

	[Token(Token = "0x400085B")]
	[FieldOffset(Offset = "0x330")]
	protected float rushSpeed;

	[Token(Token = "0x400085C")]
	[FieldOffset(Offset = "0x334")]
	protected float superRushSpeed;

	[Token(Token = "0x400085D")]
	[FieldOffset(Offset = "0x338")]
	protected float spitSpeed;

	[Token(Token = "0x400085E")]
	[FieldOffset(Offset = "0x33C")]
	protected float slowEffect;

	[Token(Token = "0x400085F")]
	[FieldOffset(Offset = "0x340")]
	protected float shotHorizontalRange;

	[Token(Token = "0x4000860")]
	[FieldOffset(Offset = "0x344")]
	protected float shotVerticalRange;

	[Token(Token = "0x4000861")]
	[FieldOffset(Offset = "0x348")]
	protected float minScale;

	[Token(Token = "0x4000862")]
	[FieldOffset(Offset = "0x34C")]
	protected float maxScale;

	[Token(Token = "0x4000863")]
	[FieldOffset(Offset = "0x350")]
	protected float normalScale;

	[Token(Token = "0x4000864")]
	[FieldOffset(Offset = "0x354")]
	protected float rageShotHorizontalRange;

	[Token(Token = "0x4000865")]
	[FieldOffset(Offset = "0x358")]
	protected float rageShotVerticalRange;

	[Token(Token = "0x4000866")]
	[FieldOffset(Offset = "0x35C")]
	protected float rageMinScale;

	[Token(Token = "0x4000867")]
	[FieldOffset(Offset = "0x360")]
	protected float rageMaxScale;

	[Token(Token = "0x4000868")]
	[FieldOffset(Offset = "0x364")]
	protected int spitDamage;

	[Token(Token = "0x4000869")]
	[FieldOffset(Offset = "0x368")]
	protected int slimeDamage;

	[Token(Token = "0x400086A")]
	[FieldOffset(Offset = "0x36C")]
	protected int superRushDamage;

	[Token(Token = "0x400086B")]
	[FieldOffset(Offset = "0x370")]
	protected float continuousShotInterval;

	[Token(Token = "0x400086C")]
	[FieldOffset(Offset = "0x374")]
	protected float rageContinuousShotInterval;

	[Token(Token = "0x400086D")]
	[FieldOffset(Offset = "0x378")]
	protected float poisonZoneInterval;

	[Token(Token = "0x400086E")]
	[FieldOffset(Offset = "0x37C")]
	protected float poisonZoneTime;

	[Token(Token = "0x400086F")]
	[FieldOffset(Offset = "0x380")]
	protected float tailAttackRadius;

	[Token(Token = "0x4000870")]
	[FieldOffset(Offset = "0x384")]
	protected int drillBigDamage;

	[Token(Token = "0x4000871")]
	[FieldOffset(Offset = "0x388")]
	protected int drillMidDamage;

	[Token(Token = "0x4000872")]
	[FieldOffset(Offset = "0x38C")]
	protected float bigDamageDistance;

	[Token(Token = "0x4000873")]
	[FieldOffset(Offset = "0x390")]
	protected float midDamageDistance;

	[Token(Token = "0x4000874")]
	[FieldOffset(Offset = "0x394")]
	protected float[] maxDrillIdleTime;

	[Token(Token = "0x4000875")]
	[FieldOffset(Offset = "0x398")]
	protected float attackKnockSpeed;

	[Token(Token = "0x4000876")]
	[FieldOffset(Offset = "0x39C")]
	protected float rushKnockSpeed;

	[Token(Token = "0x4000877")]
	[FieldOffset(Offset = "0x3A0")]
	protected float superRushKnockSpeed;

	[Token(Token = "0x4000878")]
	[FieldOffset(Offset = "0x3A4")]
	protected float drillBigKnockSpeed;

	[Token(Token = "0x4000879")]
	[FieldOffset(Offset = "0x3A8")]
	protected float drillMidKnockSpeed;

	[Token(Token = "0x400087A")]
	[FieldOffset(Offset = "0x3AC")]
	protected int[] maxRushTimes;

	[Token(Token = "0x400087B")]
	[FieldOffset(Offset = "0x3B0")]
	protected int[] maxRushTimesOnePlayer;

	[Token(Token = "0x400087C")]
	[FieldOffset(Offset = "0x3B4")]
	protected int[] probability1;

	[Token(Token = "0x400087D")]
	[FieldOffset(Offset = "0x3B8")]
	protected int[] probability2;

	[Token(Token = "0x400087E")]
	[FieldOffset(Offset = "0x3BC")]
	protected int[] probability3;

	[Token(Token = "0x400087F")]
	[FieldOffset(Offset = "0x3C0")]
	protected int[] probability4;

	[Token(Token = "0x4000880")]
	[FieldOffset(Offset = "0x3C4")]
	protected int[] probability5;

	[Token(Token = "0x17000170")]
	public float StartDrillDistance
	{
		[Token(Token = "0x60009D2")]
		[Address(RVA = "0x3651B0", Offset = "0x3651B0", VA = "0x3651B0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000171")]
	public float MaxIdleTime
	{
		[Token(Token = "0x60009D3")]
		[Address(RVA = "0x3651B8", Offset = "0x3651B8", VA = "0x3651B8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000172")]
	public float MaxDrillIdleTime
	{
		[Token(Token = "0x60009D4")]
		[Address(RVA = "0x3651F8", Offset = "0x3651F8", VA = "0x3651F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000173")]
	public float MaxSuperRushInterval
	{
		[Token(Token = "0x60009D5")]
		[Address(RVA = "0x365238", Offset = "0x365238", VA = "0x365238")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000174")]
	public int MaxRushTimes
	{
		[Token(Token = "0x60009D6")]
		[Address(RVA = "0x365278", Offset = "0x365278", VA = "0x365278")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000175")]
	public int Probability1
	{
		[Token(Token = "0x60009D7")]
		[Address(RVA = "0x3652E4", Offset = "0x3652E4", VA = "0x3652E4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000176")]
	public int Probability2
	{
		[Token(Token = "0x60009D8")]
		[Address(RVA = "0x365324", Offset = "0x365324", VA = "0x365324")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000177")]
	public int Probability3
	{
		[Token(Token = "0x60009D9")]
		[Address(RVA = "0x365364", Offset = "0x365364", VA = "0x365364")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000178")]
	public int Probability4
	{
		[Token(Token = "0x60009DA")]
		[Address(RVA = "0x3653A4", Offset = "0x3653A4", VA = "0x3653A4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000179")]
	public int Probability5
	{
		[Token(Token = "0x60009DB")]
		[Address(RVA = "0x3653E4", Offset = "0x3653E4", VA = "0x3653E4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x60009D1")]
	[Address(RVA = "0x364E4C", Offset = "0x364E4C", VA = "0x364E4C")]
	public Earthworm()
	{
	}

	[Token(Token = "0x60009DC")]
	[Address(RVA = "0x365424", Offset = "0x365424", VA = "0x365424", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x60009DD")]
	[Address(RVA = "0x36547C", Offset = "0x36547C", VA = "0x36547C")]
	public void SetIdleTimeNow()
	{
	}

	[Token(Token = "0x60009DE")]
	[Address(RVA = "0x36549C", Offset = "0x36549C", VA = "0x36549C")]
	public float GetIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x60009DF")]
	[Address(RVA = "0x3654C8", Offset = "0x3654C8", VA = "0x3654C8")]
	public void SetDrillIdleTimeNow()
	{
	}

	[Token(Token = "0x60009E0")]
	[Address(RVA = "0x3654E8", Offset = "0x3654E8", VA = "0x3654E8")]
	public float GetDrillIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x60009E1")]
	[Address(RVA = "0x365514", Offset = "0x365514", VA = "0x365514")]
	public void SetSuperRushTimeNow()
	{
	}

	[Token(Token = "0x60009E2")]
	[Address(RVA = "0x365534", Offset = "0x365534", VA = "0x365534")]
	public float GetSuperRushTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x60009E3")]
	[Address(RVA = "0x365560", Offset = "0x365560", VA = "0x365560")]
	public void SetStartRushTimeNow()
	{
	}

	[Token(Token = "0x60009E4")]
	[Address(RVA = "0x365580", Offset = "0x365580", VA = "0x365580")]
	public float GetStartRushTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x60009E5")]
	[Address(RVA = "0x3655AC", Offset = "0x3655AC", VA = "0x3655AC", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x60009E6")]
	[Address(RVA = "0x365988", Offset = "0x365988", VA = "0x365988", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x60009E7")]
	[Address(RVA = "0x3659B0", Offset = "0x3659B0", VA = "0x3659B0", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x60009E8")]
	[Address(RVA = "0x3669C4", Offset = "0x3669C4", VA = "0x3669C4", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x60009E9")]
	[Address(RVA = "0x366A88", Offset = "0x366A88", VA = "0x366A88", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x60009EA")]
	[Address(RVA = "0x367098", Offset = "0x367098", VA = "0x367098", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x60009EB")]
	[Address(RVA = "0x36725C", Offset = "0x36725C", VA = "0x36725C")]
	public bool CloseToRushTarget()
	{
		return default;
	}

	[Token(Token = "0x60009EC")]
	[Address(RVA = "0x367338", Offset = "0x367338", VA = "0x367338")]
	public bool SuperRushTimeOut()
	{
		return default;
	}

	[Token(Token = "0x60009ED")]
	[Address(RVA = "0x367378", Offset = "0x367378", VA = "0x367378")]
	public void OnRush()
	{
	}

	[Token(Token = "0x60009EE")]
	[Address(RVA = "0x367888", Offset = "0x367888", VA = "0x367888")]
	public void OnSuperRush()
	{
	}

	[Token(Token = "0x60009EF")]
	[Address(RVA = "0x365974", Offset = "0x365974", VA = "0x365974")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0x60009F0")]
	[Address(RVA = "0x367D08", Offset = "0x367D08", VA = "0x367D08")]
	public void Rush()
	{
	}

	[Token(Token = "0x60009F1")]
	[Address(RVA = "0x367E74", Offset = "0x367E74", VA = "0x367E74")]
	public void SuperRush()
	{
	}

	[Token(Token = "0x60009F2")]
	[Address(RVA = "0x3683BC", Offset = "0x3683BC", VA = "0x3683BC")]
	public void Shot()
	{
	}

	[Token(Token = "0x60009F3")]
	[Address(RVA = "0x368440", Offset = "0x368440", VA = "0x368440")]
	public void Shot(float angleH, float angleV, float scale)
	{
	}

	[Token(Token = "0x60009F4")]
	[Address(RVA = "0x368B28", Offset = "0x368B28", VA = "0x368B28")]
	public void DoContinuousShot()
	{
	}

	[Token(Token = "0x60009F5")]
	[Address(RVA = "0x368D90", Offset = "0x368D90", VA = "0x368D90")]
	public void DoRageContinuousShot()
	{
	}

	[Token(Token = "0x60009F6")]
	[Address(RVA = "0x368EB0", Offset = "0x368EB0", VA = "0x368EB0")]
	public void StartContinuousShot()
	{
	}

	[Token(Token = "0x60009F7")]
	[Address(RVA = "0x368EBC", Offset = "0x368EBC", VA = "0x368EBC")]
	public void StopContinuousShot()
	{
	}

	[Token(Token = "0x60009F8")]
	[Address(RVA = "0x368EC8", Offset = "0x368EC8", VA = "0x368EC8")]
	public void LookAtTargetInNormalAttack()
	{
	}

	[Token(Token = "0x60009F9")]
	[Address(RVA = "0x3691BC", Offset = "0x3691BC", VA = "0x3691BC")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0x60009FA")]
	[Address(RVA = "0x3696B8", Offset = "0x3696B8", VA = "0x3696B8")]
	public void CheckNormalAttackHit()
	{
	}

	[Token(Token = "0x60009FB")]
	[Address(RVA = "0x369ACC", Offset = "0x369ACC", VA = "0x369ACC")]
	private void CheckRageHit()
	{
	}

	[Token(Token = "0x60009FC")]
	[Address(RVA = "0x369F08", Offset = "0x369F08", VA = "0x369F08", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x60009FD")]
	[Address(RVA = "0x36A094", Offset = "0x36A094", VA = "0x36A094", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0x60009FE")]
	[Address(RVA = "0x36A560", Offset = "0x36A560", VA = "0x36A560", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x60009FF")]
	[Address(RVA = "0x36A718", Offset = "0x36A718", VA = "0x36A718", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x6000A00")]
	[Address(RVA = "0x36A800", Offset = "0x36A800", VA = "0x36A800", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000A01")]
	[Address(RVA = "0x3668A8", Offset = "0x3668A8", VA = "0x3668A8")]
	public void StartRage()
	{
	}

	[Token(Token = "0x6000A02")]
	[Address(RVA = "0x36A9EC", Offset = "0x36A9EC", VA = "0x36A9EC")]
	public void StartRush()
	{
	}

	[Token(Token = "0x6000A03")]
	[Address(RVA = "0x36AAD8", Offset = "0x36AAD8", VA = "0x36AAD8")]
	public void CreateEnterBlackhole()
	{
	}

	[Token(Token = "0x6000A04")]
	[Address(RVA = "0x36B158", Offset = "0x36B158", VA = "0x36B158")]
	public void StartSuperRush()
	{
	}

	[Token(Token = "0x6000A05")]
	[Address(RVA = "0x36B828", Offset = "0x36B828", VA = "0x36B828")]
	public void Rage()
	{
	}

	[Token(Token = "0x6000A06")]
	[Address(RVA = "0x36C0B8", Offset = "0x36C0B8", VA = "0x36C0B8")]
	public void CheckDrillout()
	{
	}

	[Token(Token = "0x6000A07")]
	[Address(RVA = "0x36C4FC", Offset = "0x36C4FC", VA = "0x36C4FC")]
	public void Drillin()
	{
	}

	[Token(Token = "0x6000A08")]
	[Address(RVA = "0x36C85C", Offset = "0x36C85C", VA = "0x36C85C")]
	public void DrillIdle()
	{
	}

	[Token(Token = "0x6000A09")]
	[Address(RVA = "0x36D104", Offset = "0x36D104", VA = "0x36D104")]
	public void DrillOut()
	{
	}

	[Token(Token = "0x6000A0A")]
	[Address(RVA = "0x36D7D4", Offset = "0x36D7D4", VA = "0x36D7D4")]
	public byte ChangeStateFar()
	{
		return default;
	}

	[Token(Token = "0x6000A0B")]
	[Address(RVA = "0x36DA60", Offset = "0x36DA60", VA = "0x36DA60", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x6000A0C")]
	[Address(RVA = "0x36E018", Offset = "0x36E018", VA = "0x36E018", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0x6000A0D")]
	[Address(RVA = "0x36E09C", Offset = "0x36E09C", VA = "0x36E09C", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000A0E")]
	[Address(RVA = "0x36E5C4", Offset = "0x36E5C4", VA = "0x36E5C4", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x6000A0F")]
	[Address(RVA = "0x36EAC4", Offset = "0x36EAC4", VA = "0x36EAC4", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0x6000A10")]
	[Address(RVA = "0x36EDF0", Offset = "0x36EDF0", VA = "0x36EDF0", Slot = "41")]
	protected override bool GetHitPoint(out Vector3 hitPoint)
	{
		return default;
	}
}
