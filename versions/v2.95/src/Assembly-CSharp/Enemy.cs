using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class Enemy
{
	[Token(Token = "0x0")]
	protected const float SLOW_DOWN_EFFECT = 0.7f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState GRAVEBORN_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState CATCHING_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState GOTHIT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState DEAD_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState GRAVITY_FORCE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected GameObject enemyObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected Transform enemyTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Animation animation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected Rigidbody rigidbody;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Transform aimedTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected Transform target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected Vector3 spawnCenter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected Vector3 patrolTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Collider collider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected EnemyType enemyType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Vector3 lastTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected GameWorld gameWorld;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected Player player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected AStarPathFinding aStarPathFinding;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected Timer deadRemoveBodyTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected Player targetPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected int hp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected int maxHp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected float runSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected bool beWokeUp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected float deadTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected bool visible;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x81")]
	protected bool moveWithCharacterController;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected float lastUpdateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected float lastPathFindingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected float lastCheckWaypointTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected float lastReCheckPathTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected EnemyState state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected float attackRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	protected float detectionRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected float minRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	protected float attackFrequency;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	protected int attackDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	protected int rushDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	protected int shotDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	protected int touchDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected float bombRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected int score;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected int lootCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected int exp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	protected float gotHitTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	protected float idleStartTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	protected float lastAttackTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	protected string runAnimationName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	protected GameObject targetObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xDC")]
	protected float onhitRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE0")]
	protected bool criticalAttacked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE1")]
	protected bool attacked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE4")]
	protected Quaternion deadRotation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF4")]
	protected Vector3 deadPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x100")]
	protected Vector3[] path;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected int lastTargetCode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected Timer catchPlayerTargetChangeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected BloodColor bloodColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected float lastReachPointTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	public Ray ray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12C")]
	public RaycastHit rayhit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x158")]
	public float lastStateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15C")]
	protected Timer shoutAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x160")]
	protected string shoutAudioName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x164")]
	protected MonsterConfig monsterConfig;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x168")]
	protected Vector3 smoothPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x174")]
	protected float floorHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x178")]
	protected bool seePlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x17C")]
	protected Timer recordTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x180")]
	protected Quaternion enemyRotation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x190")]
	protected float lastMoveTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x194")]
	protected Vector3 lastPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1A0")]
	protected Timer gotHitAnimationCDTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1A4")]
	protected Vector3 localScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1B0")]
	protected float wayPointSqrDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1B4")]
	protected Timer lastBloodEffectTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1B8")]
	protected bool mIsSlowDown;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1BC")]
	protected Timer mSlowDownTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C0")]
	protected bool mAim;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C4")]
	protected Timer mAimTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C8")]
	public bool isAiming;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1CC")]
	protected Vector3 mGravityForceTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1D8")]
	protected float mStartGravityFoceTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1DC")]
	protected GameObject mGravityForceBallObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1E0")]
	protected GameObject mGravityForceBeamObj;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x1E4")]
	public string EnemyName
	{
		[Token(Token = "0x97D")]
		[Address(RVA = "0x118984", Offset = "0x118984", VA = "0x11C984")]
		get
		{
			return null;
		}
		[Token(Token = "0x97E")]
		[Address(RVA = "0x11898C", Offset = "0x11898C", VA = "0x11C98C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x1E8")]
	public short EnemyID
	{
		[Token(Token = "0x97F")]
		[Address(RVA = "0x105358", Offset = "0x105358", VA = "0x109358")]
		get
		{
			return default;
		}
		[Token(Token = "0x980")]
		[Address(RVA = "0x118994", Offset = "0x118994", VA = "0x11C994")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x1EA")]
	public bool IsElite
	{
		[Token(Token = "0x981")]
		[Address(RVA = "0x107AE0", Offset = "0x107AE0", VA = "0x10BAE0")]
		get
		{
			return default;
		}
		[Token(Token = "0x982")]
		[Address(RVA = "0x11899C", Offset = "0x11899C", VA = "0x11C99C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string RunAnimationName
	{
		[Token(Token = "0x985")]
		[Address(RVA = "0x1189BC", Offset = "0x1189BC", VA = "0x11C9BC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public int HP
	{
		[Token(Token = "0x986")]
		[Address(RVA = "0x108474", Offset = "0x108474", VA = "0x10C474")]
		get
		{
			return default;
		}
		[Token(Token = "0x987")]
		[Address(RVA = "0x1189C4", Offset = "0x1189C4", VA = "0x11C9C4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int MaxHP
	{
		[Token(Token = "0x988")]
		[Address(RVA = "0x1189C8", Offset = "0x1189C8", VA = "0x11C9C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x989")]
		[Address(RVA = "0x1189CC", Offset = "0x1189CC", VA = "0x11C9CC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float DetectionRange
	{
		[Token(Token = "0x98B")]
		[Address(RVA = "0x1189D0", Offset = "0x1189D0", VA = "0x11C9D0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float AttackRange
	{
		[Token(Token = "0x98C")]
		[Address(RVA = "0x109A34", Offset = "0x109A34", VA = "0x10DA34")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public EnemyType EnemyType
	{
		[Token(Token = "0x98D")]
		[Address(RVA = "0x1189D8", Offset = "0x1189D8", VA = "0x11C9D8")]
		get
		{
			return default;
		}
		[Token(Token = "0x98E")]
		[Address(RVA = "0x1189DC", Offset = "0x1189DC", VA = "0x11C9DC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector3 LastTarget
	{
		[Token(Token = "0x98F")]
		[Address(RVA = "0x1189E0", Offset = "0x1189E0", VA = "0x11C9E0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float WayPointSqrDistance
	{
		[Token(Token = "0x990")]
		[Address(RVA = "0x102F34", Offset = "0x102F34", VA = "0x106F34")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float SqrDistanceFromPlayer
	{
		[Token(Token = "0x9A5")]
		[Address(RVA = "0x118A48", Offset = "0x118A48", VA = "0x11CA48")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x97B")]
	[Address(RVA = "0x106858", Offset = "0x106858", VA = "0x10A858")]
	protected Enemy()
	{
	}

	[Token(Token = "0x983")]
	[Address(RVA = "0x1189A4", Offset = "0x1189A4", VA = "0x11C9A4")]
	public Timer GetLastBloodEffectTimer()
	{
		return null;
	}

	[Token(Token = "0x984")]
	[Address(RVA = "0x1189AC", Offset = "0x1189AC", VA = "0x11C9AC")]
	public Vector3 GetLocalScale()
	{
		return default;
	}

	[Token(Token = "0x98A")]
	[Address(RVA = "0x109A30", Offset = "0x109A30", VA = "0x10DA30")]
	public Transform GetTransform()
	{
		return null;
	}

	[Token(Token = "0x991")]
	[Address(RVA = "0x1189F0", Offset = "0x1189F0", VA = "0x11C9F0")]
	public bool CouldMakeNextAttack()
	{
		return default;
	}

	[Token(Token = "0x992")]
	[Address(RVA = "0x118A20", Offset = "0x118A20", VA = "0x11CA20", Slot = "4")]
	public virtual bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0x993")]
	[Address(RVA = "0x118AC4", Offset = "0x118AC4", VA = "0x11CAC4", Slot = "5")]
	public virtual void PlayAnimation(string name)
	{
	}

	[Token(Token = "0x994")]
	[Address(RVA = "0x118ADC", Offset = "0x118ADC", VA = "0x11CADC", Slot = "6")]
	public virtual void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x995")]
	[Address(RVA = "0x118B28", Offset = "0x118B28", VA = "0x11CB28", Slot = "7")]
	public virtual void PlayAnimation(string name, WrapMode mode, float speed)
	{
	}

	[Token(Token = "0x996")]
	[Address(RVA = "0x107450", Offset = "0x107450", VA = "0x10B450")]
	public void StopAnimation()
	{
	}

	[Token(Token = "0x997")]
	[Address(RVA = "0x118B9C", Offset = "0x118B9C", VA = "0x11CB9C", Slot = "8")]
	public virtual void SetInGrave(bool inGrave)
	{
	}

	[Token(Token = "0x998")]
	[Address(RVA = "0x118E54", Offset = "0x118E54", VA = "0x11CE54")]
	public bool IsBoss()
	{
		return default;
	}

	[Token(Token = "0x999")]
	[Address(RVA = "0x118E6C", Offset = "0x118E6C", VA = "0x11CE6C", Slot = "9")]
	public virtual bool MoveFromGrave(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x99A")]
	[Address(RVA = "0x118F54", Offset = "0x118F54", VA = "0x11CF54", Slot = "10")]
	public virtual void UpdatePosition(Vector3 position)
	{
	}

	[Token(Token = "0x99B")]
	[Address(RVA = "0x118F74", Offset = "0x118F74", VA = "0x11CF74", Slot = "11")]
	public virtual void LoadConfig()
	{
	}

	[Token(Token = "0x99C")]
	[Address(RVA = "0x107568", Offset = "0x107568", VA = "0x10B568", Slot = "12")]
	public virtual void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x99D")]
	[Address(RVA = "0x10D560", Offset = "0x10D560", VA = "0x111560", Slot = "13")]
	public virtual void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x99E")]
	[Address(RVA = "0x105628", Offset = "0x105628", VA = "0x109628")]
	public EnemyState GetState()
	{
		return null;
	}

	[Token(Token = "0x99F")]
	[Address(RVA = "0x119968", Offset = "0x119968", VA = "0x11D968", Slot = "14")]
	public virtual void CheckHit()
	{
	}

	[Token(Token = "0x9A0")]
	[Address(RVA = "0x11996C", Offset = "0x11996C", VA = "0x11D96C", Slot = "15")]
	public virtual bool AttackAnimationEnds()
	{
		return default;
	}

	[Token(Token = "0x9A1")]
	[Address(RVA = "0x119A18", Offset = "0x119A18", VA = "0x11DA18", Slot = "16")]
	public virtual bool AttackAnimationEnds(string name)
	{
		return default;
	}

	[Token(Token = "0x9A2")]
	[Address(RVA = "0x119A74", Offset = "0x119A74", VA = "0x11DA74")]
	public Transform GetAimedTransform()
	{
		return null;
	}

	[Token(Token = "0x9A3")]
	[Address(RVA = "0x119A78", Offset = "0x119A78", VA = "0x11DA78")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0x9A4")]
	[Address(RVA = "0x119A8C", Offset = "0x119A8C", VA = "0x11DA8C")]
	public Collider GetCollider()
	{
		return null;
	}

	[Token(Token = "0x9A6")]
	[Address(RVA = "0x119A90", Offset = "0x119A90", VA = "0x11DA90")]
	public bool GotHitAnimationEnds()
	{
		return default;
	}

	[Token(Token = "0x9A7")]
	[Address(RVA = "0x119B40", Offset = "0x119B40", VA = "0x11DB40", Slot = "17")]
	public virtual void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x9A8")]
	[Address(RVA = "0x119C4C", Offset = "0x119C4C", VA = "0x11DC4C", Slot = "18")]
	public virtual void OnHitResponse()
	{
	}

	[Token(Token = "0x9A9")]
	[Address(RVA = "0x119D5C", Offset = "0x119D5C", VA = "0x11DD5C", Slot = "19")]
	public virtual void SetCriticalAttack(bool criticalAttack)
	{
	}

	[Token(Token = "0x9AA")]
	[Address(RVA = "0x119D6C", Offset = "0x119D6C", VA = "0x11DD6C", Slot = "20")]
	public virtual void OnIdle()
	{
	}

	[Token(Token = "0x9AB")]
	[Address(RVA = "0x108470", Offset = "0x108470", VA = "0x10C470", Slot = "21")]
	public virtual void OnAttack()
	{
	}

	[Token(Token = "0x9AC")]
	[Address(RVA = "0x105CC0", Offset = "0x105CC0", VA = "0x109CC0")]
	public Player GetTargetPlayer()
	{
		return null;
	}

	[Token(Token = "0x9AD")]
	[Address(RVA = "0x119DE8", Offset = "0x119DE8", VA = "0x11DDE8", Slot = "22")]
	public virtual void LookAtPoint(Vector3 target)
	{
	}

	[Token(Token = "0x9AE")]
	[Address(RVA = "0x119E08", Offset = "0x119E08", VA = "0x11DE08")]
	public void ChangeTarget(Vector3 target, int targetCode, bool fly)
	{
	}

	[Token(Token = "0x9AF")]
	[Address(RVA = "0x106604", Offset = "0x106604", VA = "0x10A604")]
	public void ChangeTargetPlayer(int targetID)
	{
	}

	[Token(Token = "0x9B0")]
	[Address(RVA = "0x11A1D0", Offset = "0x11A1D0", VA = "0x11E1D0", Slot = "23")]
	public virtual void LookAtTargetPlayer()
	{
	}

	[Token(Token = "0x9B1")]
	[Address(RVA = "0x11A278", Offset = "0x11A278", VA = "0x11E278", Slot = "24")]
	public virtual void LookAtTarget()
	{
	}

	[Token(Token = "0x9B2")]
	[Address(RVA = "0x11A328", Offset = "0x11A328", VA = "0x11E328", Slot = "25")]
	public virtual void FindNewTarget()
	{
	}

	[Token(Token = "0x9B3")]
	[Address(RVA = "0x11A32C", Offset = "0x11A32C", VA = "0x11E32C", Slot = "26")]
	public virtual void FindTarget()
	{
	}

	[Token(Token = "0x9B4")]
	[Address(RVA = "0x105CC4", Offset = "0x105CC4", VA = "0x109CC4")]
	public int GetRandomPlayer()
	{
		return default;
	}

	[Token(Token = "0x9B5")]
	[Address(RVA = "0x11A6C8", Offset = "0x11A6C8", VA = "0x11E6C8")]
	public float GetNearestDistanceToPlayer()
	{
		return default;
	}

	[Token(Token = "0x9B6")]
	[Address(RVA = "0x109A3C", Offset = "0x109A3C", VA = "0x10DA3C")]
	public int GetNearestPlayer()
	{
		return default;
	}

	[Token(Token = "0x9B7")]
	[Address(RVA = "0x10621C", Offset = "0x10621C", VA = "0x10A21C")]
	public int GetFarthestPlayer()
	{
		return default;
	}

	[Token(Token = "0x9B8")]
	[Address(RVA = "0x11AABC", Offset = "0x11AABC", VA = "0x11EABC", Slot = "27")]
	public virtual float GetAveragehorizontalDistance()
	{
		return default;
	}

	[Token(Token = "0x9B9")]
	[Address(RVA = "0x11AF7C", Offset = "0x11AF7C", VA = "0x11EF7C", Slot = "28")]
	public virtual float GetNearestDistanceToTargetPlayer()
	{
		return default;
	}

	[Token(Token = "0x9BA")]
	[Address(RVA = "0x11B314", Offset = "0x11B314", VA = "0x11F314")]
	protected bool ArriveAtTargetWaypoint()
	{
		return default;
	}

	[Token(Token = "0x9BB")]
	[Address(RVA = "0x11B3E0", Offset = "0x11B3E0", VA = "0x11F3E0", Slot = "29")]
	protected virtual bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		return default;
	}

	[Token(Token = "0x9BC")]
	[Address(RVA = "0x11B61C", Offset = "0x11B61C", VA = "0x11F61C", Slot = "30")]
	public virtual void FindPath()
	{
	}

	[Token(Token = "0x9BD")]
	[Address(RVA = "0x11BBB8", Offset = "0x11BBB8", VA = "0x11FBB8")]
	public int GetLoot(LootType lootType)
	{
		return default;
	}

	[Token(Token = "0x9BE")]
	[Address(RVA = "0x106B2C", Offset = "0x106B2C", VA = "0x10AB2C", Slot = "31")]
	public virtual void OnDead()
	{
	}

	[Token(Token = "0x9BF")]
	[Address(RVA = "0x1049D0", Offset = "0x1049D0", VA = "0x1089D0")]
	public void AddCashAndExpToPlayer()
	{
	}

	[Token(Token = "0x9C0")]
	[Address(RVA = "0x11BC58", Offset = "0x11BC58", VA = "0x11FC58", Slot = "32")]
	public virtual bool OnSpecialState(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x9C1")]
	[Address(RVA = "0x11BC5C", Offset = "0x11BC5C", VA = "0x11FC5C", Slot = "33")]
	public virtual EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0x9C2")]
	[Address(RVA = "0x11BC60", Offset = "0x11BC60", VA = "0x11FC60", Slot = "34")]
	public virtual void DoMove(float deltaTime)
	{
	}

	[Token(Token = "0x9C3")]
	[Address(RVA = "0x11BD54", Offset = "0x11BD54", VA = "0x11FD54")]
	public float GetSqrDistanceFromPlayer()
	{
		return default;
	}

	[Token(Token = "0x9C4")]
	[Address(RVA = "0x10EA28", Offset = "0x10EA28", VA = "0x112A28")]
	public float GetHorizontalSqrDistanceFromPlayer()
	{
		return default;
	}

	[Token(Token = "0x9C5")]
	[Address(RVA = "0x110CDC", Offset = "0x110CDC", VA = "0x114CDC")]
	public float GetHorizontalSqrDistanceFromTarget()
	{
		return default;
	}

	[Token(Token = "0x9C6")]
	[Address(RVA = "0x11BDBC", Offset = "0x11BDBC", VA = "0x11FDBC", Slot = "35")]
	public virtual void DoShoutAudio()
	{
	}

	[Token(Token = "0x9C7")]
	[Address(RVA = "0x107B90", Offset = "0x107B90", VA = "0x10BB90", Slot = "36")]
	public virtual void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x9C8")]
	[Address(RVA = "0x10DF64", Offset = "0x10DF64", VA = "0x111F64")]
	public bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x9C9")]
	[Address(RVA = "0x105980", Offset = "0x105980", VA = "0x109980")]
	public bool isAllPlayerDead()
	{
		return default;
	}

	[Token(Token = "0x9CA")]
	[Address(RVA = "0x11C36C", Offset = "0x11C36C", VA = "0x12036C", Slot = "37")]
	public virtual bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x9CB")]
	[Address(RVA = "0x11C3F4", Offset = "0x11C3F4", VA = "0x1203F4", Slot = "38")]
	public virtual Vector3 GetGround()
	{
		return default;
	}

	[Token(Token = "0x9CC")]
	[Address(RVA = "0x11C604", Offset = "0x11C604", VA = "0x120604", Slot = "39")]
	public virtual bool NeedShowDefent()
	{
		return default;
	}

	[Token(Token = "0x9CD")]
	[Address(RVA = "0x11C608", Offset = "0x11C608", VA = "0x120608")]
	public float GetFloorHeight()
	{
		return default;
	}

	[Token(Token = "0x9CE")]
	[Address(RVA = "0x10B8FC", Offset = "0x10B8FC", VA = "0x10F8FC")]
	protected void CheckKnocked(float speed)
	{
	}

	[Token(Token = "0x9CF")]
	[Address(RVA = "0x11C610", Offset = "0x11C610", VA = "0x120610")]
	public static GameObject GetEnemyByCollider(Collider c)
	{
		return null;
	}

	[Token(Token = "0x9D0")]
	[Address(RVA = "0x11C73C", Offset = "0x11C73C", VA = "0x12073C")]
	public void SlowDownEffect()
	{
	}

	[Token(Token = "0x9D1")]
	[Address(RVA = "0x11C778", Offset = "0x11C778", VA = "0x120778")]
	public void SetAimEffect()
	{
	}

	[Token(Token = "0x9D2")]
	[Address(RVA = "0x11BEEC", Offset = "0x11BEEC", VA = "0x11FEEC")]
	public void HitEnemy(DamageProperty dp)
	{
	}

	[Token(Token = "0x9D3")]
	[Address(RVA = "0x11C7B8", Offset = "0x11C7B8", VA = "0x1207B8", Slot = "40")]
	public virtual Vector3 GetColliderCenterPosition()
	{
		return default;
	}

	[Token(Token = "0x9D4")]
	[Address(RVA = "0x11C81C", Offset = "0x11C81C", VA = "0x12081C")]
	public void SetGravityForceTarget(Vector3 gfTarget)
	{
	}

	[Token(Token = "0x9D5")]
	[Address(RVA = "0x11C828", Offset = "0x11C828", VA = "0x120828")]
	public void SetStartGravityForceTimeNow()
	{
	}

	[Token(Token = "0x9D6")]
	[Address(RVA = "0x11C83C", Offset = "0x11C83C", VA = "0x12083C")]
	public void StartGravityForceEffect()
	{
	}

	[Token(Token = "0x9D7")]
	[Address(RVA = "0x11982C", Offset = "0x11982C", VA = "0x11D82C")]
	public void StopGravityForceEffect()
	{
	}

	[Token(Token = "0x9D8")]
	[Address(RVA = "0x11CE4C", Offset = "0x11CE4C", VA = "0x120E4C")]
	public bool DoGravityForce()
	{
		return default;
	}
}
