using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SnowShotScript : MonoBehaviour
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
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected Transform proTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected WeaponType gunType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public byte weaponBagIndex;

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
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public float damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected float lastTriggerTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected float gravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected float downSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected float initAngel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected Timer laserTimer;

	[Token(Token = "0x0")]
	public WeaponType GunType
	{
		[Token(Token = "0x1EE6")]
		[Address(RVA = "0xD3B5C", Offset = "0xD3B5C", VA = "0xD7B5C")]
		set
		{
		}
	}

	[Token(Token = "0x1EE2")]
	[Address(RVA = "0xD3CBC", Offset = "0xD3CBC", VA = "0xD7CBC")]
	public SnowShotScript()
	{
	}

	[Token(Token = "0x1EE3")]
	[Address(RVA = "0xD3D30", Offset = "0xD3D30", VA = "0xD7D30")]
	public void Start()
	{
	}

	[Token(Token = "0x1EE4")]
	[Address(RVA = "0xD3D60", Offset = "0xD3D60", VA = "0xD7D60")]
	public void Update()
	{
	}

	[Token(Token = "0x1EE5")]
	[Address(RVA = "0xD3DA4", Offset = "0xD3DA4", VA = "0xD7DA4")]
	private void OnTriggerStay(Collider other)
	{
	}
}
