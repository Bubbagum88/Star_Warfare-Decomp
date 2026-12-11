using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200047F")]
public class TrackingGrenadeScript : MonoBehaviour
{
	[Token(Token = "0x2000480")]
	public class TrackedTarget
	{
		[Token(Token = "0x4001EB7")]
		[FieldOffset(Offset = "0x8")]
		public Enemy enemy;

		[Token(Token = "0x4001EB8")]
		[FieldOffset(Offset = "0xC")]
		public RemotePlayer remotePlayer;

		[Token(Token = "0x17000295")]
		public bool IsExist
		{
			[Token(Token = "0x6001EF8")]
			[Address(RVA = "0x1908D4", Offset = "0x1908D4", VA = "0x1908D4")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x17000296")]
		public Vector3 Position
		{
			[Token(Token = "0x6001EF9")]
			[Address(RVA = "0x190930", Offset = "0x190930", VA = "0x190930")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x6001EF7")]
		[Address(RVA = "0x19148C", Offset = "0x19148C", VA = "0x19148C")]
		public TrackedTarget()
		{
		}
	}

	[Token(Token = "0x4001E9F")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001EA0")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001EA1")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001EA2")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001EA3")]
	[FieldOffset(Offset = "0x1C")]
	protected Transform proTransform;

	[Token(Token = "0x4001EA4")]
	[FieldOffset(Offset = "0x20")]
	protected WeaponType gunType;

	[Token(Token = "0x4001EA5")]
	[FieldOffset(Offset = "0x24")]
	public bool slime;

	[Token(Token = "0x4001EA6")]
	[FieldOffset(Offset = "0x28")]
	public int slimeDamage;

	[Token(Token = "0x4001EA7")]
	[FieldOffset(Offset = "0x2C")]
	public float slimeDisappearTime;

	[Token(Token = "0x4001EA8")]
	[FieldOffset(Offset = "0x30")]
	public float maxSlimeScale;

	[Token(Token = "0x4001EA9")]
	[FieldOffset(Offset = "0x34")]
	public Vector3 dir;

	[Token(Token = "0x4001EAA")]
	[FieldOffset(Offset = "0x40")]
	public float explodeRadius;

	[Token(Token = "0x4001EAB")]
	[FieldOffset(Offset = "0x44")]
	public float trackRadius;

	[Token(Token = "0x4001EAC")]
	[FieldOffset(Offset = "0x48")]
	public float trackSpeed;

	[Token(Token = "0x4001EAD")]
	[FieldOffset(Offset = "0x4C")]
	public int damage;

	[Token(Token = "0x4001EAE")]
	[FieldOffset(Offset = "0x50")]
	public bool isLocal;

	[Token(Token = "0x4001EAF")]
	[FieldOffset(Offset = "0x51")]
	public byte trackID;

	[Token(Token = "0x4001EB0")]
	[FieldOffset(Offset = "0x54")]
	public int userID;

	[Token(Token = "0x4001EB1")]
	[FieldOffset(Offset = "0x58")]
	public Timer explodeTimer;

	[Token(Token = "0x4001EB2")]
	[FieldOffset(Offset = "0x5C")]
	public Vector3 targetPos;

	[Token(Token = "0x4001EB3")]
	[FieldOffset(Offset = "0x68")]
	public bool isTracking;

	[Token(Token = "0x4001EB4")]
	[FieldOffset(Offset = "0x6C")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x4001EB5")]
	[FieldOffset(Offset = "0x70")]
	private TrackedTarget trackedEnemy;

	[Token(Token = "0x4001EB6")]
	[FieldOffset(Offset = "0x74")]
	private float mUpdateSearchTime;

	[Token(Token = "0x17000294")]
	public WeaponType GunType
	{
		[Token(Token = "0x6001EF6")]
		[Address(RVA = "0x191494", Offset = "0x191494", VA = "0x191494")]
		set
		{
		}
	}

	[Token(Token = "0x6001EEF")]
	[Address(RVA = "0x18E508", Offset = "0x18E508", VA = "0x18E508")]
	public TrackingGrenadeScript()
	{
	}

	[Token(Token = "0x6001EF0")]
	[Address(RVA = "0x18E608", Offset = "0x18E608", VA = "0x18E608")]
	public void Start()
	{
	}

	[Token(Token = "0x6001EF1")]
	[Address(RVA = "0x18E70C", Offset = "0x18E70C", VA = "0x18E70C")]
	public void Update()
	{
	}

	[Token(Token = "0x6001EF2")]
	[Address(RVA = "0x190A2C", Offset = "0x190A2C", VA = "0x190A2C")]
	private bool Track(Vector3 target)
	{
		return default;
	}

	[Token(Token = "0x6001EF3")]
	[Address(RVA = "0x18EA00", Offset = "0x18EA00", VA = "0x18EA00")]
	private void Explode()
	{
	}

	[Token(Token = "0x6001EF4")]
	[Address(RVA = "0x190C8C", Offset = "0x190C8C", VA = "0x190C8C")]
	private void CreatePoisonZone()
	{
	}

	[Token(Token = "0x6001EF5")]
	[Address(RVA = "0x19003C", Offset = "0x19003C", VA = "0x19003C")]
	private TrackedTarget SearchForEnemy()
	{
		return null;
	}
}
