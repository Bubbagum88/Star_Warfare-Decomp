using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlyGrenadeShotScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	public class TrackedTarget
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public Enemy enemy;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public RemotePlayer remotePlayer;

		[Token(Token = "0x0")]
		public bool IsExist
		{
			[Token(Token = "0x1DD1")]
			[Address(RVA = "0xB0F1C", Offset = "0xB0F1C", VA = "0xB4F1C")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public Transform trans
		{
			[Token(Token = "0x1DD2")]
			[Address(RVA = "0xB0F4C", Offset = "0xB0F4C", VA = "0xB4F4C")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		public int ID
		{
			[Token(Token = "0x1DD3")]
			[Address(RVA = "0xB0F6C", Offset = "0xB0F6C", VA = "0xB4F6C")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x1DD0")]
		[Address(RVA = "0xB0F14", Offset = "0xB0F14", VA = "0xB4F14")]
		public TrackedTarget()
		{
		}
	}

	[Token(Token = "0x0")]
	private const float CLOSE_PARAM = 10f;

	[Token(Token = "0x0")]
	private const float VERTICAL_ACCELERATE = 20f;

	[Token(Token = "0x0")]
	public const float FLY_HEIGHT = 8f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int ownerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public byte grenadeId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x41")]
	public bool destroyed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public float searchRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private float lastTriggerTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private Ray ray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private RaycastHit rayhit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private Vector3 horizontalDir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private float verticalSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private bool findTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private Transform targetTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private Vector3 targetPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private float mUpdateSearchTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x1DC7")]
	[Address(RVA = "0xB0F94", Offset = "0xB0F94", VA = "0xB4F94")]
	public FlyGrenadeShotScript()
	{
	}

	[Token(Token = "0x1DC8")]
	[Address(RVA = "0xB103C", Offset = "0xB103C", VA = "0xB503C")]
	public void Start()
	{
	}

	[Token(Token = "0x1DC9")]
	[Address(RVA = "0xB10D8", Offset = "0xB10D8", VA = "0xB50D8")]
	public void Update()
	{
	}

	[Token(Token = "0x1DCA")]
	[Address(RVA = "0xB1700", Offset = "0xB1700", VA = "0xB5700")]
	private TrackedTarget FindTarget()
	{
		return null;
	}

	[Token(Token = "0x1DCB")]
	[Address(RVA = "0xB16E0", Offset = "0xB16E0", VA = "0xB56E0")]
	private void Explode()
	{
	}

	[Token(Token = "0x1DCC")]
	[Address(RVA = "0xB1BF8", Offset = "0xB1BF8", VA = "0xB5BF8")]
	private void Explode(Vector3 pos)
	{
	}

	[Token(Token = "0x1DCD")]
	[Address(RVA = "0xB2030", Offset = "0xB2030", VA = "0xB6030")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x1DCE")]
	[Address(RVA = "0xB206C", Offset = "0xB206C", VA = "0xB606C")]
	public void OnChangeTarget(int targetId, Vector3 pos)
	{
	}

	[Token(Token = "0x1DCF")]
	[Address(RVA = "0xB2248", Offset = "0xB2248", VA = "0xB6248")]
	public void ExplodeAndDestroy(Vector3 pos)
	{
	}
}
