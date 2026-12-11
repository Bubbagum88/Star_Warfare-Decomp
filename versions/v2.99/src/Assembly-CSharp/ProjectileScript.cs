using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000473")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3CB6E0", Offset = "0x3CB6E0")]
public class ProjectileScript : MonoBehaviour
{
	[Token(Token = "0x4001E23")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001E24")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001E25")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001E26")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001E27")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001E28")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 targetPos;

	[Token(Token = "0x4001E29")]
	[FieldOffset(Offset = "0x2C")]
	protected Transform proTransform;

	[Token(Token = "0x4001E2A")]
	[FieldOffset(Offset = "0x30")]
	protected Transform trackingTarget;

	[Token(Token = "0x4001E2B")]
	[FieldOffset(Offset = "0x34")]
	public Enemy trackingEnemy;

	[Token(Token = "0x4001E2C")]
	[FieldOffset(Offset = "0x38")]
	public Player trackingPlayer;

	[Token(Token = "0x4001E2D")]
	[FieldOffset(Offset = "0x3C")]
	public CMIGift trackingGift;

	[Token(Token = "0x4001E2E")]
	[FieldOffset(Offset = "0x40")]
	protected WeaponType gunType;

	[Token(Token = "0x4001E2F")]
	[FieldOffset(Offset = "0x44")]
	public Vector3 dir;

	[Token(Token = "0x4001E30")]
	[FieldOffset(Offset = "0x50")]
	public float hitForce;

	[Token(Token = "0x4001E31")]
	[FieldOffset(Offset = "0x54")]
	public float explodeRadius;

	[Token(Token = "0x4001E32")]
	[FieldOffset(Offset = "0x58")]
	public float flySpeed;

	[Token(Token = "0x4001E33")]
	[FieldOffset(Offset = "0x5C")]
	public Vector3 speed;

	[Token(Token = "0x4001E34")]
	[FieldOffset(Offset = "0x68")]
	public float life;

	[Token(Token = "0x4001E35")]
	[FieldOffset(Offset = "0x6C")]
	public int damage;

	[Token(Token = "0x4001E36")]
	[FieldOffset(Offset = "0x70")]
	public bool isLocal;

	[Token(Token = "0x4001E37")]
	[FieldOffset(Offset = "0x71")]
	public byte bagIndex;

	[Token(Token = "0x4001E38")]
	[FieldOffset(Offset = "0x72")]
	public bool isPenerating;

	[Token(Token = "0x4001E39")]
	[FieldOffset(Offset = "0x73")]
	public bool isReflecting;

	[Token(Token = "0x4001E3A")]
	[FieldOffset(Offset = "0x74")]
	public int NeedReflectTime;

	[Token(Token = "0x4001E3B")]
	[FieldOffset(Offset = "0x78")]
	public int isReflectTime;

	[Token(Token = "0x4001E3C")]
	[FieldOffset(Offset = "0x7C")]
	protected float createdTime;

	[Token(Token = "0x4001E3D")]
	[FieldOffset(Offset = "0x80")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001E3E")]
	[FieldOffset(Offset = "0x84")]
	protected float gravity;

	[Token(Token = "0x4001E3F")]
	[FieldOffset(Offset = "0x88")]
	protected float downSpeed;

	[Token(Token = "0x4001E40")]
	[FieldOffset(Offset = "0x8C")]
	protected float deltaTime;

	[Token(Token = "0x4001E41")]
	[FieldOffset(Offset = "0x90")]
	protected float initAngel;

	[Token(Token = "0x4001E42")]
	[FieldOffset(Offset = "0x94")]
	protected float trackingAngelRotateTime;

	[Token(Token = "0x4001E43")]
	[FieldOffset(Offset = "0x98")]
	protected float trackingFlyAcceleration;

	[Token(Token = "0x4001E44")]
	[FieldOffset(Offset = "0x9C")]
	protected float trackingDuration;

	[Token(Token = "0x4001E45")]
	[FieldOffset(Offset = "0xA0")]
	protected float trackingUpdateTargetPosInterval;

	[Token(Token = "0x4001E46")]
	[FieldOffset(Offset = "0xA4")]
	protected Timer trackingUpdateTargetPosTimer;

	[Token(Token = "0x4001E47")]
	[FieldOffset(Offset = "0xA8")]
	protected Vector3 trackingPos;

	[Token(Token = "0x4001E48")]
	[FieldOffset(Offset = "0xB4")]
	protected float trackingLastUpdatetargetPosTime;

	[Token(Token = "0x4001E49")]
	[FieldOffset(Offset = "0xB8")]
	protected HashSet<PenerateHitInfo> penetratingTargets;

	[Token(Token = "0x4001E4A")]
	[FieldOffset(Offset = "0xBC")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x4001E4B")]
	[FieldOffset(Offset = "0xC0")]
	public Weapon weapon;

	[Token(Token = "0x4001E4C")]
	[FieldOffset(Offset = "0xC4")]
	public bool destroyed;

	[Token(Token = "0x1700028F")]
	public WeaponType GunType
	{
		[Token(Token = "0x6001E61")]
		[Address(RVA = "0x30F5D8", Offset = "0x30F5D8", VA = "0x30F5D8")]
		set
		{
		}
	}

	[Token(Token = "0x6001E5A")]
	[Address(RVA = "0x31C52C", Offset = "0x31C52C", VA = "0x31C52C")]
	public ProjectileScript()
	{
	}

	[Token(Token = "0x6001E5B")]
	[Address(RVA = "0x31C658", Offset = "0x31C658", VA = "0x31C658")]
	public void Start()
	{
	}

	[Token(Token = "0x6001E5C")]
	[Address(RVA = "0x31C8BC", Offset = "0x31C8BC", VA = "0x31C8BC")]
	public void Update()
	{
	}

	[Token(Token = "0x6001E5D")]
	[Address(RVA = "0x31D950", Offset = "0x31D950", VA = "0x31D950")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0x6001E5E")]
	[Address(RVA = "0x31E914", Offset = "0x31E914", VA = "0x31E914")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6001E5F")]
	[Address(RVA = "0x31D4F8", Offset = "0x31D4F8", VA = "0x31D4F8")]
	protected bool ReflectBack()
	{
		return default;
	}

	[Token(Token = "0x6001E60")]
	[Address(RVA = "0x320758", Offset = "0x320758", VA = "0x320758")]
	protected bool ReflectBackForTime()
	{
		return default;
	}

	[Token(Token = "0x6001E62")]
	[Address(RVA = "0x31E108", Offset = "0x31E108", VA = "0x31E108")]
	protected void DoPenetrateDamage(RemotePlayer peneratePlayer)
	{
	}

	[Token(Token = "0x6001E63")]
	[Address(RVA = "0x320BC4", Offset = "0x320BC4", VA = "0x320BC4")]
	protected void DoVSDamage()
	{
	}

	[Token(Token = "0x6001E64")]
	[Address(RVA = "0x31E5F0", Offset = "0x31E5F0", VA = "0x31E5F0")]
	protected void DoGiftDamage(CMIGift gift)
	{
	}
}
