using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Drone : Enemy
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1EC")]
	protected Collider handCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F0")]
	protected Vector3 targetPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1FC")]
	protected Vector3[] p;

	[Token(Token = "0x92C")]
	[Address(RVA = "0x111068", Offset = "0x111068", VA = "0x115068")]
	public Drone()
	{
	}

	[Token(Token = "0x92D")]
	[Address(RVA = "0x1110F4", Offset = "0x1110F4", VA = "0x1150F4")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x92E")]
	[Address(RVA = "0x1111B0", Offset = "0x1111B0", VA = "0x1151B0", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x92F")]
	[Address(RVA = "0x111254", Offset = "0x111254", VA = "0x115254", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x930")]
	[Address(RVA = "0x111308", Offset = "0x111308", VA = "0x115308", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x931")]
	[Address(RVA = "0x111468", Offset = "0x111468", VA = "0x115468", Slot = "21")]
	public override void OnAttack()
	{
	}
}
