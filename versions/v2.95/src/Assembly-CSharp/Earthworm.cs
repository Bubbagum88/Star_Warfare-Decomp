using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Earthworm : EnemyBoss
{
	[Token(Token = "0x0")]
	protected const float MIN_DISTANCE_TO_WALL = 10f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState CONTINUOUS_SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState EARTHWORM_GOTHIT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState START_RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState RUSH_END_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState DRILLIN_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState DRILLOUT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState DRILL_IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState START_SUPER_RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public static EnemyState SUPER_RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public static EnemyState SUPER_RUSH_END_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28C")]
	protected Collider[] touchColliders;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x290")]
	protected Collider[] tailColliders;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x294")]
	protected float lastIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x298")]
	protected float lastDrillIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29C")]
	protected float lastSuperRushTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A0")]
	protected float lastStartRushTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A4")]
	protected Timer earthwormRunAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A8")]
	protected Timer earthwormTailSlashAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2AC")]
	protected Timer earthwormTailGroundAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B0")]
	protected Timer earthwormTailGroundAudioTimer2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B4")]
	protected Timer earthwormTurnAroundTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B8")]
	protected Timer drillInTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2BC")]
	protected Timer drillIdleTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C0")]
	protected Timer drillOutTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C4")]
	protected Timer drillDownTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C8")]
	protected Timer hitWallEffectTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2CC")]
	protected Timer rageAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D0")]
	protected bool isContinuousShot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D4")]
	protected Vector3 wallHitPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E0")]
	protected Vector3 wallDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2EC")]
	protected float outWallDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F0")]
	protected float inWallDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F4")]
	protected float centerAreaMinX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F8")]
	protected float centerAreaMaxX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2FC")]
	protected float centerAreaMinZ;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x300")]
	protected float centerAreaMaxZ;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x304")]
	protected Timer continuousShotTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x308")]
	protected Timer rageContinuousShotTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30C")]
	protected Timer slimeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x310")]
	protected float stopRushDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x314")]
	protected float startDrillDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x318")]
	protected float hitWallEffectDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31C")]
	protected float superRushTimeOut;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x320")]
	protected float[] maxIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x324")]
	protected float[] maxSuperRushInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x328")]
	protected float rushSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x32C")]
	protected float superRushSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x330")]
	protected float spitSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x334")]
	protected float slowEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x338")]
	protected float shotHorizontalRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x33C")]
	protected float shotVerticalRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x340")]
	protected float minScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x344")]
	protected float maxScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x348")]
	protected float normalScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34C")]
	protected float rageShotHorizontalRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x350")]
	protected float rageShotVerticalRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x354")]
	protected float rageMinScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x358")]
	protected float rageMaxScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x35C")]
	protected int spitDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x360")]
	protected int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x364")]
	protected int superRushDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x368")]
	protected float continuousShotInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x36C")]
	protected float rageContinuousShotInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x370")]
	protected float poisonZoneInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x374")]
	protected float poisonZoneTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x378")]
	protected float tailAttackRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x37C")]
	protected int drillBigDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x380")]
	protected int drillMidDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x384")]
	protected float bigDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x388")]
	protected float midDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38C")]
	protected float[] maxDrillIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x390")]
	protected float attackKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x394")]
	protected float rushKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x398")]
	protected float superRushKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x39C")]
	protected float drillBigKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A0")]
	protected float drillMidKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A4")]
	protected int[] maxRushTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A8")]
	protected int[] maxRushTimesOnePlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3AC")]
	protected int[] probability1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3B0")]
	protected int[] probability2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3B4")]
	protected int[] probability3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3B8")]
	protected int[] probability4;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3BC")]
	protected int[] probability5;

	[Token(Token = "0x0")]
	public float StartDrillDistance
	{
		[Token(Token = "0x934")]
		[Address(RVA = "0x111B94", Offset = "0x111B94", VA = "0x115B94")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxIdleTime
	{
		[Token(Token = "0x935")]
		[Address(RVA = "0x111B9C", Offset = "0x111B9C", VA = "0x115B9C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxDrillIdleTime
	{
		[Token(Token = "0x936")]
		[Address(RVA = "0x111BC4", Offset = "0x111BC4", VA = "0x115BC4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxSuperRushInterval
	{
		[Token(Token = "0x937")]
		[Address(RVA = "0x111BEC", Offset = "0x111BEC", VA = "0x115BEC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int MaxRushTimes
	{
		[Token(Token = "0x938")]
		[Address(RVA = "0x111C14", Offset = "0x111C14", VA = "0x115C14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability1
	{
		[Token(Token = "0x939")]
		[Address(RVA = "0x111C54", Offset = "0x111C54", VA = "0x115C54")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability2
	{
		[Token(Token = "0x93A")]
		[Address(RVA = "0x111C7C", Offset = "0x111C7C", VA = "0x115C7C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability3
	{
		[Token(Token = "0x93B")]
		[Address(RVA = "0x111CA4", Offset = "0x111CA4", VA = "0x115CA4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability4
	{
		[Token(Token = "0x93C")]
		[Address(RVA = "0x111CCC", Offset = "0x111CCC", VA = "0x115CCC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability5
	{
		[Token(Token = "0x93D")]
		[Address(RVA = "0x111CF4", Offset = "0x111CF4", VA = "0x115CF4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x932")]
	[Address(RVA = "0x1114F8", Offset = "0x1114F8", VA = "0x1154F8")]
	public Earthworm()
	{
	}

	[Token(Token = "0x93E")]
	[Address(RVA = "0x111D1C", Offset = "0x111D1C", VA = "0x115D1C", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x93F")]
	[Address(RVA = "0x111D5C", Offset = "0x111D5C", VA = "0x115D5C")]
	public void SetIdleTimeNow()
	{
	}

	[Token(Token = "0x940")]
	[Address(RVA = "0x111D70", Offset = "0x111D70", VA = "0x115D70")]
	public float GetIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x941")]
	[Address(RVA = "0x111D90", Offset = "0x111D90", VA = "0x115D90")]
	public void SetDrillIdleTimeNow()
	{
	}

	[Token(Token = "0x942")]
	[Address(RVA = "0x111DA4", Offset = "0x111DA4", VA = "0x115DA4")]
	public float GetDrillIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x943")]
	[Address(RVA = "0x111DC4", Offset = "0x111DC4", VA = "0x115DC4")]
	public void SetSuperRushTimeNow()
	{
	}

	[Token(Token = "0x944")]
	[Address(RVA = "0x111DD8", Offset = "0x111DD8", VA = "0x115DD8")]
	public float GetSuperRushTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x945")]
	[Address(RVA = "0x111DF8", Offset = "0x111DF8", VA = "0x115DF8")]
	public void SetStartRushTimeNow()
	{
	}

	[Token(Token = "0x946")]
	[Address(RVA = "0x111E0C", Offset = "0x111E0C", VA = "0x115E0C")]
	public float GetStartRushTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x947")]
	[Address(RVA = "0x111E2C", Offset = "0x111E2C", VA = "0x115E2C", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x948")]
	[Address(RVA = "0x1120F4", Offset = "0x1120F4", VA = "0x1160F4", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x949")]
	[Address(RVA = "0x11210C", Offset = "0x11210C", VA = "0x11610C", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x94A")]
	[Address(RVA = "0x112980", Offset = "0x112980", VA = "0x116980", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x94B")]
	[Address(RVA = "0x1129F8", Offset = "0x1129F8", VA = "0x1169F8", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x94C")]
	[Address(RVA = "0x112E38", Offset = "0x112E38", VA = "0x116E38", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x94D")]
	[Address(RVA = "0x112F44", Offset = "0x112F44", VA = "0x116F44")]
	public bool CloseToRushTarget()
	{
		return default;
	}

	[Token(Token = "0x94E")]
	[Address(RVA = "0x112F90", Offset = "0x112F90", VA = "0x116F90")]
	public bool SuperRushTimeOut()
	{
		return default;
	}

	[Token(Token = "0x94F")]
	[Address(RVA = "0x112FC0", Offset = "0x112FC0", VA = "0x116FC0")]
	public void OnRush()
	{
	}

	[Token(Token = "0x950")]
	[Address(RVA = "0x1132A4", Offset = "0x1132A4", VA = "0x1172A4")]
	public void OnSuperRush()
	{
	}

	[Token(Token = "0x951")]
	[Address(RVA = "0x1120D4", Offset = "0x1120D4", VA = "0x1160D4")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0x952")]
	[Address(RVA = "0x113550", Offset = "0x113550", VA = "0x117550")]
	public void Rush()
	{
	}

	[Token(Token = "0x953")]
	[Address(RVA = "0x113608", Offset = "0x113608", VA = "0x117608")]
	public void SuperRush()
	{
	}

	[Token(Token = "0x954")]
	[Address(RVA = "0x113938", Offset = "0x113938", VA = "0x117938")]
	public void Shot()
	{
	}

	[Token(Token = "0x955")]
	[Address(RVA = "0x113994", Offset = "0x113994", VA = "0x117994")]
	public void Shot(float angleH, float angleV, float scale)
	{
	}

	[Token(Token = "0x956")]
	[Address(RVA = "0x113DA8", Offset = "0x113DA8", VA = "0x117DA8")]
	public void DoContinuousShot()
	{
	}

	[Token(Token = "0x957")]
	[Address(RVA = "0x113F64", Offset = "0x113F64", VA = "0x117F64")]
	public void DoRageContinuousShot()
	{
	}

	[Token(Token = "0x958")]
	[Address(RVA = "0x114064", Offset = "0x114064", VA = "0x118064")]
	public void StartContinuousShot()
	{
	}

	[Token(Token = "0x959")]
	[Address(RVA = "0x11406C", Offset = "0x11406C", VA = "0x11806C")]
	public void StopContinuousShot()
	{
	}

	[Token(Token = "0x95A")]
	[Address(RVA = "0x114074", Offset = "0x114074", VA = "0x118074")]
	public void LookAtTargetInNormalAttack()
	{
	}

	[Token(Token = "0x95B")]
	[Address(RVA = "0x114204", Offset = "0x114204", VA = "0x118204")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0x95C")]
	[Address(RVA = "0x114510", Offset = "0x114510", VA = "0x118510")]
	public void CheckNormalAttackHit()
	{
	}

	[Token(Token = "0x95D")]
	[Address(RVA = "0x11476C", Offset = "0x11476C", VA = "0x11876C")]
	private void CheckRageHit()
	{
	}

	[Token(Token = "0x95E")]
	[Address(RVA = "0x1149E8", Offset = "0x1149E8", VA = "0x1189E8", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x95F")]
	[Address(RVA = "0x114ACC", Offset = "0x114ACC", VA = "0x118ACC", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0x960")]
	[Address(RVA = "0x114DB0", Offset = "0x114DB0", VA = "0x118DB0", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x961")]
	[Address(RVA = "0x114EB8", Offset = "0x114EB8", VA = "0x118EB8", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x962")]
	[Address(RVA = "0x114F50", Offset = "0x114F50", VA = "0x118F50", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x963")]
	[Address(RVA = "0x112910", Offset = "0x112910", VA = "0x116910")]
	public void StartRage()
	{
	}

	[Token(Token = "0x964")]
	[Address(RVA = "0x115018", Offset = "0x115018", VA = "0x119018")]
	public void StartRush()
	{
	}

	[Token(Token = "0x965")]
	[Address(RVA = "0x1150B8", Offset = "0x1150B8", VA = "0x1190B8")]
	public void CreateEnterBlackhole()
	{
	}

	[Token(Token = "0x966")]
	[Address(RVA = "0x1154C4", Offset = "0x1154C4", VA = "0x1194C4")]
	public void StartSuperRush()
	{
	}

	[Token(Token = "0x967")]
	[Address(RVA = "0x1158F8", Offset = "0x1158F8", VA = "0x1198F8")]
	public void Rage()
	{
	}

	[Token(Token = "0x968")]
	[Address(RVA = "0x115E04", Offset = "0x115E04", VA = "0x119E04")]
	public void CheckDrillout()
	{
	}

	[Token(Token = "0x969")]
	[Address(RVA = "0x116068", Offset = "0x116068", VA = "0x11A068")]
	public void Drillin()
	{
	}

	[Token(Token = "0x96A")]
	[Address(RVA = "0x116258", Offset = "0x116258", VA = "0x11A258")]
	public void DrillIdle()
	{
	}

	[Token(Token = "0x96B")]
	[Address(RVA = "0x11675C", Offset = "0x11675C", VA = "0x11A75C")]
	public void DrillOut()
	{
	}

	[Token(Token = "0x96C")]
	[Address(RVA = "0x116B44", Offset = "0x116B44", VA = "0x11AB44")]
	public byte ChangeStateFar()
	{
		return default;
	}

	[Token(Token = "0x96D")]
	[Address(RVA = "0x116CF8", Offset = "0x116CF8", VA = "0x11ACF8", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x96E")]
	[Address(RVA = "0x1170C8", Offset = "0x1170C8", VA = "0x11B0C8", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0x96F")]
	[Address(RVA = "0x11713C", Offset = "0x11713C", VA = "0x11B13C", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x970")]
	[Address(RVA = "0x117464", Offset = "0x117464", VA = "0x11B464", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x971")]
	[Address(RVA = "0x11776C", Offset = "0x11776C", VA = "0x11B76C", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0x972")]
	[Address(RVA = "0x11796C", Offset = "0x11796C", VA = "0x11B96C", Slot = "41")]
	protected override bool GetHitPoint(out Vector3 hitPoint)
	{
		return default;
	}
}
