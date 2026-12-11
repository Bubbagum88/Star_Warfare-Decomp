using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001EE")]
public class TrackingMissileScript : MonoBehaviour
{
	[Token(Token = "0x4000A8D")]
	[FieldOffset(Offset = "0xC")]
	public int explosionDamage;

	[Token(Token = "0x4000A8E")]
	[FieldOffset(Offset = "0x10")]
	public float explosionRadius;

	[Token(Token = "0x4000A8F")]
	[FieldOffset(Offset = "0x14")]
	public float speedValue;

	[Token(Token = "0x4000A90")]
	[FieldOffset(Offset = "0x18")]
	public float rotateSpeedValue;

	[Token(Token = "0x4000A91")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 targetPosition;

	[Token(Token = "0x4000A92")]
	[FieldOffset(Offset = "0x28")]
	public Player trackingPlayer;

	[Token(Token = "0x4000A93")]
	[FieldOffset(Offset = "0x2C")]
	public Player localPlayer;

	[Token(Token = "0x4000A94")]
	[FieldOffset(Offset = "0x30")]
	public float trackingFlyAcceleration;

	[Token(Token = "0x4000A95")]
	[FieldOffset(Offset = "0x34")]
	public Vector3 initDir;

	[Token(Token = "0x4000A96")]
	[FieldOffset(Offset = "0x40")]
	public float duration;

	[Token(Token = "0x4000A97")]
	[FieldOffset(Offset = "0x44")]
	private float mStartTime;

	[Token(Token = "0x4000A98")]
	[FieldOffset(Offset = "0x48")]
	private bool destroyed;

	[Token(Token = "0x4000A99")]
	[FieldOffset(Offset = "0x4C")]
	private Vector3 mTargetDir;

	[Token(Token = "0x6000D50")]
	[Address(RVA = "0x196588", Offset = "0x196588", VA = "0x196588")]
	public TrackingMissileScript()
	{
	}

	[Token(Token = "0x6000D51")]
	[Address(RVA = "0x196658", Offset = "0x196658", VA = "0x196658")]
	public void Start()
	{
	}

	[Token(Token = "0x6000D52")]
	[Address(RVA = "0x19677C", Offset = "0x19677C", VA = "0x19677C")]
	public void Update()
	{
	}

	[Token(Token = "0x6000D53")]
	[Address(RVA = "0x196A28", Offset = "0x196A28", VA = "0x196A28")]
	private void Move()
	{
	}

	[Token(Token = "0x6000D54")]
	[Address(RVA = "0x196C9C", Offset = "0x196C9C", VA = "0x196C9C")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6000D55")]
	[Address(RVA = "0x196CAC", Offset = "0x196CAC", VA = "0x196CAC")]
	private void Explode()
	{
	}
}
