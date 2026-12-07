using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ProjectileScript : MonoBehaviour
{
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
	public Transform targetTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Vector3 targetPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected Transform proTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected Transform trackingTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Enemy trackingEnemy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public Player trackingPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public CMIGift trackingGift;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected WeaponType gunType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public float hitForce;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x75")]
	public byte bagIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x76")]
	public bool isPenerating;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x77")]
	public bool isReflecting;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	public int NeedReflectTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	public int isReflectTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected float lastTriggerTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected float gravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected float downSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected float initAngel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected float trackingAngelRotateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	protected float trackingFlyAcceleration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected float trackingDuration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	protected float trackingUpdateTargetPosInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	protected Timer trackingUpdateTargetPosTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	protected Vector3 trackingPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected float trackingLastUpdatetargetPosTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected HashSet<PenerateHitInfo> penetratingTargets;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	public Weapon weapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	public bool destroyed;

	[Token(Token = "0x0")]
	public WeaponType GunType
	{
		[Token(Token = "0x1E74")]
		[Address(RVA = "0xA5DF4", Offset = "0xA5DF4", VA = "0xA9DF4")]
		set
		{
		}
	}

	[Token(Token = "0x1E6D")]
	[Address(RVA = "0xC2D98", Offset = "0xC2D98", VA = "0xC6D98")]
	public ProjectileScript()
	{
	}

	[Token(Token = "0x1E6E")]
	[Address(RVA = "0xC2EE4", Offset = "0xC2EE4", VA = "0xC6EE4")]
	public void Start()
	{
	}

	[Token(Token = "0x1E6F")]
	[Address(RVA = "0xC307C", Offset = "0xC307C", VA = "0xC707C")]
	public void Update()
	{
	}

	[Token(Token = "0x1E70")]
	[Address(RVA = "0xC3A44", Offset = "0xC3A44", VA = "0xC7A44")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0x1E71")]
	[Address(RVA = "0xC4B3C", Offset = "0xC4B3C", VA = "0xC8B3C")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x1E72")]
	[Address(RVA = "0xC3744", Offset = "0xC3744", VA = "0xC7744")]
	protected bool ReflectBack()
	{
		return default;
	}

	[Token(Token = "0x1E73")]
	[Address(RVA = "0xC60D0", Offset = "0xC60D0", VA = "0xCA0D0")]
	protected bool ReflectBackForTime()
	{
		return default;
	}

	[Token(Token = "0x1E75")]
	[Address(RVA = "0xC4188", Offset = "0xC4188", VA = "0xC8188")]
	protected void DoPenetrateDamage(RemotePlayer peneratePlayer)
	{
	}

	[Token(Token = "0x1E76")]
	[Address(RVA = "0xC63D4", Offset = "0xC63D4", VA = "0xCA3D4")]
	protected void DoVSDamage()
	{
	}

	[Token(Token = "0x1E77")]
	[Address(RVA = "0xC46F4", Offset = "0xC46F4", VA = "0xC86F4")]
	protected void DoGiftDamage(CMIGift gift)
	{
	}
}
