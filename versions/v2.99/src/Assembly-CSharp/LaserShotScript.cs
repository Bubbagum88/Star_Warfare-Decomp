using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200046A")]
public class LaserShotScript : MonoBehaviour
{
	[Token(Token = "0x4001DF1")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001DF2")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001DF3")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001DF4")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001DF5")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001DF6")]
	[FieldOffset(Offset = "0x20")]
	public bool isLocal;

	[Token(Token = "0x4001DF7")]
	[FieldOffset(Offset = "0x24")]
	protected Transform proTransform;

	[Token(Token = "0x4001DF8")]
	[FieldOffset(Offset = "0x28")]
	protected WeaponType gunType;

	[Token(Token = "0x4001DF9")]
	[FieldOffset(Offset = "0x2C")]
	public byte weaponBagIndex;

	[Token(Token = "0x4001DFA")]
	[FieldOffset(Offset = "0x30")]
	public Vector3 dir;

	[Token(Token = "0x4001DFB")]
	[FieldOffset(Offset = "0x3C")]
	public float hitForce;

	[Token(Token = "0x4001DFC")]
	[FieldOffset(Offset = "0x40")]
	public float explodeRadius;

	[Token(Token = "0x4001DFD")]
	[FieldOffset(Offset = "0x44")]
	public float flySpeed;

	[Token(Token = "0x4001DFE")]
	[FieldOffset(Offset = "0x48")]
	public Vector3 speed;

	[Token(Token = "0x4001DFF")]
	[FieldOffset(Offset = "0x54")]
	public float life;

	[Token(Token = "0x4001E00")]
	[FieldOffset(Offset = "0x58")]
	public float damage;

	[Token(Token = "0x4001E01")]
	[FieldOffset(Offset = "0x5C")]
	protected float createdTime;

	[Token(Token = "0x4001E02")]
	[FieldOffset(Offset = "0x60")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001E03")]
	[FieldOffset(Offset = "0x64")]
	protected float gravity;

	[Token(Token = "0x4001E04")]
	[FieldOffset(Offset = "0x68")]
	protected float downSpeed;

	[Token(Token = "0x4001E05")]
	[FieldOffset(Offset = "0x6C")]
	protected float deltaTime;

	[Token(Token = "0x4001E06")]
	[FieldOffset(Offset = "0x70")]
	protected float initAngel;

	[Token(Token = "0x4001E07")]
	[FieldOffset(Offset = "0x74")]
	protected Timer laserTimer;

	[Token(Token = "0x1700028C")]
	public WeaponType GunType
	{
		[Token(Token = "0x6001E09")]
		[Address(RVA = "0x200C68", Offset = "0x200C68", VA = "0x200C68")]
		set
		{
		}
	}

	[Token(Token = "0x6001E05")]
	[Address(RVA = "0x203864", Offset = "0x203864", VA = "0x203864")]
	public LaserShotScript()
	{
	}

	[Token(Token = "0x6001E06")]
	[Address(RVA = "0x203908", Offset = "0x203908", VA = "0x203908")]
	public void Start()
	{
	}

	[Token(Token = "0x6001E07")]
	[Address(RVA = "0x203950", Offset = "0x203950", VA = "0x203950")]
	public void Update()
	{
	}

	[Token(Token = "0x6001E08")]
	[Address(RVA = "0x2039A0", Offset = "0x2039A0", VA = "0x2039A0")]
	private void OnTriggerStay(Collider other)
	{
	}
}
