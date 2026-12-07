using UnityEngine;

public class Earthworm : EnemyBoss
{
	protected const float MIN_DISTANCE_TO_WALL = 10f;

	public static EnemyState RUSH_STATE;

	public static EnemyState SHOT_STATE;

	public static EnemyState CONTINUOUS_SHOT_STATE;

	public static EnemyState NORMAL_ATTACK_STATE;

	public static EnemyState RAGE_STATE;

	public static EnemyState EARTHWORM_GOTHIT_STATE;

	public static EnemyState START_RUSH_STATE;

	public static EnemyState RUSH_END_STATE;

	public static EnemyState DRILLIN_STATE;

	public static EnemyState DRILLOUT_STATE;

	public static EnemyState DRILL_IDLE_STATE;

	public static EnemyState START_SUPER_RUSH_STATE;

	public static EnemyState SUPER_RUSH_STATE;

	public static EnemyState SUPER_RUSH_END_STATE;

	protected Collider[] touchColliders;

	protected Collider[] tailColliders;

	protected float lastIdleTime;

	protected float lastDrillIdleTime;

	protected float lastSuperRushTime;

	protected float lastStartRushTime;

	protected Timer earthwormRunAudioTimer;

	protected Timer earthwormTailSlashAudioTimer;

	protected Timer earthwormTailGroundAudioTimer;

	protected Timer earthwormTailGroundAudioTimer2;

	protected Timer earthwormTurnAroundTimer;

	protected Timer drillInTimer;

	protected Timer drillIdleTimer;

	protected Timer drillOutTimer;

	protected Timer drillDownTimer;

	protected Timer hitWallEffectTimer;

	protected Timer rageAudioTimer;

	protected bool isContinuousShot;

	protected Vector3 wallHitPosition;

	protected Vector3 wallDirection;

	protected float outWallDistance;

	protected float inWallDistance;

	protected float centerAreaMinX;

	protected float centerAreaMaxX;

	protected float centerAreaMinZ;

	protected float centerAreaMaxZ;

	protected Timer continuousShotTimer;

	protected Timer rageContinuousShotTimer;

	protected Timer slimeTimer;

	protected float stopRushDistance;

	protected float startDrillDistance;

	protected float hitWallEffectDistance;

	protected float superRushTimeOut;

	protected float[] maxIdleTime;

	protected float[] maxSuperRushInterval;

	protected float rushSpeed;

	protected float superRushSpeed;

	protected float spitSpeed;

	protected float slowEffect;

	protected float shotHorizontalRange;

	protected float shotVerticalRange;

	protected float minScale;

	protected float maxScale;

	protected float normalScale;

	protected float rageShotHorizontalRange;

	protected float rageShotVerticalRange;

	protected float rageMinScale;

	protected float rageMaxScale;

	protected int spitDamage;

	protected int slimeDamage;

	protected int superRushDamage;

	protected float continuousShotInterval;

	protected float rageContinuousShotInterval;

	protected float poisonZoneInterval;

	protected float poisonZoneTime;

	protected float tailAttackRadius;

	protected int drillBigDamage;

	protected int drillMidDamage;

	protected float bigDamageDistance;

	protected float midDamageDistance;

	protected float[] maxDrillIdleTime;

	protected float attackKnockSpeed;

	protected float rushKnockSpeed;

	protected float superRushKnockSpeed;

	protected float drillBigKnockSpeed;

	protected float drillMidKnockSpeed;

	protected int[] maxRushTimes;

	protected int[] maxRushTimesOnePlayer;

	protected int[] probability1;

	protected int[] probability2;

	protected int[] probability3;

	protected int[] probability4;

	protected int[] probability5;

	public float StartDrillDistance
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxIdleTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxDrillIdleTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxSuperRushInterval
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int MaxRushTimes
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Probability1
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Probability2
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Probability3
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Probability4
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Probability5
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public override void InitBossLevelTime()
	{
	}

	public void SetIdleTimeNow()
	{
	}

	public float GetIdleTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetDrillIdleTimeNow()
	{
	}

	public float GetDrillIdleTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSuperRushTimeNow()
	{
	}

	public float GetSuperRushTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetStartRushTimeNow()
	{
	}

	public float GetStartRushTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnDead()
	{
	}

	public override bool RemoveDeadBodyTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Init(GameObject gObject)
	{
	}

	public override void SetState(EnemyState newState)
	{
	}

	protected override void loadParameters()
	{
	}

	public override bool NearGround()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CloseToRushTarget()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool SuperRushTimeOut()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void OnRush()
	{
	}

	public void OnSuperRush()
	{
	}

	public void DisableAllEffect()
	{
	}

	public void Rush()
	{
	}

	public void SuperRush()
	{
	}

	public void Shot()
	{
	}

	public void Shot(float angleH, float angleV, float scale)
	{
	}

	public void DoContinuousShot()
	{
	}

	public void DoRageContinuousShot()
	{
	}

	public void StartContinuousShot()
	{
	}

	public void StopContinuousShot()
	{
	}

	public void LookAtTargetInNormalAttack()
	{
	}

	public void NormalAttack()
	{
	}

	public void CheckNormalAttackHit()
	{
	}

	private void CheckRageHit()
	{
	}

	public override void CheckHit()
	{
	}

	public override void TouchPlayer()
	{
	}

	public override bool CanTurn()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override bool NeedMoveDown()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void DoLogic(float deltaTime)
	{
	}

	public void StartRage()
	{
	}

	public void StartRush()
	{
	}

	public void CreateEnterBlackhole()
	{
	}

	public void StartSuperRush()
	{
	}

	public void Rage()
	{
	}

	public void CheckDrillout()
	{
	}

	public void Drillin()
	{
	}

	public void DrillIdle()
	{
	}

	public void DrillOut()
	{
	}

	public byte ChangeStateFar()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnIdle()
	{
	}

	protected override void StopSoundOnHit()
	{
	}

	public override void OnHit(DamageProperty dp)
	{
	}

	public override void OnHitResponse()
	{
	}

	public override EnemyState EnterSpecialState(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected override bool GetHitPoint(out Vector3 hitPoint)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
