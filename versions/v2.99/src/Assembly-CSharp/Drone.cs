using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000156")]
public class Drone : Enemy
{
	[Token(Token = "0x4000826")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x4000827")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x4000828")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x60009CB")]
	[Address(RVA = "0x363DE8", Offset = "0x363DE8", VA = "0x363DE8")]
	public Drone()
	{
	}

	[Token(Token = "0x60009CC")]
	[Address(RVA = "0x363E94", Offset = "0x363E94", VA = "0x363E94")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x60009CD")]
	[Address(RVA = "0x363FE8", Offset = "0x363FE8", VA = "0x363FE8", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x60009CE")]
	[Address(RVA = "0x364108", Offset = "0x364108", VA = "0x364108", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x60009CF")]
	[Address(RVA = "0x36429C", Offset = "0x36429C", VA = "0x36429C", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x60009D0")]
	[Address(RVA = "0x364524", Offset = "0x364524", VA = "0x364524", Slot = "21")]
	public override void OnAttack()
	{
	}
}
