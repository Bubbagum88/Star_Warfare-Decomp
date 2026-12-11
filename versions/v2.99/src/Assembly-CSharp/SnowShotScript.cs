using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200047C")]
public class SnowShotScript : MonoBehaviour
{
	[Token(Token = "0x4001E80")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001E81")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001E82")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001E83")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001E84")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001E85")]
	[FieldOffset(Offset = "0x20")]
	public bool isLocal;

	[Token(Token = "0x4001E86")]
	[FieldOffset(Offset = "0x24")]
	protected Transform proTransform;

	[Token(Token = "0x4001E87")]
	[FieldOffset(Offset = "0x28")]
	protected WeaponType gunType;

	[Token(Token = "0x4001E88")]
	[FieldOffset(Offset = "0x2C")]
	public byte weaponBagIndex;

	[Token(Token = "0x4001E89")]
	[FieldOffset(Offset = "0x30")]
	public Vector3 dir;

	[Token(Token = "0x4001E8A")]
	[FieldOffset(Offset = "0x3C")]
	public float hitForce;

	[Token(Token = "0x4001E8B")]
	[FieldOffset(Offset = "0x40")]
	public float explodeRadius;

	[Token(Token = "0x4001E8C")]
	[FieldOffset(Offset = "0x44")]
	public float flySpeed;

	[Token(Token = "0x4001E8D")]
	[FieldOffset(Offset = "0x48")]
	public Vector3 speed;

	[Token(Token = "0x4001E8E")]
	[FieldOffset(Offset = "0x54")]
	public float life;

	[Token(Token = "0x4001E8F")]
	[FieldOffset(Offset = "0x58")]
	public float damage;

	[Token(Token = "0x4001E90")]
	[FieldOffset(Offset = "0x5C")]
	protected float createdTime;

	[Token(Token = "0x4001E91")]
	[FieldOffset(Offset = "0x60")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001E92")]
	[FieldOffset(Offset = "0x64")]
	protected float gravity;

	[Token(Token = "0x4001E93")]
	[FieldOffset(Offset = "0x68")]
	protected float downSpeed;

	[Token(Token = "0x4001E94")]
	[FieldOffset(Offset = "0x6C")]
	protected float deltaTime;

	[Token(Token = "0x4001E95")]
	[FieldOffset(Offset = "0x70")]
	protected float initAngel;

	[Token(Token = "0x4001E96")]
	[FieldOffset(Offset = "0x74")]
	protected Timer laserTimer;

	[Token(Token = "0x17000293")]
	public WeaponType GunType
	{
		[Token(Token = "0x6001ECF")]
		[Address(RVA = "0x1DD3CC", Offset = "0x1DD3CC", VA = "0x1DD3CC")]
		set
		{
		}
	}

	[Token(Token = "0x6001ECB")]
	[Address(RVA = "0x1DD6E8", Offset = "0x1DD6E8", VA = "0x1DD6E8")]
	public SnowShotScript()
	{
	}

	[Token(Token = "0x6001ECC")]
	[Address(RVA = "0x1DD78C", Offset = "0x1DD78C", VA = "0x1DD78C")]
	public void Start()
	{
	}

	[Token(Token = "0x6001ECD")]
	[Address(RVA = "0x1DD7D4", Offset = "0x1DD7D4", VA = "0x1DD7D4")]
	public void Update()
	{
	}

	[Token(Token = "0x6001ECE")]
	[Address(RVA = "0x1DD824", Offset = "0x1DD824", VA = "0x1DD824")]
	private void OnTriggerStay(Collider other)
	{
	}
}
