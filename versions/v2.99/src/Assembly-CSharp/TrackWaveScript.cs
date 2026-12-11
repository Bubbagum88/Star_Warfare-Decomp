using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000483")]
public class TrackWaveScript : MonoBehaviour
{
	[Token(Token = "0x4001EDF")]
	[FieldOffset(Offset = "0xC")]
	protected GameObject resObject;

	[Token(Token = "0x4001EE0")]
	[FieldOffset(Offset = "0x10")]
	protected GameObject explodeObject;

	[Token(Token = "0x4001EE1")]
	[FieldOffset(Offset = "0x14")]
	protected GameObject smallExplodeObject;

	[Token(Token = "0x4001EE2")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject laserHitObject;

	[Token(Token = "0x4001EE3")]
	[FieldOffset(Offset = "0x1C")]
	public Transform targetTransform;

	[Token(Token = "0x4001EE4")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 targetPos;

	[Token(Token = "0x4001EE5")]
	[FieldOffset(Offset = "0x2C")]
	protected Transform proTransform;

	[Token(Token = "0x4001EE6")]
	[FieldOffset(Offset = "0x30")]
	public Vector3 dir;

	[Token(Token = "0x4001EE7")]
	[FieldOffset(Offset = "0x3C")]
	public float hitForce;

	[Token(Token = "0x4001EE8")]
	[FieldOffset(Offset = "0x40")]
	public float explodeRadius;

	[Token(Token = "0x4001EE9")]
	[FieldOffset(Offset = "0x44")]
	public float flySpeed;

	[Token(Token = "0x4001EEA")]
	[FieldOffset(Offset = "0x48")]
	public Vector3 speed;

	[Token(Token = "0x4001EEB")]
	[FieldOffset(Offset = "0x54")]
	public WeaponType gunType;

	[Token(Token = "0x4001EEC")]
	[FieldOffset(Offset = "0x58")]
	public float life;

	[Token(Token = "0x4001EED")]
	[FieldOffset(Offset = "0x5C")]
	public int damage;

	[Token(Token = "0x4001EEE")]
	[FieldOffset(Offset = "0x60")]
	public bool isLocal;

	[Token(Token = "0x4001EEF")]
	[FieldOffset(Offset = "0x61")]
	public bool isPenerating;

	[Token(Token = "0x4001EF0")]
	[FieldOffset(Offset = "0x62")]
	public bool isReflecting;

	[Token(Token = "0x4001EF1")]
	[FieldOffset(Offset = "0x64")]
	protected float createdTime;

	[Token(Token = "0x4001EF2")]
	[FieldOffset(Offset = "0x68")]
	protected float lastTriggerTime;

	[Token(Token = "0x4001EF3")]
	[FieldOffset(Offset = "0x6C")]
	protected float gravity;

	[Token(Token = "0x4001EF4")]
	[FieldOffset(Offset = "0x70")]
	protected float downSpeed;

	[Token(Token = "0x4001EF5")]
	[FieldOffset(Offset = "0x74")]
	protected float deltaTime;

	[Token(Token = "0x4001EF6")]
	[FieldOffset(Offset = "0x78")]
	protected float initAngel;

	[Token(Token = "0x4001EF7")]
	[FieldOffset(Offset = "0x7C")]
	protected HashSet<Enemy> enemyhitSet;

	[Token(Token = "0x4001EF8")]
	[FieldOffset(Offset = "0x80")]
	public bool destroyed;

	[Token(Token = "0x6001F11")]
	[Address(RVA = "0x197060", Offset = "0x197060", VA = "0x197060")]
	public TrackWaveScript()
	{
	}

	[Token(Token = "0x6001F12")]
	[Address(RVA = "0x197114", Offset = "0x197114", VA = "0x197114")]
	public void Start()
	{
	}

	[Token(Token = "0x6001F13")]
	[Address(RVA = "0x1972C0", Offset = "0x1972C0", VA = "0x1972C0")]
	public void Update()
	{
	}

	[Token(Token = "0x6001F14")]
	[Address(RVA = "0x197450", Offset = "0x197450", VA = "0x197450")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
