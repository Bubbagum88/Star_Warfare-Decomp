using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GrenadeShotScript : MonoBehaviour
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
	protected WeaponType gunType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public float hitForce;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public Vector3 speed;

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
	public byte bagIndex;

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
	protected Timer explodeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x0")]
	public WeaponType GunType
	{
		[Token(Token = "0x1DEC")]
		[Address(RVA = "0xB4838", Offset = "0xB4838", VA = "0xB8838")]
		set
		{
		}
	}

	[Token(Token = "0x1DE7")]
	[Address(RVA = "0xB3518", Offset = "0xB3518", VA = "0xB7518")]
	public GrenadeShotScript()
	{
	}

	[Token(Token = "0x1DE8")]
	[Address(RVA = "0xB35B4", Offset = "0xB35B4", VA = "0xB75B4")]
	public void Start()
	{
	}

	[Token(Token = "0x1DE9")]
	[Address(RVA = "0xB35D0", Offset = "0xB35D0", VA = "0xB75D0")]
	public void Update()
	{
	}

	[Token(Token = "0x1DEA")]
	[Address(RVA = "0xB3608", Offset = "0xB3608", VA = "0xB7608")]
	private void Explode()
	{
	}

	[Token(Token = "0x1DEB")]
	[Address(RVA = "0xB4650", Offset = "0xB4650", VA = "0xB8650")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
