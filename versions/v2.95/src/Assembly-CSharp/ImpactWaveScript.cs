using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ImpactWaveScript : MonoBehaviour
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
	public Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public float hitForce;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public WeaponType gunType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x65")]
	public bool isPenerating;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x66")]
	public bool isReflecting;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected float lastTriggerTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected float gravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected float downSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected float initAngel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected HashSet<PenerateHitInfo> penetratingTargets;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	public bool destroyed;

	[Token(Token = "0x1DF1")]
	[Address(RVA = "0xB4BD0", Offset = "0xB4BD0", VA = "0xB8BD0")]
	public ImpactWaveScript()
	{
	}

	[Token(Token = "0x1DF2")]
	[Address(RVA = "0xB4CC8", Offset = "0xB4CC8", VA = "0xB8CC8")]
	public void Start()
	{
	}

	[Token(Token = "0x1DF3")]
	[Address(RVA = "0xB4DA8", Offset = "0xB4DA8", VA = "0xB8DA8")]
	public void Update()
	{
	}

	[Token(Token = "0x1DF4")]
	[Address(RVA = "0xB4E3C", Offset = "0xB4E3C", VA = "0xB8E3C")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0x1DF5")]
	[Address(RVA = "0xB5D78", Offset = "0xB5D78", VA = "0xB9D78")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x1DF6")]
	[Address(RVA = "0xB580C", Offset = "0xB580C", VA = "0xB980C")]
	protected void DoPenetrateDamage(RemotePlayer peneratePlayer)
	{
	}

	[Token(Token = "0x1DF7")]
	[Address(RVA = "0xB6FBC", Offset = "0xB6FBC", VA = "0xBAFBC")]
	protected void DoVSDamage()
	{
	}

	[Token(Token = "0x1DF8")]
	[Address(RVA = "0xB7BB0", Offset = "0xB7BB0", VA = "0xBBBB0")]
	private void StealHP(int maxDamage)
	{
	}
}
