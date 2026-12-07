using System.Runtime.CompilerServices;
using UnityEngine;

public class CoopMantis : Mantis
{
	public enum TargetPointType
	{
		LEFT_MID,
		RIGHT_MID,
		LEFT_TOP,
		RIGHT_TOP,
		LEFT_BOTTOM,
		RIGHT_BOTTOM,
		NUM
	}

	protected const float FLY_HEIGHT_PLATFORM = 8.5f;

	public static EnemyState JOIN_START_FLY_STATE;

	public static EnemyState COOP_START_FLY_STATE;

	public static EnemyState COOP_FLY_STATE;

	public static EnemyState COOP_FLY_IDLE_STATE;

	public static EnemyState COOP_FLY_LASER_STATE;

	public static EnemyState COOP_FLY_SHOT_STATE;

	public static EnemyState COOP_FLY_START_DIVE_STATE;

	public static EnemyState COOP_FLY_DIVE_STATE;

	public static EnemyState COOP_FLY_DIVE_END_STATE;

	protected TargetPointType mCurrentPoint;

	protected TargetPointType mTargetPoint;

	protected CoopMantis mCoopMantis;

	protected bool mIsInDefent;

	protected Collider mHitCheckCollider;

	protected GameObject defentObj;

	protected FadeInAlphaAnimationScript[] defentScript;

	protected DefentOneByOneScript[] defentOnebyOneScript;

	protected Timer showDefentTimer;

	protected Vector3[] mTargetPoints;

	protected float mLastCoopFlyTime;

	protected float mLastCoopIdleTime;

	protected float mLastDefentTime;

	protected float mCoopDiveDistance;

	protected float mMaxDoubleSingleTime;

	protected float mMaxCoopIdleTime;

	protected float mMaxDefentTime;

	protected float mMaxCoopFlyTime;

	protected int mMaxCoopAttackTimes;

	protected int mMaxCoopDiveTimes;

	protected float mCoopHookSpeed;

	public bool CanDive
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

	public int CoopAttackCount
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

	public int CoopDiveCount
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

	public bool NeedChangeToCoop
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

	public bool NeedRageForCoopDead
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

	public string InitAniamtion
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

	public float InitIdleTime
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

	public float SeePlayerIdleTime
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

	public TargetPointType CoopTargetPoint
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxCoopFlyTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public virtual void SetDoubleSingleTimeNow()
	{
	}

	public virtual float GetDoubleSingleTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetCoopIdleTimeNow()
	{
	}

	public float GetCoopIdleDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetCoopFlyTimeNow()
	{
	}

	public float GetCoopFlyDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetDefentTimeNow()
	{
	}

	public float GetDefentDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetCoopMantis(CoopMantis enemy)
	{
	}

	public CoopMantis GetCoopMantis()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void AddCashAndExp()
	{
	}

	public void SetTargetPoint(TargetPointType type)
	{
	}

	public override void InitBossLevelTime()
	{
	}

	public void InitCoopAttackCount()
	{
	}

	public void DecreaseCoopAttackCount()
	{
	}

	public void ClearCoopAttackCount()
	{
	}

	public void InitCoopDiveCount()
	{
	}

	public void DecreaseCoopDiveCount()
	{
	}

	public void ClearCoopDiveCount()
	{
	}

	public void SetCoopDiveAttackTargetPoint()
	{
	}

	public void SetCoopAttackTargetPoint(bool isLeftToTop)
	{
	}

	public override void Init(GameObject gObject)
	{
	}

	protected override void loadParameters()
	{
	}

	public override void OnDead()
	{
	}

	protected override void ChangeStateAfterHit()
	{
	}

	public void StartFlyHigh()
	{
	}

	public void FlyUpHigh()
	{
	}

	public byte GoToTargetPoint()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CoopFly()
	{
	}

	public bool CloseToTargetPoint()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnIdle()
	{
	}

	public virtual void CoopFlyIdle()
	{
	}

	public override void FlyIdle()
	{
	}

	public void CoopFlyShot()
	{
	}

	public void CoopFlyLaserStart()
	{
	}

	public void OnCoopDive()
	{
	}

	public void LookAtTargetPoint()
	{
	}

	protected void OnTouchPlayer()
	{
	}

	public override void OnRage()
	{
	}

	public override void OnHit(DamageProperty dp)
	{
	}

	public override void OnHitResponse()
	{
	}

	public override bool NeedShowDefent()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void TouchPlayer()
	{
	}

	public void RageForCoopDead()
	{
	}

	public virtual void EnableWallDefent()
	{
	}

	public virtual void DisableWallDefent()
	{
	}

	public void CreateDefent()
	{
	}

	public void ShowDefent()
	{
	}

	public void EnableHitCollider()
	{
	}
}
