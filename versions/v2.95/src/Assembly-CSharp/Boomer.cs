using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Boomer : Enemy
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

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x200")]
	protected float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x204")]
	protected bool exploded;

	[Token(Token = "0x88A")]
	[Address(RVA = "0x1067CC", Offset = "0x1067CC", VA = "0x10A7CC")]
	public Boomer()
	{
	}

	[Token(Token = "0x88B")]
	[Address(RVA = "0x1069FC", Offset = "0x1069FC", VA = "0x10A9FC")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x88C")]
	[Address(RVA = "0x106A64", Offset = "0x106A64", VA = "0x10AA64", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x88D")]
	[Address(RVA = "0x107468", Offset = "0x107468", VA = "0x10B468", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x88E")]
	[Address(RVA = "0x107AE8", Offset = "0x107AE8", VA = "0x10BAE8", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x88F")]
	[Address(RVA = "0x107B8C", Offset = "0x107B8C", VA = "0x10BB8C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x890")]
	[Address(RVA = "0x108238", Offset = "0x108238", VA = "0x10C238", Slot = "21")]
	public override void OnAttack()
	{
	}
}
