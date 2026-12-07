using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TrackingGrenadeShotScript : MonoBehaviour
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
	public float trackRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	public float trackSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6D")]
	public byte bagIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6E")]
	public byte trackID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public bool slime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	public int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	public float slimeDisappearTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	public float maxSlimeScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected float lastTriggerTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected float gravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected float downSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected float initAngel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	protected Timer explodeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x0")]
	public WeaponType GunType
	{
		[Token(Token = "0x1F1B")]
		[Address(RVA = "0xDBA80", Offset = "0xDBA80", VA = "0xDFA80")]
		set
		{
		}
	}

	[Token(Token = "0x1F15")]
	[Address(RVA = "0xDA184", Offset = "0xDA184", VA = "0xDE184")]
	public TrackingGrenadeShotScript()
	{
	}

	[Token(Token = "0x1F16")]
	[Address(RVA = "0xDA238", Offset = "0xDA238", VA = "0xDE238")]
	public void Start()
	{
	}

	[Token(Token = "0x1F17")]
	[Address(RVA = "0xDA2B4", Offset = "0xDA2B4", VA = "0xDE2B4")]
	public void Update()
	{
	}

	[Token(Token = "0x1F18")]
	[Address(RVA = "0xDA2EC", Offset = "0xDA2EC", VA = "0xDE2EC")]
	private void Explode()
	{
	}

	[Token(Token = "0x1F19")]
	[Address(RVA = "0xDB334", Offset = "0xDB334", VA = "0xDF334")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x1F1A")]
	[Address(RVA = "0xDB56C", Offset = "0xDB56C", VA = "0xDF56C")]
	private void CreateTrackingGrenade()
	{
	}
}
