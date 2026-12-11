using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000465")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3CB6AC", Offset = "0x3CB6AC")]
public class GrenadeShotScript : MonoBehaviour
{
	[Token(Token = "0x4001DAC")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001DAD")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001DAE")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001DAF")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001DB0")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001DB1")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 targetPos;

	[Token(Token = "0x4001DB2")]
	[FieldOffset(Offset = "0x2C")]
	protected Transform proTransform;

	[Token(Token = "0x4001DB3")]
	[FieldOffset(Offset = "0x30")]
	protected WeaponType gunType;

	[Token(Token = "0x4001DB4")]
	[FieldOffset(Offset = "0x34")]
	public Vector3 dir;

	[Token(Token = "0x4001DB5")]
	[FieldOffset(Offset = "0x40")]
	public float hitForce;

	[Token(Token = "0x4001DB6")]
	[FieldOffset(Offset = "0x44")]
	public float explodeRadius;

	[Token(Token = "0x4001DB7")]
	[FieldOffset(Offset = "0x48")]
	public float flySpeed;

	[Token(Token = "0x4001DB8")]
	[FieldOffset(Offset = "0x4C")]
	public Vector3 speed;

	[Token(Token = "0x4001DB9")]
	[FieldOffset(Offset = "0x58")]
	public float life;

	[Token(Token = "0x4001DBA")]
	[FieldOffset(Offset = "0x5C")]
	public int damage;

	[Token(Token = "0x4001DBB")]
	[FieldOffset(Offset = "0x60")]
	public bool isLocal;

	[Token(Token = "0x4001DBC")]
	[FieldOffset(Offset = "0x61")]
	public byte bagIndex;

	[Token(Token = "0x4001DBD")]
	[FieldOffset(Offset = "0x64")]
	protected float createdTime;

	[Token(Token = "0x4001DBE")]
	[FieldOffset(Offset = "0x68")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001DBF")]
	[FieldOffset(Offset = "0x6C")]
	protected float gravity;

	[Token(Token = "0x4001DC0")]
	[FieldOffset(Offset = "0x70")]
	protected float downSpeed;

	[Token(Token = "0x4001DC1")]
	[FieldOffset(Offset = "0x74")]
	protected float deltaTime;

	[Token(Token = "0x4001DC2")]
	[FieldOffset(Offset = "0x78")]
	protected float initAngel;

	[Token(Token = "0x4001DC3")]
	[FieldOffset(Offset = "0x7C")]
	protected Timer explodeTimer;

	[Token(Token = "0x4001DC4")]
	[FieldOffset(Offset = "0x80")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x1700028A")]
	public WeaponType GunType
	{
		[Token(Token = "0x6001DD9")]
		[Address(RVA = "0x16BAE4", Offset = "0x16BAE4", VA = "0x16BAE4")]
		set
		{
		}
	}

	[Token(Token = "0x6001DD4")]
	[Address(RVA = "0x16A1CC", Offset = "0x16A1CC", VA = "0x16A1CC")]
	public GrenadeShotScript()
	{
	}

	[Token(Token = "0x6001DD5")]
	[Address(RVA = "0x16A280", Offset = "0x16A280", VA = "0x16A280")]
	public void Start()
	{
	}

	[Token(Token = "0x6001DD6")]
	[Address(RVA = "0x16A2AC", Offset = "0x16A2AC", VA = "0x16A2AC")]
	public void Update()
	{
	}

	[Token(Token = "0x6001DD7")]
	[Address(RVA = "0x16A300", Offset = "0x16A300", VA = "0x16A300")]
	private void Explode()
	{
	}

	[Token(Token = "0x6001DD8")]
	[Address(RVA = "0x16B7BC", Offset = "0x16B7BC", VA = "0x16B7BC")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
