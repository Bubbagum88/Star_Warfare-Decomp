using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000467")]
public class ImpactWaveScript : MonoBehaviour
{
	[Token(Token = "0x4001DCA")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001DCB")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001DCC")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001DCD")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001DCE")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001DCF")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 targetPos;

	[Token(Token = "0x4001DD0")]
	[FieldOffset(Offset = "0x2C")]
	protected Transform proTransform;

	[Token(Token = "0x4001DD1")]
	[FieldOffset(Offset = "0x30")]
	public Vector3 dir;

	[Token(Token = "0x4001DD2")]
	[FieldOffset(Offset = "0x3C")]
	public float hitForce;

	[Token(Token = "0x4001DD3")]
	[FieldOffset(Offset = "0x40")]
	public float explodeRadius;

	[Token(Token = "0x4001DD4")]
	[FieldOffset(Offset = "0x44")]
	public float flySpeed;

	[Token(Token = "0x4001DD5")]
	[FieldOffset(Offset = "0x48")]
	public Vector3 speed;

	[Token(Token = "0x4001DD6")]
	[FieldOffset(Offset = "0x54")]
	public WeaponType gunType;

	[Token(Token = "0x4001DD7")]
	[FieldOffset(Offset = "0x58")]
	public float life;

	[Token(Token = "0x4001DD8")]
	[FieldOffset(Offset = "0x5C")]
	public int damage;

	[Token(Token = "0x4001DD9")]
	[FieldOffset(Offset = "0x60")]
	public bool isLocal;

	[Token(Token = "0x4001DDA")]
	[FieldOffset(Offset = "0x61")]
	public bool isPenerating;

	[Token(Token = "0x4001DDB")]
	[FieldOffset(Offset = "0x62")]
	public bool isReflecting;

	[Token(Token = "0x4001DDC")]
	[FieldOffset(Offset = "0x64")]
	protected float createdTime;

	[Token(Token = "0x4001DDD")]
	[FieldOffset(Offset = "0x68")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001DDE")]
	[FieldOffset(Offset = "0x6C")]
	protected float gravity;

	[Token(Token = "0x4001DDF")]
	[FieldOffset(Offset = "0x70")]
	protected float downSpeed;

	[Token(Token = "0x4001DE0")]
	[FieldOffset(Offset = "0x74")]
	protected float deltaTime;

	[Token(Token = "0x4001DE1")]
	[FieldOffset(Offset = "0x78")]
	protected float initAngel;

	[Token(Token = "0x4001DE2")]
	[FieldOffset(Offset = "0x7C")]
	protected HashSet<PenerateHitInfo> penetratingTargets;

	[Token(Token = "0x4001DE3")]
	[FieldOffset(Offset = "0x80")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x4001DE4")]
	[FieldOffset(Offset = "0x84")]
	public bool destroyed;

	[Token(Token = "0x6001DDE")]
	[Address(RVA = "0x1E93E4", Offset = "0x1E93E4", VA = "0x1E93E4")]
	public ImpactWaveScript()
	{
	}

	[Token(Token = "0x6001DDF")]
	[Address(RVA = "0x1E94CC", Offset = "0x1E94CC", VA = "0x1E94CC")]
	public void Start()
	{
	}

	[Token(Token = "0x6001DE0")]
	[Address(RVA = "0x1E9630", Offset = "0x1E9630", VA = "0x1E9630")]
	public void Update()
	{
	}

	[Token(Token = "0x6001DE1")]
	[Address(RVA = "0x1E97C0", Offset = "0x1E97C0", VA = "0x1E97C0")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0x6001DE2")]
	[Address(RVA = "0x1EA68C", Offset = "0x1EA68C", VA = "0x1EA68C")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6001DE3")]
	[Address(RVA = "0x1EA1A0", Offset = "0x1EA1A0", VA = "0x1EA1A0")]
	protected void DoPenetrateDamage(RemotePlayer peneratePlayer)
	{
	}

	[Token(Token = "0x6001DE4")]
	[Address(RVA = "0x1EBE10", Offset = "0x1EBE10", VA = "0x1EBE10")]
	protected void DoVSDamage()
	{
	}

	[Token(Token = "0x6001DE5")]
	[Address(RVA = "0x1EC8EC", Offset = "0x1EC8EC", VA = "0x1EC8EC")]
	private void StealHP(int maxDamage)
	{
	}
}
