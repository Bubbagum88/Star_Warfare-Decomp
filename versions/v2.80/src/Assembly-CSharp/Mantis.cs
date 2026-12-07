using System.Runtime.CompilerServices;
using UnityEngine;

public class Mantis : EnemyBoss
{
	protected const float FLY_HEIGHT = 0.5f;

	public static EnemyState START_FLY_STATE;

	public static EnemyState FLY_IDLE_STATE;

	public static EnemyState FLY_STATE;

	public static EnemyState FLY_DIVESTART_STATE;

	public static EnemyState FLY_DIVE_STATE;

	public static EnemyState FLY_DIVEEND_STATE;

	public static EnemyState FLY_ATTACK_STATE;

	public static EnemyState FLY_BOOMERANG_STATE;

	public static EnemyState FLY_LASER_STATE;

	public static EnemyState FLY_SHOT_STATE;

	public static EnemyState LANDING_STATE;

	public static EnemyState CRITICAL_ATTACK_STATE;

	public static EnemyState NORMAL_ATTACK_STATE;

	public static EnemyState MANTIS_GOTHIT_STATE;

	public static EnemyState RAGE_STATE;

	protected GameObject mantisLaserObj;

	protected GameObject mantisLaserFireObj;

	protected Collider leftArmCollider;

	protected Collider rightArmCollider;

	protected float lastFlyTime;

	protected float lastFlyIdleTime;

	protected float lastGroundIdleTime;

	protected float lastLandingTime;

	protected Timer mantisflyAudioTimer;

	protected bool needLandingToRage;

	protected float flyAttackRange;

	protected float startDiveDistance;

	protected float stopDiveDistance;

	protected float[] maxFlyTime;

	protected float[] maxGroundTime;

	protected float[] maxFlyIdleTime;

	protected float[] maxGroundIdleTime;

	protected float flySpeed;

	protected float diveSpeed;

	protected float hookSpeed;

	protected float hookAngle;

	protected new float attackDetectionAngle;

	protected int boomerangDamage;

	protected int laserDamage;

	protected float touchDamageDistance;

	protected float attackDamageDistance;

	protected float flyAttackDamageDistance;

	protected float rushDamageDistance;

	protected float attackKnockSpeed;

	protected float diveKnockSpeed;

	protected float boomerangHorizontalAngleL;

	protected float boomerangVerticalAngleL;

	protected float boomerangRisingSpeedL;

	protected float boomerangRisingTimeL;

	protected float boomerangAttackSpeedL;

	protected float boomerangAngularVelocityL;

	protected float boomerangHorizontalAngleR;

	protected float boomerangVerticalAngleR;

	protected float boomerangRisingSpeedR;

	protected float boomerangRisingTimeR;

	protected float boomerangAttackSpeedR;

	protected float boomerangAngularVelocityR;

	protected int[] maxShotTimes;

	protected int[] probability1;

	protected int[] probability2;

	protected int[] probability3;

	protected int[] probability4;

	protected int[] probability5;

	public Vector3 DiveTargetPos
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

	public bool NeedLandToRage
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float StartDiveDistance
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float FlyAttackRange
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxFlyTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxGroundTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxFlyIdleTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxGroundIdleTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int MaxShotTimes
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

	public void SetFlyIdleTimeNow()
	{
	}

	public float GetFlyIdleDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetGroundIdleTimeNow()
	{
	}

	public float GetGroundIdleDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetFlyTimeNow()
	{
	}

	public float GetFlyTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetLandingTimeNow()
	{
	}

	public float GetLandingTimeDuration()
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

	protected override void loadParameters()
	{
	}

	public override void Init(GameObject gObject)
	{
	}

	public override void SetState(EnemyState newState)
	{
	}

	public override bool NearGround()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CloseToDiveTarget()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override bool isFlying()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void FlySound()
	{
	}

	public virtual void FlyIdle()
	{
	}

	public void OnDive()
	{
	}

	public void Dive()
	{
	}

	public void StartFlyShot()
	{
	}

	public void StartFlyBoomerang()
	{
	}

	public void FlyShot()
	{
	}

	public void FlyBoomerang()
	{
	}

	public void FlyLaserStart()
	{
	}

	public void FlyLaserStop()
	{
	}

	public void LaserFireStart()
	{
	}

	public void LaserFireStop()
	{
	}

	public void Fly()
	{
	}

	public void Land()
	{
	}

	public void DisableAllEffect()
	{
	}

	public void NormalAttack()
	{
	}

	public void CriticalAttack()
	{
	}

	public void FlyAttack()
	{
	}

	public override void CheckHit()
	{
	}

	public void CheckDiveHit()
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

	public void StartFly()
	{
	}

	public void FlyUp()
	{
	}

	public byte ChangeStateInFlyFar()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte ChangeStateInFlyNear()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnIdle()
	{
	}

	protected override void StopSoundOnHit()
	{
	}

	protected virtual void ChangeStateAfterHit()
	{
	}

	public virtual void OnRage()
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
}
