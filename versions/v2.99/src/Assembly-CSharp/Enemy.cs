using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200015B")]
public abstract class Enemy
{
	[Token(Token = "0x4000894")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState GRAVEBORN_STATE;

	[Token(Token = "0x4000895")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState IDLE_STATE;

	[Token(Token = "0x4000896")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState CATCHING_STATE;

	[Token(Token = "0x4000897")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState GOTHIT_STATE;

	[Token(Token = "0x4000898")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState ATTACK_STATE;

	[Token(Token = "0x4000899")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState DEAD_STATE;

	[Token(Token = "0x400089A")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState GRAVITY_FORCE_STATE;

	[Token(Token = "0x400089B")]
	[FieldOffset(Offset = "0x8")]
	protected GameObject enemyObject;

	[Token(Token = "0x400089C")]
	[FieldOffset(Offset = "0xC")]
	protected Transform enemyTransform;

	[Token(Token = "0x400089D")]
	[FieldOffset(Offset = "0x10")]
	protected Animation animation;

	[Token(Token = "0x400089E")]
	[FieldOffset(Offset = "0x14")]
	protected Rigidbody rigidbody;

	[Token(Token = "0x400089F")]
	[FieldOffset(Offset = "0x18")]
	protected Transform aimedTransform;

	[Token(Token = "0x40008A0")]
	[FieldOffset(Offset = "0x1C")]
	protected Transform target;

	[Token(Token = "0x40008A1")]
	[FieldOffset(Offset = "0x20")]
	protected Vector3 spawnCenter;

	[Token(Token = "0x40008A2")]
	[FieldOffset(Offset = "0x2C")]
	protected Vector3 patrolTarget;

	[Token(Token = "0x40008A4")]
	[FieldOffset(Offset = "0x3C")]
	protected Collider collider;

	[Token(Token = "0x40008A5")]
	[FieldOffset(Offset = "0x40")]
	protected EnemyType enemyType;

	[Token(Token = "0x40008A6")]
	[FieldOffset(Offset = "0x44")]
	protected Vector3 lastTarget;

	[Token(Token = "0x40008A7")]
	[FieldOffset(Offset = "0x50")]
	protected GameWorld gameWorld;

	[Token(Token = "0x40008A8")]
	[FieldOffset(Offset = "0x54")]
	protected Player player;

	[Token(Token = "0x40008A9")]
	[FieldOffset(Offset = "0x58")]
	protected Vector3 dir;

	[Token(Token = "0x40008AA")]
	[FieldOffset(Offset = "0x64")]
	protected AStarPathFinding aStarPathFinding;

	[Token(Token = "0x40008AB")]
	[FieldOffset(Offset = "0x68")]
	protected Timer deadRemoveBodyTimer;

	[Token(Token = "0x40008AC")]
	[FieldOffset(Offset = "0x6C")]
	protected Player targetPlayer;

	[Token(Token = "0x40008AE")]
	[FieldOffset(Offset = "0x74")]
	protected int hp;

	[Token(Token = "0x40008AF")]
	[FieldOffset(Offset = "0x78")]
	protected int maxHp;

	[Token(Token = "0x40008B0")]
	[FieldOffset(Offset = "0x7C")]
	protected float runSpeed;

	[Token(Token = "0x40008B1")]
	[FieldOffset(Offset = "0x80")]
	protected bool beWokeUp;

	[Token(Token = "0x40008B2")]
	[FieldOffset(Offset = "0x84")]
	protected float deadTime;

	[Token(Token = "0x40008B3")]
	[FieldOffset(Offset = "0x88")]
	protected bool visible;

	[Token(Token = "0x40008B4")]
	[FieldOffset(Offset = "0x89")]
	protected bool moveWithCharacterController;

	[Token(Token = "0x40008B5")]
	[FieldOffset(Offset = "0x8C")]
	protected float lastUpdateTime;

	[Token(Token = "0x40008B6")]
	[FieldOffset(Offset = "0x90")]
	protected float lastPathFindingTime;

	[Token(Token = "0x40008B7")]
	[FieldOffset(Offset = "0x94")]
	protected float lastCheckWaypointTime;

	[Token(Token = "0x40008B8")]
	[FieldOffset(Offset = "0x98")]
	protected float lastReCheckPathTime;

	[Token(Token = "0x40008B9")]
	[FieldOffset(Offset = "0x9C")]
	protected EnemyState state;

	[Token(Token = "0x40008BA")]
	[FieldOffset(Offset = "0xA0")]
	protected float attackRange;

	[Token(Token = "0x40008BB")]
	[FieldOffset(Offset = "0xA4")]
	protected float detectionRange;

	[Token(Token = "0x40008BC")]
	[FieldOffset(Offset = "0xA8")]
	protected float minRange;

	[Token(Token = "0x40008BD")]
	[FieldOffset(Offset = "0xAC")]
	protected float attackFrequency;

	[Token(Token = "0x40008BE")]
	[FieldOffset(Offset = "0xB0")]
	protected int attackDamage;

	[Token(Token = "0x40008BF")]
	[FieldOffset(Offset = "0xB4")]
	protected int rushDamage;

	[Token(Token = "0x40008C0")]
	[FieldOffset(Offset = "0xB8")]
	protected int shotDamage;

	[Token(Token = "0x40008C1")]
	[FieldOffset(Offset = "0xBC")]
	protected int touchDamage;

	[Token(Token = "0x40008C2")]
	[FieldOffset(Offset = "0xC0")]
	protected float bombRange;

	[Token(Token = "0x40008C3")]
	[FieldOffset(Offset = "0xC4")]
	protected int score;

	[Token(Token = "0x40008C4")]
	[FieldOffset(Offset = "0xC8")]
	protected int lootCash;

	[Token(Token = "0x40008C5")]
	[FieldOffset(Offset = "0xCC")]
	protected int exp;

	[Token(Token = "0x40008C6")]
	[FieldOffset(Offset = "0xD0")]
	protected float gotHitTime;

	[Token(Token = "0x40008C7")]
	[FieldOffset(Offset = "0xD4")]
	protected float idleStartTime;

	[Token(Token = "0x40008C8")]
	[FieldOffset(Offset = "0xD8")]
	protected float lastAttackTime;

	[Token(Token = "0x40008C9")]
	[FieldOffset(Offset = "0xDC")]
	protected string runAnimationName;

	[Token(Token = "0x40008CA")]
	[FieldOffset(Offset = "0xE0")]
	protected GameObject targetObj;

	[Token(Token = "0x40008CB")]
	[FieldOffset(Offset = "0xE4")]
	protected float onhitRate;

	[Token(Token = "0x40008CC")]
	[FieldOffset(Offset = "0xE8")]
	protected bool criticalAttacked;

	[Token(Token = "0x40008CD")]
	[FieldOffset(Offset = "0xE9")]
	protected bool attacked;

	[Token(Token = "0x40008CE")]
	[FieldOffset(Offset = "0xEC")]
	protected Quaternion deadRotation;

	[Token(Token = "0x40008CF")]
	[FieldOffset(Offset = "0xFC")]
	protected Vector3 deadPosition;

	[Token(Token = "0x40008D0")]
	[FieldOffset(Offset = "0x108")]
	protected Vector3[] path;

	[Token(Token = "0x40008D1")]
	[FieldOffset(Offset = "0x10C")]
	protected int lastTargetCode;

	[Token(Token = "0x40008D2")]
	[FieldOffset(Offset = "0x110")]
	protected Timer catchPlayerTargetChangeTimer;

	[Token(Token = "0x40008D3")]
	[FieldOffset(Offset = "0x114")]
	protected BloodColor bloodColor;

	[Token(Token = "0x40008D4")]
	[FieldOffset(Offset = "0x118")]
	protected float lastReachPointTime;

	[Token(Token = "0x40008D6")]
	[FieldOffset(Offset = "0x120")]
	public Ray ray;

	[Token(Token = "0x40008D7")]
	[FieldOffset(Offset = "0x138")]
	public RaycastHit rayhit;

	[Token(Token = "0x40008D8")]
	[FieldOffset(Offset = "0x164")]
	public float lastStateTime;

	[Token(Token = "0x40008D9")]
	[FieldOffset(Offset = "0x168")]
	protected Timer shoutAudioTimer;

	[Token(Token = "0x40008DA")]
	[FieldOffset(Offset = "0x16C")]
	protected string shoutAudioName;

	[Token(Token = "0x40008DB")]
	[FieldOffset(Offset = "0x170")]
	protected MonsterConfig monsterConfig;

	[Token(Token = "0x40008DC")]
	[FieldOffset(Offset = "0x174")]
	protected Vector3 smoothPos;

	[Token(Token = "0x40008DD")]
	[FieldOffset(Offset = "0x180")]
	protected float floorHeight;

	[Token(Token = "0x40008DE")]
	[FieldOffset(Offset = "0x184")]
	protected bool seePlayer;

	[Token(Token = "0x40008DF")]
	[FieldOffset(Offset = "0x188")]
	protected Timer recordTimer;

	[Token(Token = "0x40008E0")]
	[FieldOffset(Offset = "0x18C")]
	protected Quaternion enemyRotation;

	[Token(Token = "0x40008E1")]
	[FieldOffset(Offset = "0x19C")]
	protected float lastMoveTime;

	[Token(Token = "0x40008E2")]
	[FieldOffset(Offset = "0x1A0")]
	protected Vector3 lastPos;

	[Token(Token = "0x40008E3")]
	[FieldOffset(Offset = "0x1AC")]
	protected Timer gotHitAnimationCDTimer;

	[Token(Token = "0x40008E4")]
	[FieldOffset(Offset = "0x1B0")]
	protected Vector3 localScale;

	[Token(Token = "0x40008E5")]
	[FieldOffset(Offset = "0x1BC")]
	protected float wayPointSqrDistance;

	[Token(Token = "0x40008E6")]
	[FieldOffset(Offset = "0x1C0")]
	protected Timer lastBloodEffectTimer;

	[Token(Token = "0x40008E7")]
	protected const float SLOW_DOWN_EFFECT = 0.7f;

	[Token(Token = "0x40008E8")]
	[FieldOffset(Offset = "0x1C4")]
	protected bool mIsSlowDown;

	[Token(Token = "0x40008E9")]
	[FieldOffset(Offset = "0x1C8")]
	protected Timer mSlowDownTimer;

	[Token(Token = "0x40008EA")]
	[FieldOffset(Offset = "0x1CC")]
	protected bool mAim;

	[Token(Token = "0x40008EB")]
	[FieldOffset(Offset = "0x1D0")]
	protected Timer mAimTimer;

	[Token(Token = "0x40008EC")]
	[FieldOffset(Offset = "0x1D4")]
	public bool isAiming;

	[Token(Token = "0x40008ED")]
	[FieldOffset(Offset = "0x1D8")]
	protected Vector3 mGravityForceTarget;

	[Token(Token = "0x40008EE")]
	[FieldOffset(Offset = "0x1E4")]
	protected float mStartGravityFoceTime;

	[Token(Token = "0x40008EF")]
	[FieldOffset(Offset = "0x1E8")]
	protected GameObject mGravityForceBallObj;

	[Token(Token = "0x40008F0")]
	[FieldOffset(Offset = "0x1EC")]
	protected GameObject mGravityForceBeamObj;

	[Token(Token = "0x1700017A")]
	[field: Token(Token = "0x40008A3")]
	[field: FieldOffset(Offset = "0x38")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8150", Offset = "0x3C8150")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8150", Offset = "0x3C8150")]
	public string EnemyName
	{
		[Token(Token = "0x6000A1B")]
		[Address(RVA = "0x21A9C4", Offset = "0x21A9C4", VA = "0x21A9C4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C81EC", Offset = "0x3C81EC")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000A1C")]
		[Address(RVA = "0x21A9CC", Offset = "0x21A9CC", VA = "0x21A9CC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C81FC", Offset = "0x3C81FC")]
		set
		{
		}
	}

	[Token(Token = "0x1700017B")]
	[field: Token(Token = "0x40008AD")]
	[field: FieldOffset(Offset = "0x70")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8184", Offset = "0x3C8184")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8184", Offset = "0x3C8184")]
	public short EnemyID
	{
		[Token(Token = "0x6000A1D")]
		[Address(RVA = "0x21A5C8", Offset = "0x21A5C8", VA = "0x21A5C8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C820C", Offset = "0x3C820C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000A1E")]
		[Address(RVA = "0x21A9D4", Offset = "0x21A9D4", VA = "0x21A9D4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C821C", Offset = "0x3C821C")]
		set
		{
		}
	}

	[Token(Token = "0x1700017C")]
	[field: Token(Token = "0x40008D5")]
	[field: FieldOffset(Offset = "0x11C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C81B8", Offset = "0x3C81B8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C81B8", Offset = "0x3C81B8")]
	public bool IsElite
	{
		[Token(Token = "0x6000A1F")]
		[Address(RVA = "0x21A9DC", Offset = "0x21A9DC", VA = "0x21A9DC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C822C", Offset = "0x3C822C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000A20")]
		[Address(RVA = "0x21A9E4", Offset = "0x21A9E4", VA = "0x21A9E4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C823C", Offset = "0x3C823C")]
		set
		{
		}
	}

	[Token(Token = "0x1700017D")]
	public string RunAnimationName
	{
		[Token(Token = "0x6000A23")]
		[Address(RVA = "0x21AA04", Offset = "0x21AA04", VA = "0x21AA04")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700017E")]
	public int HP
	{
		[Token(Token = "0x6000A24")]
		[Address(RVA = "0x21799C", Offset = "0x21799C", VA = "0x21799C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000A25")]
		[Address(RVA = "0x21AA0C", Offset = "0x21AA0C", VA = "0x21AA0C")]
		set
		{
		}
	}

	[Token(Token = "0x1700017F")]
	public int MaxHP
	{
		[Token(Token = "0x6000A26")]
		[Address(RVA = "0x21AA14", Offset = "0x21AA14", VA = "0x21AA14")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000A27")]
		[Address(RVA = "0x21AA1C", Offset = "0x21AA1C", VA = "0x21AA1C")]
		set
		{
		}
	}

	[Token(Token = "0x17000180")]
	public float DetectionRange
	{
		[Token(Token = "0x6000A29")]
		[Address(RVA = "0x21AA24", Offset = "0x21AA24", VA = "0x21AA24")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000181")]
	public float AttackRange
	{
		[Token(Token = "0x6000A2A")]
		[Address(RVA = "0x21AA2C", Offset = "0x21AA2C", VA = "0x21AA2C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000182")]
	public EnemyType EnemyType
	{
		[Token(Token = "0x6000A2B")]
		[Address(RVA = "0x21AA34", Offset = "0x21AA34", VA = "0x21AA34")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000A2C")]
		[Address(RVA = "0x21AA3C", Offset = "0x21AA3C", VA = "0x21AA3C")]
		set
		{
		}
	}

	[Token(Token = "0x17000183")]
	public Vector3 LastTarget
	{
		[Token(Token = "0x6000A2D")]
		[Address(RVA = "0x21AA44", Offset = "0x21AA44", VA = "0x21AA44")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000184")]
	public float WayPointSqrDistance
	{
		[Token(Token = "0x6000A2E")]
		[Address(RVA = "0x21AA54", Offset = "0x21AA54", VA = "0x21AA54")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000185")]
	public float SqrDistanceFromPlayer
	{
		[Token(Token = "0x6000A43")]
		[Address(RVA = "0x21AACC", Offset = "0x21AACC", VA = "0x21AACC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000A1A")]
	[Address(RVA = "0x21A778", Offset = "0x21A778", VA = "0x21A778")]
	protected Enemy()
	{
	}

	[Token(Token = "0x6000A21")]
	[Address(RVA = "0x21A9EC", Offset = "0x21A9EC", VA = "0x21A9EC")]
	public Timer GetLastBloodEffectTimer()
	{
		return null;
	}

	[Token(Token = "0x6000A22")]
	[Address(RVA = "0x21A9F4", Offset = "0x21A9F4", VA = "0x21A9F4")]
	public Vector3 GetLocalScale()
	{
		return default;
	}

	[Token(Token = "0x6000A28")]
	[Address(RVA = "0x217CB4", Offset = "0x217CB4", VA = "0x217CB4")]
	public Transform GetTransform()
	{
		return null;
	}

	[Token(Token = "0x6000A2F")]
	[Address(RVA = "0x21AA5C", Offset = "0x21AA5C", VA = "0x21AA5C")]
	public bool CouldMakeNextAttack()
	{
		return default;
	}

	[Token(Token = "0x6000A30")]
	[Address(RVA = "0x21AA9C", Offset = "0x21AA9C", VA = "0x21AA9C", Slot = "4")]
	public virtual bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0x6000A31")]
	[Address(RVA = "0x21AC40", Offset = "0x21AC40", VA = "0x21AC40", Slot = "5")]
	public virtual void PlayAnimation(string name)
	{
	}

	[Token(Token = "0x6000A32")]
	[Address(RVA = "0x21AC70", Offset = "0x21AC70", VA = "0x21AC70", Slot = "6")]
	public virtual void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x6000A33")]
	[Address(RVA = "0x21AD18", Offset = "0x21AD18", VA = "0x21AD18", Slot = "7")]
	public virtual void PlayAnimation(string name, WrapMode mode, float speed)
	{
	}

	[Token(Token = "0x6000A34")]
	[Address(RVA = "0x21AE04", Offset = "0x21AE04", VA = "0x21AE04")]
	public void StopAnimation()
	{
	}

	[Token(Token = "0x6000A35")]
	[Address(RVA = "0x21AE2C", Offset = "0x21AE2C", VA = "0x21AE2C", Slot = "8")]
	public virtual void SetInGrave(bool inGrave)
	{
	}

	[Token(Token = "0x6000A36")]
	[Address(RVA = "0x21B3D8", Offset = "0x21B3D8", VA = "0x21B3D8")]
	public bool IsBoss()
	{
		return default;
	}

	[Token(Token = "0x6000A37")]
	[Address(RVA = "0x21B3FC", Offset = "0x21B3FC", VA = "0x21B3FC", Slot = "9")]
	public virtual bool MoveFromGrave(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000A38")]
	[Address(RVA = "0x21B594", Offset = "0x21B594", VA = "0x21B594", Slot = "10")]
	public virtual void UpdatePosition(Vector3 position)
	{
	}

	[Token(Token = "0x6000A39")]
	[Address(RVA = "0x21B5E0", Offset = "0x21B5E0", VA = "0x21B5E0", Slot = "11")]
	public virtual void LoadConfig()
	{
	}

	[Token(Token = "0x6000A3A")]
	[Address(RVA = "0x21C4A0", Offset = "0x21C4A0", VA = "0x21C4A0", Slot = "12")]
	public virtual void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000A3B")]
	[Address(RVA = "0x21D13C", Offset = "0x21D13C", VA = "0x21D13C", Slot = "13")]
	public virtual void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x6000A3C")]
	[Address(RVA = "0x21D144", Offset = "0x21D144", VA = "0x21D144")]
	public EnemyState GetState()
	{
		return null;
	}

	[Token(Token = "0x6000A3D")]
	[Address(RVA = "0x21D14C", Offset = "0x21D14C", VA = "0x21D14C", Slot = "14")]
	public virtual void CheckHit()
	{
	}

	[Token(Token = "0x6000A3E")]
	[Address(RVA = "0x21D150", Offset = "0x21D150", VA = "0x21D150", Slot = "15")]
	public virtual bool AttackAnimationEnds()
	{
		return default;
	}

	[Token(Token = "0x6000A3F")]
	[Address(RVA = "0x21D280", Offset = "0x21D280", VA = "0x21D280", Slot = "16")]
	public virtual bool AttackAnimationEnds(string name)
	{
		return default;
	}

	[Token(Token = "0x6000A40")]
	[Address(RVA = "0x21D370", Offset = "0x21D370", VA = "0x21D370")]
	public Transform GetAimedTransform()
	{
		return null;
	}

	[Token(Token = "0x6000A41")]
	[Address(RVA = "0x21D378", Offset = "0x21D378", VA = "0x21D378")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0x6000A42")]
	[Address(RVA = "0x21D3A8", Offset = "0x21D3A8", VA = "0x21D3A8")]
	public Collider GetCollider()
	{
		return null;
	}

	[Token(Token = "0x6000A44")]
	[Address(RVA = "0x21D3B0", Offset = "0x21D3B0", VA = "0x21D3B0")]
	public bool GotHitAnimationEnds()
	{
		return default;
	}

	[Token(Token = "0x6000A45")]
	[Address(RVA = "0x21D4D4", Offset = "0x21D4D4", VA = "0x21D4D4", Slot = "17")]
	public virtual void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000A46")]
	[Address(RVA = "0x21D658", Offset = "0x21D658", VA = "0x21D658", Slot = "18")]
	public virtual void OnHitResponse()
	{
	}

	[Token(Token = "0x6000A47")]
	[Address(RVA = "0x21D860", Offset = "0x21D860", VA = "0x21D860", Slot = "19")]
	public virtual void SetCriticalAttack(bool criticalAttack)
	{
	}

	[Token(Token = "0x6000A48")]
	[Address(RVA = "0x21D874", Offset = "0x21D874", VA = "0x21D874", Slot = "20")]
	public virtual void OnIdle()
	{
	}

	[Token(Token = "0x6000A49")]
	[Address(RVA = "0x21D918", Offset = "0x21D918", VA = "0x21D918", Slot = "21")]
	public virtual void OnAttack()
	{
	}

	[Token(Token = "0x6000A4A")]
	[Address(RVA = "0x21D91C", Offset = "0x21D91C", VA = "0x21D91C")]
	public Player GetTargetPlayer()
	{
		return null;
	}

	[Token(Token = "0x6000A4B")]
	[Address(RVA = "0x21D924", Offset = "0x21D924", VA = "0x21D924", Slot = "22")]
	public virtual void LookAtPoint(Vector3 target)
	{
	}

	[Token(Token = "0x6000A4C")]
	[Address(RVA = "0x21D970", Offset = "0x21D970", VA = "0x21D970")]
	public void ChangeTarget(Vector3 target, int targetCode, bool fly)
	{
	}

	[Token(Token = "0x6000A4D")]
	[Address(RVA = "0x21A474", Offset = "0x21A474", VA = "0x21A474")]
	public void ChangeTargetPlayer(int targetID)
	{
	}

	[Token(Token = "0x6000A4E")]
	[Address(RVA = "0x21E050", Offset = "0x21E050", VA = "0x21E050", Slot = "23")]
	public virtual void LookAtTargetPlayer()
	{
	}

	[Token(Token = "0x6000A4F")]
	[Address(RVA = "0x21E150", Offset = "0x21E150", VA = "0x21E150", Slot = "24")]
	public virtual void LookAtTarget()
	{
	}

	[Token(Token = "0x6000A50")]
	[Address(RVA = "0x21E258", Offset = "0x21E258", VA = "0x21E258", Slot = "25")]
	public virtual void FindNewTarget()
	{
	}

	[Token(Token = "0x6000A51")]
	[Address(RVA = "0x21E25C", Offset = "0x21E25C", VA = "0x21E25C", Slot = "26")]
	public virtual void FindTarget()
	{
	}

	[Token(Token = "0x6000A52")]
	[Address(RVA = "0x21A100", Offset = "0x21A100", VA = "0x21A100")]
	public int GetRandomPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000A53")]
	[Address(RVA = "0x21E5B8", Offset = "0x21E5B8", VA = "0x21E5B8")]
	public float GetNearestDistanceToPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000A54")]
	[Address(RVA = "0x21E960", Offset = "0x21E960", VA = "0x21E960")]
	public int GetNearestPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000A55")]
	[Address(RVA = "0x21ED14", Offset = "0x21ED14", VA = "0x21ED14")]
	public int GetFarthestPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000A56")]
	[Address(RVA = "0x21F0C8", Offset = "0x21F0C8", VA = "0x21F0C8", Slot = "27")]
	public virtual float GetAveragehorizontalDistance()
	{
		return default;
	}

	[Token(Token = "0x6000A57")]
	[Address(RVA = "0x21F5A0", Offset = "0x21F5A0", VA = "0x21F5A0", Slot = "28")]
	public virtual float GetNearestDistanceToTargetPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000A58")]
	[Address(RVA = "0x21F8E8", Offset = "0x21F8E8", VA = "0x21F8E8")]
	protected bool ArriveAtTargetWaypoint()
	{
		return default;
	}

	[Token(Token = "0x6000A59")]
	[Address(RVA = "0x21FAA4", Offset = "0x21FAA4", VA = "0x21FAA4", Slot = "29")]
	protected virtual bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		return default;
	}

	[Token(Token = "0x6000A5A")]
	[Address(RVA = "0x21FDF0", Offset = "0x21FDF0", VA = "0x21FDF0", Slot = "30")]
	public virtual void FindPath()
	{
	}

	[Token(Token = "0x6000A5B")]
	[Address(RVA = "0x2207BC", Offset = "0x2207BC", VA = "0x2207BC")]
	public int GetLoot(LootType lootType)
	{
		return default;
	}

	[Token(Token = "0x6000A5C")]
	[Address(RVA = "0x22089C", Offset = "0x22089C", VA = "0x22089C", Slot = "31")]
	public virtual void OnDead()
	{
	}

	[Token(Token = "0x6000A5D")]
	[Address(RVA = "0x2216E8", Offset = "0x2216E8", VA = "0x2216E8")]
	public void AddCashAndExpToPlayer()
	{
	}

	[Token(Token = "0x6000A5E")]
	[Address(RVA = "0x222264", Offset = "0x222264", VA = "0x222264", Slot = "32")]
	public virtual bool OnSpecialState(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000A5F")]
	[Address(RVA = "0x22226C", Offset = "0x22226C", VA = "0x22226C", Slot = "33")]
	public virtual EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0x6000A60")]
	[Address(RVA = "0x222274", Offset = "0x222274", VA = "0x222274", Slot = "34")]
	public virtual void DoMove(float deltaTime)
	{
	}

	[Token(Token = "0x6000A61")]
	[Address(RVA = "0x222468", Offset = "0x222468", VA = "0x222468")]
	public float GetSqrDistanceFromPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000A62")]
	[Address(RVA = "0x222598", Offset = "0x222598", VA = "0x222598")]
	public float GetHorizontalSqrDistanceFromPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000A63")]
	[Address(RVA = "0x2226CC", Offset = "0x2226CC", VA = "0x2226CC")]
	public float GetHorizontalSqrDistanceFromTarget()
	{
		return default;
	}

	[Token(Token = "0x6000A64")]
	[Address(RVA = "0x2227E4", Offset = "0x2227E4", VA = "0x2227E4", Slot = "35")]
	public virtual void DoShoutAudio()
	{
	}

	[Token(Token = "0x6000A65")]
	[Address(RVA = "0x2231F0", Offset = "0x2231F0", VA = "0x2231F0", Slot = "36")]
	public virtual void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000A66")]
	[Address(RVA = "0x2179A4", Offset = "0x2179A4", VA = "0x2179A4")]
	public bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x6000A67")]
	[Address(RVA = "0x223CDC", Offset = "0x223CDC", VA = "0x223CDC")]
	public bool isAllPlayerDead()
	{
		return default;
	}

	[Token(Token = "0x6000A68")]
	[Address(RVA = "0x223F3C", Offset = "0x223F3C", VA = "0x223F3C", Slot = "37")]
	public virtual bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x6000A69")]
	[Address(RVA = "0x224054", Offset = "0x224054", VA = "0x224054", Slot = "38")]
	public virtual Vector3 GetGround()
	{
		return default;
	}

	[Token(Token = "0x6000A6A")]
	[Address(RVA = "0x22438C", Offset = "0x22438C", VA = "0x22438C", Slot = "39")]
	public virtual bool NeedShowDefent()
	{
		return default;
	}

	[Token(Token = "0x6000A6B")]
	[Address(RVA = "0x224394", Offset = "0x224394", VA = "0x224394")]
	public float GetFloorHeight()
	{
		return default;
	}

	[Token(Token = "0x6000A6C")]
	[Address(RVA = "0x22439C", Offset = "0x22439C", VA = "0x22439C")]
	protected void CheckKnocked(float speed)
	{
	}

	[Token(Token = "0x6000A6D")]
	[Address(RVA = "0x22470C", Offset = "0x22470C", VA = "0x22470C")]
	public static GameObject GetEnemyByCollider(Collider c)
	{
		return null;
	}

	[Token(Token = "0x6000A6E")]
	[Address(RVA = "0x224958", Offset = "0x224958", VA = "0x224958")]
	public void SlowDownEffect()
	{
	}

	[Token(Token = "0x6000A6F")]
	[Address(RVA = "0x2249AC", Offset = "0x2249AC", VA = "0x2249AC")]
	public void SetAimEffect()
	{
	}

	[Token(Token = "0x6000A70")]
	[Address(RVA = "0x222A08", Offset = "0x222A08", VA = "0x222A08")]
	public void HitEnemy(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000A71")]
	[Address(RVA = "0x224B60", Offset = "0x224B60", VA = "0x224B60", Slot = "40")]
	public virtual Vector3 GetColliderCenterPosition()
	{
		return default;
	}

	[Token(Token = "0x6000A72")]
	[Address(RVA = "0x224C6C", Offset = "0x224C6C", VA = "0x224C6C")]
	public void SetGravityForceTarget(Vector3 gfTarget)
	{
	}

	[Token(Token = "0x6000A73")]
	[Address(RVA = "0x224C78", Offset = "0x224C78", VA = "0x224C78")]
	public void SetStartGravityForceTimeNow()
	{
	}

	[Token(Token = "0x6000A74")]
	[Address(RVA = "0x224C98", Offset = "0x224C98", VA = "0x224C98")]
	public void StartGravityForceEffect()
	{
	}

	[Token(Token = "0x6000A75")]
	[Address(RVA = "0x21CE20", Offset = "0x21CE20", VA = "0x21CE20")]
	public void StopGravityForceEffect()
	{
	}

	[Token(Token = "0x6000A76")]
	[Address(RVA = "0x225798", Offset = "0x225798", VA = "0x225798")]
	public bool DoGravityForce()
	{
		return default;
	}
}
