using System.Runtime.CompilerServices;
using UnityEngine;

public abstract class Enemy
{
	protected const float SLOW_DOWN_EFFECT = 0.7f;

	public static EnemyState GRAVEBORN_STATE;

	public static EnemyState IDLE_STATE;

	public static EnemyState CATCHING_STATE;

	public static EnemyState GOTHIT_STATE;

	public static EnemyState ATTACK_STATE;

	public static EnemyState DEAD_STATE;

	protected GameObject enemyObject;

	protected Transform enemyTransform;

	protected Animation animation;

	protected Rigidbody rigidbody;

	protected Transform aimedTransform;

	protected Transform target;

	protected Vector3 spawnCenter;

	protected Vector3 patrolTarget;

	protected Collider collider;

	protected EnemyType enemyType;

	protected Vector3 lastTarget;

	protected GameWorld gameWorld;

	protected Player player;

	protected Vector3 dir;

	protected AStarPathFinding aStarPathFinding;

	protected Timer deadRemoveBodyTimer;

	protected Player targetPlayer;

	protected int hp;

	protected int maxHp;

	protected float runSpeed;

	protected bool beWokeUp;

	protected float deadTime;

	protected bool visible;

	protected bool moveWithCharacterController;

	protected float lastUpdateTime;

	protected float lastPathFindingTime;

	protected float lastCheckWaypointTime;

	protected float lastReCheckPathTime;

	protected EnemyState state;

	protected float attackRange;

	protected float detectionRange;

	protected float minRange;

	protected float attackFrequency;

	protected int attackDamage;

	protected int rushDamage;

	protected int shotDamage;

	protected int touchDamage;

	protected float bombRange;

	protected int score;

	protected int lootCash;

	protected int exp;

	protected float gotHitTime;

	protected float idleStartTime;

	protected float lastAttackTime;

	protected string runAnimationName;

	protected GameObject targetObj;

	protected float onhitRate;

	protected bool criticalAttacked;

	protected bool attacked;

	protected Quaternion deadRotation;

	protected Vector3 deadPosition;

	protected Vector3[] path;

	protected int lastTargetCode;

	protected Timer catchPlayerTargetChangeTimer;

	protected BloodColor bloodColor;

	protected float lastReachPointTime;

	public Ray ray;

	public RaycastHit rayhit;

	public float lastStateTime;

	protected Timer shoutAudioTimer;

	protected string shoutAudioName;

	protected MonsterConfig monsterConfig;

	protected Vector3 smoothPos;

	protected float floorHeight;

	protected bool seePlayer;

	protected Timer recordTimer;

	protected Quaternion enemyRotation;

	protected float lastMoveTime;

	protected Vector3 lastPos;

	protected Timer gotHitAnimationCDTimer;

	protected Vector3 localScale;

	protected float wayPointSqrDistance;

	protected Timer lastBloodEffectTimer;

	protected bool mIsSlowDown;

	protected Timer mSlowDownTimer;

	protected bool mAim;

	protected Timer mAimTimer;

	public bool isAiming;

	public string EnemyName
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

	public short EnemyID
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

	public bool IsElite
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

	public string RunAnimationName
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int HP
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public int MaxHP
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float DetectionRange
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float AttackRange
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public EnemyType EnemyType
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public Vector3 LastTarget
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float WayPointSqrDistance
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float SqrDistanceFromPlayer
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Timer GetLastBloodEffectTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector3 GetLocalScale()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Transform GetTransform()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CouldMakeNextAttack()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool CouldEnterAttackState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void PlayAnimation(string name)
	{
	}

	public virtual void PlayAnimation(string name, WrapMode mode)
	{
	}

	public virtual void PlayAnimation(string name, WrapMode mode, float speed)
	{
	}

	public void StopAnimation()
	{
	}

	public virtual void SetInGrave(bool inGrave)
	{
	}

	public bool IsBoss()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool MoveFromGrave(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void UpdatePosition(Vector3 position)
	{
	}

	public virtual void LoadConfig()
	{
	}

	public virtual void Init(GameObject gObject)
	{
	}

	public virtual void SetState(EnemyState newState)
	{
	}

	public EnemyState GetState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void CheckHit()
	{
	}

	public virtual bool AttackAnimationEnds()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool AttackAnimationEnds(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Transform GetAimedTransform()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector3 GetPosition()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Collider GetCollider()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool GotHitAnimationEnds()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void OnHit(DamageProperty dp)
	{
	}

	public virtual void OnHitResponse()
	{
	}

	public virtual void SetCriticalAttack(bool criticalAttack)
	{
	}

	public virtual void OnIdle()
	{
	}

	public virtual void OnAttack()
	{
	}

	public Player GetTargetPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void LookAtPoint(Vector3 target)
	{
	}

	public void ChangeTarget(Vector3 target, int targetCode, bool fly)
	{
	}

	public void ChangeTargetPlayer(int targetID)
	{
	}

	public virtual void LookAtTargetPlayer()
	{
	}

	public virtual void LookAtTarget()
	{
	}

	public virtual void FindNewTarget()
	{
	}

	public virtual void FindTarget()
	{
	}

	public int GetRandomPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetNearestDistanceToPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetNearestPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetFarthestPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual float GetAveragehorizontalDistance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual float GetNearestDistanceToTargetPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected bool ArriveAtTargetWaypoint()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected virtual bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void FindPath()
	{
	}

	public int GetLoot(LootType lootType)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void OnDead()
	{
	}

	public void AddCashAndExpToPlayer()
	{
	}

	public virtual bool OnSpecialState(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual EnemyState EnterSpecialState(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void DoMove(float deltaTime)
	{
	}

	public float GetSqrDistanceFromPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetHorizontalSqrDistanceFromPlayer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetHorizontalSqrDistanceFromTarget()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void DoShoutAudio()
	{
	}

	public virtual void DoLogic(float deltaTime)
	{
	}

	public bool AnimationPlayed(string name, float percent)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool isAllPlayerDead()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool RemoveDeadBodyTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual Vector3 GetGround()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool NeedShowDefent()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetFloorHeight()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected void CheckKnocked(float speed)
	{
	}

	public static GameObject GetEnemyByCollider(Collider c)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SlowDownEffect()
	{
	}

	public void SetAimEffect()
	{
	}

	public void HitEnemy(DamageProperty dp)
	{
	}

	public virtual Vector3 GetColliderCenterPosition()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
