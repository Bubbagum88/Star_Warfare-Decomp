using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000481")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3CB714", Offset = "0x3CB714")]
public class TrackingGrenadeShotScript : MonoBehaviour
{
	[Token(Token = "0x4001EB9")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001EBA")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001EBB")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001EBC")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001EBD")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001EBE")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 targetPos;

	[Token(Token = "0x4001EBF")]
	[FieldOffset(Offset = "0x2C")]
	protected Transform proTransform;

	[Token(Token = "0x4001EC0")]
	[FieldOffset(Offset = "0x30")]
	protected WeaponType gunType;

	[Token(Token = "0x4001EC1")]
	[FieldOffset(Offset = "0x34")]
	public Vector3 dir;

	[Token(Token = "0x4001EC2")]
	[FieldOffset(Offset = "0x40")]
	public float hitForce;

	[Token(Token = "0x4001EC3")]
	[FieldOffset(Offset = "0x44")]
	public float explodeRadius;

	[Token(Token = "0x4001EC4")]
	[FieldOffset(Offset = "0x48")]
	public float trackRadius;

	[Token(Token = "0x4001EC5")]
	[FieldOffset(Offset = "0x4C")]
	public float flySpeed;

	[Token(Token = "0x4001EC6")]
	[FieldOffset(Offset = "0x50")]
	public Vector3 speed;

	[Token(Token = "0x4001EC7")]
	[FieldOffset(Offset = "0x5C")]
	public float trackSpeed;

	[Token(Token = "0x4001EC8")]
	[FieldOffset(Offset = "0x60")]
	public float life;

	[Token(Token = "0x4001EC9")]
	[FieldOffset(Offset = "0x64")]
	public int damage;

	[Token(Token = "0x4001ECA")]
	[FieldOffset(Offset = "0x68")]
	public bool isLocal;

	[Token(Token = "0x4001ECB")]
	[FieldOffset(Offset = "0x69")]
	public byte bagIndex;

	[Token(Token = "0x4001ECC")]
	[FieldOffset(Offset = "0x6A")]
	public byte trackID;

	[Token(Token = "0x4001ECD")]
	[FieldOffset(Offset = "0x6C")]
	public int userID;

	[Token(Token = "0x4001ECE")]
	[FieldOffset(Offset = "0x70")]
	public bool slime;

	[Token(Token = "0x4001ECF")]
	[FieldOffset(Offset = "0x74")]
	public int slimeDamage;

	[Token(Token = "0x4001ED0")]
	[FieldOffset(Offset = "0x78")]
	public float slimeDisappearTime;

	[Token(Token = "0x4001ED1")]
	[FieldOffset(Offset = "0x7C")]
	public float maxSlimeScale;

	[Token(Token = "0x4001ED2")]
	[FieldOffset(Offset = "0x80")]
	protected float createdTime;

	[Token(Token = "0x4001ED3")]
	[FieldOffset(Offset = "0x84")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001ED4")]
	[FieldOffset(Offset = "0x88")]
	protected float gravity;

	[Token(Token = "0x4001ED5")]
	[FieldOffset(Offset = "0x8C")]
	protected float downSpeed;

	[Token(Token = "0x4001ED6")]
	[FieldOffset(Offset = "0x90")]
	protected float deltaTime;

	[Token(Token = "0x4001ED7")]
	[FieldOffset(Offset = "0x94")]
	protected float initAngel;

	[Token(Token = "0x4001ED8")]
	[FieldOffset(Offset = "0x98")]
	protected Timer explodeTimer;

	[Token(Token = "0x4001ED9")]
	[FieldOffset(Offset = "0x9C")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x17000297")]
	public WeaponType GunType
	{
		[Token(Token = "0x6001F00")]
		[Address(RVA = "0x193864", Offset = "0x193864", VA = "0x193864")]
		set
		{
		}
	}

	[Token(Token = "0x6001EFA")]
	[Address(RVA = "0x19149C", Offset = "0x19149C", VA = "0x19149C")]
	public TrackingGrenadeShotScript()
	{
	}

	[Token(Token = "0x6001EFB")]
	[Address(RVA = "0x19156C", Offset = "0x19156C", VA = "0x19156C")]
	public void Start()
	{
	}

	[Token(Token = "0x6001EFC")]
	[Address(RVA = "0x191654", Offset = "0x191654", VA = "0x191654")]
	public void Update()
	{
	}

	[Token(Token = "0x6001EFD")]
	[Address(RVA = "0x1916A0", Offset = "0x1916A0", VA = "0x1916A0")]
	private void Explode()
	{
	}

	[Token(Token = "0x6001EFE")]
	[Address(RVA = "0x192BE8", Offset = "0x192BE8", VA = "0x192BE8")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6001EFF")]
	[Address(RVA = "0x192FA8", Offset = "0x192FA8", VA = "0x192FA8")]
	private void CreateTrackingGrenade()
	{
	}
}
