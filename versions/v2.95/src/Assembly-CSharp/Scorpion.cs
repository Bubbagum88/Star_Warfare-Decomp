using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Scorpion : Enemy
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static int ShotAttackDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1EC")]
	protected Collider handCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F0")]
	protected Vector3 targetPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1FC")]
	protected Vector3[] p;

	[Token(Token = "0xB1E")]
	[Address(RVA = "0x130CEC", Offset = "0x130CEC", VA = "0x134CEC")]
	public Scorpion()
	{
	}

	[Token(Token = "0xB1F")]
	[Address(RVA = "0x130D7C", Offset = "0x130D7C", VA = "0x134D7C")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0xB20")]
	[Address(RVA = "0x130DE4", Offset = "0x130DE4", VA = "0x134DE4", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xB21")]
	[Address(RVA = "0x130E5C", Offset = "0x130E5C", VA = "0x134E5C", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xB22")]
	[Address(RVA = "0x130F44", Offset = "0x130F44", VA = "0x134F44", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xB23")]
	[Address(RVA = "0x13148C", Offset = "0x13148C", VA = "0x13548C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xB24")]
	[Address(RVA = "0x131494", Offset = "0x131494", VA = "0x135494", Slot = "29")]
	protected override bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		return default;
	}

	[Token(Token = "0xB25")]
	[Address(RVA = "0x1316D0", Offset = "0x1316D0", VA = "0x1356D0", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0xB26")]
	[Address(RVA = "0x131720", Offset = "0x131720", VA = "0x135720", Slot = "21")]
	public override void OnAttack()
	{
	}
}
