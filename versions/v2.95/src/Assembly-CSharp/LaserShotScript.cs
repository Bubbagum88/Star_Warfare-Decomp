using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class LaserShotScript : MonoBehaviour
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
		[Token(Token = "0x1E1C")]
		[Address(RVA = "0xB9960", Offset = "0xB9960", VA = "0xBD960")]
		set
		{
		}
	}

	[Token(Token = "0x1E18")]
	[Address(RVA = "0xBB254", Offset = "0xBB254", VA = "0xBF254")]
	public LaserShotScript()
	{
	}

	[Token(Token = "0x1E19")]
	[Address(RVA = "0xBB2C8", Offset = "0xBB2C8", VA = "0xBF2C8")]
	public void Start()
	{
	}

	[Token(Token = "0x1E1A")]
	[Address(RVA = "0xBB2F8", Offset = "0xBB2F8", VA = "0xBF2F8")]
	public void Update()
	{
	}

	[Token(Token = "0x1E1B")]
	[Address(RVA = "0xBB33C", Offset = "0xBB33C", VA = "0xBF33C")]
	private void OnTriggerStay(Collider other)
	{
	}
}
