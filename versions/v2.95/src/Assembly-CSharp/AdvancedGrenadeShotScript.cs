using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AdvancedGrenadeShotScript : MonoBehaviour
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
	[FieldOffset(Offset = "0x66")]
	public bool slime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public float slimeDisappearTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public float maxSlimeScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected float lastTriggerTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected float gravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected float downSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected float initAngel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected Timer explodeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x0")]
	public WeaponType GunType
	{
		[Token(Token = "0x1D38")]
		[Address(RVA = "0x9F810", Offset = "0x9F810", VA = "0xA3810")]
		set
		{
		}
	}

	[Token(Token = "0x1D33")]
	[Address(RVA = "0xA1130", Offset = "0xA1130", VA = "0xA5130")]
	public AdvancedGrenadeShotScript()
	{
	}

	[Token(Token = "0x1D34")]
	[Address(RVA = "0xA11E0", Offset = "0xA11E0", VA = "0xA51E0")]
	public void Start()
	{
	}

	[Token(Token = "0x1D35")]
	[Address(RVA = "0xA11FC", Offset = "0xA11FC", VA = "0xA51FC")]
	public void Update()
	{
	}

	[Token(Token = "0x1D36")]
	[Address(RVA = "0xA1234", Offset = "0xA1234", VA = "0xA5234")]
	private void Explode()
	{
	}

	[Token(Token = "0x1D37")]
	[Address(RVA = "0xA27B0", Offset = "0xA27B0", VA = "0xA67B0")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
