using System.Runtime.CompilerServices;
using UnityEngine;

public class Spider : EnemyBoss
{
	public static EnemyState START_JUMP_STATE;

	public static EnemyState JUMP_STATE;

	public static EnemyState LANDING_STATE;

	public static EnemyState RUSH_STATE;

	public static EnemyState SHOT_STATE;

	public static EnemyState CONTINUOUS_SHOT_STATE;

	public static EnemyState DOUBLE_ATTACK_STATE;

	public static EnemyState NORMAL_ATTACK_STATE;

	public static EnemyState RAGE_STATE;

	public static EnemyState SPIDER_GOTHIT_STATE;

	public static EnemyState START_RUSH_STATE;

	protected Collider leftArmCollider;

	protected Collider rightArmCollider;

	protected Transform leftHandTransform;

	protected Transform rightHandTransform;

	protected AlphaAnimationScript eyeAnimationScript;

	public Vector3 jumpSpeed;

	protected float lastIdleTime;

	protected float lastJumpIdleTime;

	protected Timer spiderRunAudioTimer;

	protected Timer spiderRightArmAudioTimer;

	protected Timer spiderLeftArmAudioTimer;

	protected Timer spiderLeftArmGroundTimer;

	protected Timer spiderRightArmGroundTimer;

	protected bool canJump;

	protected bool hasLanded;

	protected bool isContinuousShot;

	protected Timer slowShotTimer;

	protected Timer fastShotTimer;

	protected Timer slimeTimer;

	protected float stopRushDistance;

	protected float startRushDistance;

	protected float[] maxIdleTime;

	protected float rushSpeed;

	protected float spitSpeed;

	protected new float attackDetectionAngle;

	protected float shotHorizontalRange;

	protected float shotVerticalRange;

	protected float minScale;

	protected float maxScale;

	protected float normalScale;

	protected int spitDamage;

	protected int slimeDamage;

	protected float touchDamageDistance;

	protected float attackDamageDistance;

	protected float rushDamageDistance;

	protected float shotSlowInterval;

	protected float shotFastInterval;

	protected float poisonZoneInterval;

	protected float poisonZoneTime;

	protected int jumpBigDamage;

	protected int jumpMidDamage;

	protected float bigDamageDistance;

	protected float midDamageDistance;

	protected float jumpVerticalSpeed;

	protected float jumpGravity;

	protected float[] maxJumpIdleTime;

	protected float landingGravity;

	protected float attackKnockSpeed;

	protected float rushKnockSpeed;

	protected float jumpBigKnockSpeed;

	protected float jumpMidKnockSpeed;

	protected int[] maxRushTimes;

	protected int[] maxRushTimesOnePlayer;

	protected int[] probability1;

	protected int[] probability2;

	protected int[] probability3;

	protected int[] probability4;

	protected int[] probability5;

	public float StartLandTime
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

	public bool CanJump
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public bool HasLanded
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

	public float MaxIdleTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float MaxJumpIdleTime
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

	public void SetJumpIdleTimeNow()
	{
	}

	public float GetJumpIdleTimeDuration()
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

	public void OnRush()
	{
	}

	public void DisableAllEffect()
	{
	}

	public void Rush()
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

	public void StartContinuousShot()
	{
	}

	public void StopContinuousShot()
	{
	}

	public void NormalAttack()
	{
	}

	public void DoubleAttack()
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

	public void StartRush()
	{
	}

	public void StartJump()
	{
	}

	public bool Jump(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void StartLand()
	{
	}

	public void Land(float deltaTime)
	{
	}

	public void OnLand()
	{
	}

	public byte ChangeStateFar()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte ChangeStateNear()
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
}
