using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TrackWaveScript : MonoBehaviour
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
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	public bool destroyed;

	[Token(Token = "0x1F06")]
	[Address(RVA = "0xD78E0", Offset = "0xD78E0", VA = "0xDB8E0")]
	public TrackWaveScript()
	{
	}

	[Token(Token = "0x1F07")]
	[Address(RVA = "0xD797C", Offset = "0xD797C", VA = "0xDB97C")]
	public void Start()
	{
	}

	[Token(Token = "0x1F08")]
	[Address(RVA = "0xD7A90", Offset = "0xD7A90", VA = "0xDBA90")]
	public void Update()
	{
	}

	[Token(Token = "0x1F09")]
	[Address(RVA = "0xD7B24", Offset = "0xD7B24", VA = "0xDBB24")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
