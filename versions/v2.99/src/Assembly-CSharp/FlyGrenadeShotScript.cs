using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000460")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3CB678", Offset = "0x3CB678")]
public class FlyGrenadeShotScript : MonoBehaviour
{
	[Token(Token = "0x2000461")]
	public class TrackedTarget
	{
		[Token(Token = "0x4001D9D")]
		[FieldOffset(Offset = "0x8")]
		public Enemy enemy;

		[Token(Token = "0x4001D9E")]
		[FieldOffset(Offset = "0xC")]
		public RemotePlayer remotePlayer;

		[Token(Token = "0x17000286")]
		public bool IsExist
		{
			[Token(Token = "0x6001DBE")]
			[Address(RVA = "0x241188", Offset = "0x241188", VA = "0x241188")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x17000287")]
		public Transform trans
		{
			[Token(Token = "0x6001DBF")]
			[Address(RVA = "0x241120", Offset = "0x241120", VA = "0x241120")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x17000288")]
		public int ID
		{
			[Token(Token = "0x6001DC0")]
			[Address(RVA = "0x241150", Offset = "0x241150", VA = "0x241150")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x6001DBD")]
		[Address(RVA = "0x241180", Offset = "0x241180", VA = "0x241180")]
		public TrackedTarget()
		{
		}
	}

	[Token(Token = "0x4001D84")]
	[FieldOffset(Offset = "0xC")]
	public int ownerId;

	[Token(Token = "0x4001D85")]
	[FieldOffset(Offset = "0x10")]
	public byte grenadeId;

	[Token(Token = "0x4001D86")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 dir;

	[Token(Token = "0x4001D87")]
	[FieldOffset(Offset = "0x20")]
	public float explodeRadius;

	[Token(Token = "0x4001D88")]
	[FieldOffset(Offset = "0x24")]
	public float flySpeed;

	[Token(Token = "0x4001D89")]
	[FieldOffset(Offset = "0x28")]
	public Vector3 speed;

	[Token(Token = "0x4001D8A")]
	[FieldOffset(Offset = "0x34")]
	public float life;

	[Token(Token = "0x4001D8B")]
	[FieldOffset(Offset = "0x38")]
	public int damage;

	[Token(Token = "0x4001D8C")]
	[FieldOffset(Offset = "0x3C")]
	public bool isLocal;

	[Token(Token = "0x4001D8D")]
	[FieldOffset(Offset = "0x3D")]
	public bool destroyed;

	[Token(Token = "0x4001D8E")]
	[FieldOffset(Offset = "0x40")]
	public float searchRange;

	[Token(Token = "0x4001D8F")]
	[FieldOffset(Offset = "0x44")]
	private float createdTime;

	[Token(Token = "0x4001D90")]
	[FieldOffset(Offset = "0x48")]
	private float lastTriggerTime;

	[Token(Token = "0x4001D91")]
	[FieldOffset(Offset = "0x4C")]
	private Ray ray;

	[Token(Token = "0x4001D92")]
	[FieldOffset(Offset = "0x64")]
	private RaycastHit rayhit;

	[Token(Token = "0x4001D93")]
	[FieldOffset(Offset = "0x90")]
	private Vector3 horizontalDir;

	[Token(Token = "0x4001D94")]
	[FieldOffset(Offset = "0x9C")]
	private float verticalSpeed;

	[Token(Token = "0x4001D95")]
	private const float CLOSE_PARAM = 10f;

	[Token(Token = "0x4001D96")]
	private const float VERTICAL_ACCELERATE = 20f;

	[Token(Token = "0x4001D97")]
	public const float FLY_HEIGHT = 8f;

	[Token(Token = "0x4001D98")]
	[FieldOffset(Offset = "0xA0")]
	private bool findTarget;

	[Token(Token = "0x4001D99")]
	[FieldOffset(Offset = "0xA4")]
	private Transform targetTransform;

	[Token(Token = "0x4001D9A")]
	[FieldOffset(Offset = "0xA8")]
	private Vector3 targetPos;

	[Token(Token = "0x4001D9B")]
	[FieldOffset(Offset = "0xB4")]
	private float mUpdateSearchTime;

	[Token(Token = "0x4001D9C")]
	[FieldOffset(Offset = "0xB8")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x6001DB4")]
	[Address(RVA = "0x23FBA0", Offset = "0x23FBA0", VA = "0x23FBA0")]
	public FlyGrenadeShotScript()
	{
	}

	[Token(Token = "0x6001DB5")]
	[Address(RVA = "0x23FC90", Offset = "0x23FC90", VA = "0x23FC90")]
	public void Start()
	{
	}

	[Token(Token = "0x6001DB6")]
	[Address(RVA = "0x23FDE8", Offset = "0x23FDE8", VA = "0x23FDE8")]
	public void Update()
	{
	}

	[Token(Token = "0x6001DB7")]
	[Address(RVA = "0x2408B0", Offset = "0x2408B0", VA = "0x2408B0")]
	private TrackedTarget FindTarget()
	{
		return null;
	}

	[Token(Token = "0x6001DB8")]
	[Address(RVA = "0x240814", Offset = "0x240814", VA = "0x240814")]
	private void Explode()
	{
	}

	[Token(Token = "0x6001DB9")]
	[Address(RVA = "0x2411DC", Offset = "0x2411DC", VA = "0x2411DC")]
	private void Explode(Vector3 pos)
	{
	}

	[Token(Token = "0x6001DBA")]
	[Address(RVA = "0x2418C4", Offset = "0x2418C4", VA = "0x2418C4")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6001DBB")]
	[Address(RVA = "0x23C524", Offset = "0x23C524", VA = "0x23C524")]
	public void OnChangeTarget(int targetId, Vector3 pos)
	{
	}

	[Token(Token = "0x6001DBC")]
	[Address(RVA = "0x23BE44", Offset = "0x23BE44", VA = "0x23BE44")]
	public void ExplodeAndDestroy(Vector3 pos)
	{
	}
}
