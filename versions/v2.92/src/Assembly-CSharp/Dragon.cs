using System.Runtime.CompilerServices;
using UnityEngine;

public class Dragon : EnemyBoss
{
	protected struct FlameChecker
	{
		public float startTime;

		public float endTime;

		public float startAngle;

		public float endAngle;

		public float distanceSqr;
	}

	protected const float FLY_HEIGHT = 5f;

	public static EnemyState START_FLY_STATE;

	public static EnemyState START_RUSH_STATE;

	public static EnemyState FLY_IDLE_STATE;

	public static EnemyState FLY_STATE;

	public static EnemyState FLY_DIVE_STATE;

	public static EnemyState FLY_RUSH_STATE;

	public static EnemyState FLY_SHOT_STATE;

	public static EnemyState PU_STATE;

	public static EnemyState LANDING_STATE;

	public static EnemyState SHOT_STATE;

	public static EnemyState FLAME_STATE;

	public static EnemyState RAGE_STATE;

	public static EnemyState DRAGON_GOTHIT_STATE;

	public static EnemyState FLY_FLAME_STATE;

	public static EnemyState NORMAL_ATTACK_STATE;

	public static EnemyState FLY_RUSH_END_STATE;

	protected FlameChecker[] flameCheckers;

	protected GameObject mouthFire;

	protected Collider headCollider;

	protected Collider flyMouthFireCollider;

	protected Timer windTimer;

	protected float lastFlyTime;

	protected float lastFlyIdleTime;

	protected float lastGroundIdleTime;

	protected float lastLandingTime;

	protected Timer dragonBigFlyAudioTimer;

	protected Timer dragonSmallFlyAudioTimer;

	protected bool needLandingToRage;

	protected float startRushDistance;

	protected float stopRushDistance;

	protected float stopDiveDistance;

	protected float shotExplodeRadius;

	protected float flyShotExplodeRadius;

	protected float flySpeed;

	protected float diveSpeed;

	protected float rushSpeed;

	protected float puSpeed;

	protected float attackSpeed;

	protected float maxAttackSpeed;

	protected float puDeceleration;

	protected float shotSpeed;

	protected float flyShotSpeed;

	protected int puDamage;

	protected int flameDamage;

	protected int flyShotDamage;

	protected int shotExplodeDamage;

	protected int flyShotExplodeDamage;

	protected float touchDamageDistance;

	protected float attackDamageDistance;

	protected float flameDamageDistance;

	protected float rushDamageDistance;

	protected float puDamageDistance;

	protected float attackKnockSpeed;

	protected float rushKnockSpeed;

	protected float puKnockSpeed;

	protected float[] maxFlyTime;

	protected float[] maxGroundTime;

	protected float[] maxFlyIdleTime;

	protected float[] maxGroundIdleTime;

	protected int[] maxShotTimes;

	protected int[] maxFlyShotTimes;

	protected int[] probability1;

	protected int[] probability2;

	protected int[] probability3;

	protected int[] probability4;

	protected int[] probability5;

	protected int[] probability6;

	protected string puAnimation;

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

	public Vector3 RushTargetPos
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

	public float StartRushDistance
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

	public float MaxFlyTime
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

	public float MaxGroundTime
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

	public int MaxFlyShotTimes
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

	public int Probability6
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public string PuAnimation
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

	public void Fly()
	{
	}

	public void OnDive()
	{
	}

	public void Dive()
	{
	}

	public void OnRush()
	{
	}

	public void Rush()
	{
	}

	public bool IsEasyToCollideWall()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Pu()
	{
	}

	public void Land()
	{
	}

	public void DisableAllEffect()
	{
	}

	public void EnableMouthFire(bool bEnable)
	{
	}

	public void StartFlyShot()
	{
	}

	public void FlyShot()
	{
	}

	public void StartShot()
	{
	}

	public void Shot()
	{
	}

	private bool isPlayerInFlame()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void OnRage()
	{
	}

	public void CheckFlame()
	{
	}

	public void FlyCheckFlame()
	{
	}

	public override void CheckHit()
	{
	}

	public void CheckPuHit()
	{
	}

	public void CheckRushHit()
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

	public void OnFlame()
	{
	}

	public void FlyOnFlame()
	{
	}

	public void StartNormalAttack()
	{
	}

	public void NormalAttack()
	{
	}

	public void StartPu()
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

	public bool CloseToDiveTarget()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CloseToRushTarget()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override bool isFlying()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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
}
