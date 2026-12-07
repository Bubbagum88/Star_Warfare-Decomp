using UnityEngine;

public abstract class EnemyBoss : Enemy
{
	public enum MindState
	{
		NORMAL,
		RAGE
	}

	public static EnemyState INIT_STATE;

	protected bool enableGravity;

	protected GameObject leftArmTrail;

	protected GameObject rightArmTrail;

	protected Collider bodyCollider;

	protected Collider flyBodyCollider;

	protected GameObject shadow;

	protected GameObject[] trails;

	protected GameObject bipObject;

	protected Vector3 targetToLookAt;

	protected Vector3 deltaPosition;

	protected int maxDeltaCount;

	protected int currentDeltaCount;

	protected float maxTurnRadian;

	protected bool canShot;

	protected bool hasShadow;

	protected Vector3 areaCenter;

	protected float areaRadius;

	protected float maxOverRushDistance;

	protected Timer walkAudioTimer;

	protected Timer touchtimer;

	protected Timer firetimer;

	protected Timer criticalTimer;

	protected string walkAudioName;

	protected MindState mindState;

	protected float[] maxCatchingTime;

	protected float lastCatchingTime;

	protected float hpPercentagePerHit;

	protected int hitTimesForRage;

	protected int currentHitTime;

	protected float attackDetectionAngle;

	protected float turnSpeed;

	protected float upSpeed;

	protected float downSpeed;

	protected float groupAttackDistance;

	protected float touchKnockSpeed;

	protected int attackCount;

	public bool CanShot
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float MaxCatchingTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float GroupAttackDistance
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public void SetCatchingTimeNow()
	{
	}

	public float GetCatchingration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void IncreaseAttackCount()
	{
	}

	public int GetAttackCount()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetAttackCount()
	{
	}

	protected virtual bool GetHitPoint(out Vector3 hitPoint)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected bool GetHitResponsePoint(out Vector3 hitPoint)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void InitBossLevelTime()
	{
	}

	public bool NeedRage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetPlayerHorizontalAbsAngle()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetPlayerHorizontalAngle()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetTargetHorizontalAngle()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void EnableLeftArmTrail(bool bEnable)
	{
	}

	public void EnableRightArmTrail(bool bEnable)
	{
	}

	protected virtual void loadParameters()
	{
	}

	public override void Init(GameObject gObject)
	{
	}

	public virtual bool NearGround()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool isFlying()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetDir(Vector3 dir)
	{
	}

	public Vector3 GetDir()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void PlaySound(string name)
	{
	}

	public void PlaySoundSingle(string name)
	{
	}

	public void StopSound(string name)
	{
	}

	public virtual void TouchPlayer()
	{
	}

	public virtual bool CanTurn()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool NeedMoveDown()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void FindNewTarget()
	{
	}

	public override void DoShoutAudio()
	{
	}

	public override void DoLogic(float deltaTime)
	{
	}

	public override void FindPath()
	{
	}

	public override void DoMove(float deltaTime)
	{
	}

	public override void LookAtPoint(Vector3 targetPoint)
	{
	}

	public override bool CouldEnterAttackState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void UpdatePosition(Vector3 position)
	{
	}

	public virtual void EnableTrailEffect(bool bEnable)
	{
	}

	protected virtual void StopSoundOnHit()
	{
	}

	public virtual void EnableGravity(bool bEnable)
	{
	}

	public override Vector3 GetColliderCenterPosition()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
