using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200014E")]
public class Boomer : Enemy
{
	[Token(Token = "0x400079E")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x400079F")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x40007A0")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x40007A1")]
	[FieldOffset(Offset = "0x204")]
	protected float explodeRadius;

	[Token(Token = "0x40007A2")]
	[FieldOffset(Offset = "0x208")]
	protected bool exploded;

	[Token(Token = "0x6000929")]
	[Address(RVA = "0x251E84", Offset = "0x251E84", VA = "0x251E84")]
	public Boomer()
	{
	}

	[Token(Token = "0x600092A")]
	[Address(RVA = "0x251F30", Offset = "0x251F30", VA = "0x251F30")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x600092B")]
	[Address(RVA = "0x251FC4", Offset = "0x251FC4", VA = "0x251FC4", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x600092C")]
	[Address(RVA = "0x252148", Offset = "0x252148", VA = "0x252148", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x600092D")]
	[Address(RVA = "0x252300", Offset = "0x252300", VA = "0x252300", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x600092E")]
	[Address(RVA = "0x252480", Offset = "0x252480", VA = "0x252480", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x600092F")]
	[Address(RVA = "0x252488", Offset = "0x252488", VA = "0x252488", Slot = "21")]
	public override void OnAttack()
	{
	}
}
