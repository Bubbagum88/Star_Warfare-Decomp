using System.Collections.Generic;
using System.Runtime.CompilerServices;
using UnityEngine;

public class SatanMachine : EnemyBoss
{
	public static EnemyState SATANMACHINE_CATCHING_STATE;

	public static EnemyState IDLE_A_STATE;

	public static EnemyState IDLE_B_STATE;

	public static EnemyState SHOT_GIFT_BOMB_STATE;

	public static EnemyState SHOT_LASER_STATE;

	public static EnemyState STOMP_STATE;

	public static EnemyState LAUNCH_MISSILE_A_STATE;

	public static EnemyState LAUNCH_MISSILE_B_STATE;

	public static EnemyState START_RAGE_STATE;

	public static EnemyState THROW_BALL_STATE;

	public static EnemyState WHIRLING_ATTACK_STATE;

	public static EnemyState END_RAGE_STATE;

	protected float lastIdleTime;

	protected float lastStompTime;

	protected float lastMissileTime;

	protected float lastLaserTime;

	protected float lastGiftBombTime;

	protected float[] maxIdleTime;

	protected float stompInterval;

	protected float missileInterval;

	protected float laserInterval;

	protected float giftBombInterval;

	protected float startStompDistance;

	protected float startLaserDistance;

	protected int stompDamage;

	protected int whirlDamage;

	protected float stompKnockSpeed;

	protected float whirlKnockSpeed;

	protected int giftBombTotal;

	private int launchMissileEffectIndex;

	protected int launchMissileTimes;

	protected int launchMissileMaxTimes;

	protected int[] launchMissileTarget;

	protected int rageAttackTimes;

	protected int rageAttackMaxTimes;

	protected bool[] rageTimes;

	protected int rageMaxTime;

	protected Vector3 laserTarget;

	protected GameObject[] launchMissileEffect;

	protected GameObject[] jokeBalls;

	public Collider whirlingAttackCollider;

	protected Transform rightHandFrontTrans;

	protected Transform leftHandFrontTrans;

	protected Transform rightHandBackTrans;

	protected Transform leftHandBackTrans;

	protected Transform mouseTrans;

	protected Transform bagTrans;

	protected Transform bodyCenterTrans;

	protected new bool attacked;

	protected float[] maxRunTime;

	private Timer mPlayerHitTimer;

	public bool IsDoShotLaser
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

	public bool IsDoStomp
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

	public bool[] IsDoLaunchMissile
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

	public bool IsDoGiftBomb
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

	public bool IsDoWhirlingAttackBegin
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

	public bool IsDoWhirlingAttackProcess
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

	public bool IsDoWhirlingAttackEnd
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

	public bool IsDoThrowBall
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

	public bool IsDoPlayReloadSound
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

	public float MaxIdleTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public override void InitBossLevelTime()
	{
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

	protected override void loadParameters()
	{
	}

	public override bool NearGround()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetIdleTimeNow()
	{
	}

	public float GetIdleTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnIdle()
	{
	}

	protected bool IsCanRage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ReadyToStartRage()
	{
	}

	public void ReadyToEndRage()
	{
	}

	public bool IsRageEnd()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ReadyToWhirlingAttack()
	{
	}

	public void ReadyToThrowBall()
	{
	}

	public void ThrowBall()
	{
	}

	public void ThrowBall(Vector3 launchPos, List<Vector3> forceList, List<short> typeList)
	{
	}

	protected bool IsCanStomp()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ReadyToStomp()
	{
	}

	public void ResetStomp()
	{
	}

	public void CheckStomp()
	{
	}

	protected bool IsCanLaunchMissile()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected void ReadyToLaunchMissile()
	{
	}

	public void ReadyToLaunchMissileA()
	{
	}

	public void ReadyToLaunchMissileB()
	{
	}

	public void ResetMissile()
	{
	}

	public void LaunchMissile()
	{
	}

	public void LaunchMissile(int missileIndex, int targetId)
	{
	}

	protected bool IsCanShotGiftBomb()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ReadyToShotGiftBomb()
	{
	}

	public void ShotGiftBomb()
	{
	}

	public void ShotGiftBomb(Vector3 launchPos, List<Vector3> forceList, List<short> typeList)
	{
	}

	public void ResetGiftBomb()
	{
	}

	protected bool IsCanShotLaser()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ReadyToShotLaser()
	{
	}

	public void ShotLaser()
	{
	}

	public void ResetLaser()
	{
	}

	public void SearchNearestPlayer()
	{
	}

	public bool CheckWhirlingAttackHit()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool CheckHit(Collider collider, int damage, float knockSpeed)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool CheckHitRemotePlayer(Collider collider)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected new void CheckKnocked(float speed)
	{
	}

	public override EnemyState EnterSpecialState(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void TouchPlayer()
	{
	}

	public override void OnHit(DamageProperty dp)
	{
	}

	public override void OnHitResponse()
	{
	}
}
