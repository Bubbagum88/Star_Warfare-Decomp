using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000178")]
public class SatanMachineProjectile : MonoBehaviour
{
	[Token(Token = "0x4000A22")]
	[FieldOffset(Offset = "0xC")]
	public Enemy enemy;

	[Token(Token = "0x4000A23")]
	[FieldOffset(Offset = "0x10")]
	public Player targetPlayer;

	[Token(Token = "0x4000A24")]
	[FieldOffset(Offset = "0x14")]
	public float explodeRadius;

	[Token(Token = "0x4000A25")]
	[FieldOffset(Offset = "0x18")]
	public float life;

	[Token(Token = "0x4000A26")]
	[FieldOffset(Offset = "0x1C")]
	public int damage;

	[Token(Token = "0x4000A27")]
	[FieldOffset(Offset = "0x20")]
	protected Timer explodeTimer;

	[Token(Token = "0x6000BAE")]
	[Address(RVA = "0x1C5A48", Offset = "0x1C5A48", VA = "0x1C5A48")]
	public SatanMachineProjectile()
	{
	}

	[Token(Token = "0x6000BAF")]
	[Address(RVA = "0x1C8BE0", Offset = "0x1C8BE0", VA = "0x1C8BE0")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000BB0")]
	[Address(RVA = "0x1C8BF0", Offset = "0x1C8BF0", VA = "0x1C8BF0", Slot = "4")]
	protected virtual void OnInit()
	{
	}

	[Token(Token = "0x6000BB1")]
	[Address(RVA = "0x1C8BF4", Offset = "0x1C8BF4", VA = "0x1C8BF4")]
	private void Update()
	{
	}

	[Token(Token = "0x6000BB2")]
	[Address(RVA = "0x1C8C2C", Offset = "0x1C8C2C", VA = "0x1C8C2C")]
	private void Explode()
	{
	}

	[Token(Token = "0x6000BB3")]
	[Address(RVA = "0x1C8F34", Offset = "0x1C8F34", VA = "0x1C8F34", Slot = "5")]
	protected virtual void OnExplode()
	{
	}

	[Token(Token = "0x6000BB4")]
	[Address(RVA = "0x1C8F38", Offset = "0x1C8F38", VA = "0x1C8F38", Slot = "6")]
	protected virtual bool IsToDestroy()
	{
		return default;
	}

	[Token(Token = "0x6000BB5")]
	[Address(RVA = "0x1C8F40", Offset = "0x1C8F40", VA = "0x1C8F40")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6000BB6")]
	[Address(RVA = "0x1C91BC", Offset = "0x1C91BC", VA = "0x1C91BC", Slot = "7")]
	protected virtual void OnTouchGround()
	{
	}
}
