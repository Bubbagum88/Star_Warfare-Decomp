using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TrackingMissileScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int explosionDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float explosionRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float speedValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float rotateSpeedValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 targetPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Player trackingPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public Player localPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float trackingFlyAcceleration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Vector3 initDir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public float duration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private float mStartTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private bool destroyed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private Vector3 mTargetDir;

	[Token(Token = "0xCB7")]
	[Address(RVA = "0x147740", Offset = "0x147740", VA = "0x14B740")]
	public TrackingMissileScript()
	{
	}

	[Token(Token = "0xCB8")]
	[Address(RVA = "0x147788", Offset = "0x147788", VA = "0x14B788")]
	public void Start()
	{
	}

	[Token(Token = "0xCB9")]
	[Address(RVA = "0x1477FC", Offset = "0x1477FC", VA = "0x14B7FC")]
	public void Update()
	{
	}

	[Token(Token = "0xCBA")]
	[Address(RVA = "0x147968", Offset = "0x147968", VA = "0x14B968")]
	private void Move()
	{
	}

	[Token(Token = "0xCBB")]
	[Address(RVA = "0x147AD4", Offset = "0x147AD4", VA = "0x14BAD4")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0xCBC")]
	[Address(RVA = "0x147AE4", Offset = "0x147AE4", VA = "0x14BAE4")]
	private void Explode()
	{
	}
}
