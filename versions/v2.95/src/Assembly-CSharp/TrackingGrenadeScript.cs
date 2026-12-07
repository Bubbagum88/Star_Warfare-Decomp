using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TrackingGrenadeScript : MonoBehaviour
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
			[Token(Token = "0x1F13")]
			[Address(RVA = "0xD8234", Offset = "0xD8234", VA = "0xDC234")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public Vector3 Position
		{
			[Token(Token = "0x1F14")]
			[Address(RVA = "0xD8264", Offset = "0xD8264", VA = "0xDC264")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x1F12")]
		[Address(RVA = "0xD822C", Offset = "0xD822C", VA = "0xDC22C")]
		public TrackedTarget()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject resObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject explodeObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected GameObject laserHitObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected Transform proTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected WeaponType gunType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public bool slime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float slimeDisappearTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float maxSlimeScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public float trackRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public float trackSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x55")]
	public byte trackID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public Timer explodeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	public Vector3 targetPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public bool isTracking;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private TrackedTarget trackedEnemy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private float mUpdateSearchTime;

	[Token(Token = "0x0")]
	public WeaponType GunType
	{
		[Token(Token = "0x1F11")]
		[Address(RVA = "0xDA180", Offset = "0xDA180", VA = "0xDE180")]
		set
		{
		}
	}

	[Token(Token = "0x1F0A")]
	[Address(RVA = "0xD82AC", Offset = "0xD82AC", VA = "0xDC2AC")]
	public TrackingGrenadeScript()
	{
	}

	[Token(Token = "0x1F0B")]
	[Address(RVA = "0xD835C", Offset = "0xD835C", VA = "0xDC35C")]
	public void Start()
	{
	}

	[Token(Token = "0x1F0C")]
	[Address(RVA = "0xD83E0", Offset = "0xD83E0", VA = "0xDC3E0")]
	public void Update()
	{
	}

	[Token(Token = "0x1F0D")]
	[Address(RVA = "0xD9B80", Offset = "0xD9B80", VA = "0xDDB80")]
	private bool Track(Vector3 target)
	{
		return default;
	}

	[Token(Token = "0x1F0E")]
	[Address(RVA = "0xD85A8", Offset = "0xD85A8", VA = "0xDC5A8")]
	private void Explode()
	{
	}

	[Token(Token = "0x1F0F")]
	[Address(RVA = "0xD9C9C", Offset = "0xD9C9C", VA = "0xDDC9C")]
	private void CreatePoisonZone()
	{
	}

	[Token(Token = "0x1F10")]
	[Address(RVA = "0xD9688", Offset = "0xD9688", VA = "0xDD688")]
	private TrackedTarget SearchForEnemy()
	{
		return null;
	}
}
