using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200044F")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3CB610", Offset = "0x3CB610")]
public class AdvancedGrenadeShotScript : MonoBehaviour
{
	[Token(Token = "0x4001D1A")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001D1B")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001D1C")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001D1D")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001D1E")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001D1F")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 targetPos;

	[Token(Token = "0x4001D20")]
	[FieldOffset(Offset = "0x2C")]
	protected Transform proTransform;

	[Token(Token = "0x4001D21")]
	[FieldOffset(Offset = "0x30")]
	protected WeaponType gunType;

	[Token(Token = "0x4001D22")]
	[FieldOffset(Offset = "0x34")]
	public Vector3 dir;

	[Token(Token = "0x4001D23")]
	[FieldOffset(Offset = "0x40")]
	public float hitForce;

	[Token(Token = "0x4001D24")]
	[FieldOffset(Offset = "0x44")]
	public float explodeRadius;

	[Token(Token = "0x4001D25")]
	[FieldOffset(Offset = "0x48")]
	public float flySpeed;

	[Token(Token = "0x4001D26")]
	[FieldOffset(Offset = "0x4C")]
	public Vector3 speed;

	[Token(Token = "0x4001D27")]
	[FieldOffset(Offset = "0x58")]
	public float life;

	[Token(Token = "0x4001D28")]
	[FieldOffset(Offset = "0x5C")]
	public int damage;

	[Token(Token = "0x4001D29")]
	[FieldOffset(Offset = "0x60")]
	public bool isLocal;

	[Token(Token = "0x4001D2A")]
	[FieldOffset(Offset = "0x61")]
	public byte bagIndex;

	[Token(Token = "0x4001D2B")]
	[FieldOffset(Offset = "0x62")]
	public bool slime;

	[Token(Token = "0x4001D2C")]
	[FieldOffset(Offset = "0x64")]
	public int slimeDamage;

	[Token(Token = "0x4001D2D")]
	[FieldOffset(Offset = "0x68")]
	public float slimeDisappearTime;

	[Token(Token = "0x4001D2E")]
	[FieldOffset(Offset = "0x6C")]
	public float maxSlimeScale;

	[Token(Token = "0x4001D2F")]
	[FieldOffset(Offset = "0x70")]
	protected float createdTime;

	[Token(Token = "0x4001D30")]
	[FieldOffset(Offset = "0x74")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001D31")]
	[FieldOffset(Offset = "0x78")]
	protected float gravity;

	[Token(Token = "0x4001D32")]
	[FieldOffset(Offset = "0x7C")]
	protected float downSpeed;

	[Token(Token = "0x4001D33")]
	[FieldOffset(Offset = "0x80")]
	protected float deltaTime;

	[Token(Token = "0x4001D34")]
	[FieldOffset(Offset = "0x84")]
	protected float initAngel;

	[Token(Token = "0x4001D35")]
	[FieldOffset(Offset = "0x88")]
	protected Timer explodeTimer;

	[Token(Token = "0x4001D36")]
	[FieldOffset(Offset = "0x8C")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x17000277")]
	public WeaponType GunType
	{
		[Token(Token = "0x6001D13")]
		[Address(RVA = "0x3D6018", Offset = "0x3D6018", VA = "0x3D6018")]
		set
		{
		}
	}

	[Token(Token = "0x6001D0E")]
	[Address(RVA = "0x3D6184", Offset = "0x3D6184", VA = "0x3D6184")]
	public AdvancedGrenadeShotScript()
	{
	}

	[Token(Token = "0x6001D0F")]
	[Address(RVA = "0x3D6254", Offset = "0x3D6254", VA = "0x3D6254")]
	public void Start()
	{
	}

	[Token(Token = "0x6001D10")]
	[Address(RVA = "0x3D6280", Offset = "0x3D6280", VA = "0x3D6280")]
	public void Update()
	{
	}

	[Token(Token = "0x6001D11")]
	[Address(RVA = "0x3D62D4", Offset = "0x3D62D4", VA = "0x3D62D4")]
	private void Explode()
	{
	}

	[Token(Token = "0x6001D12")]
	[Address(RVA = "0x3D7FE4", Offset = "0x3D7FE4", VA = "0x3D7FE4")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
