using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000179")]
public class Scorpion : Enemy
{
	[Token(Token = "0x4000A28")]
	[FieldOffset(Offset = "0x0")]
	public static int ShotAttackDamage;

	[Token(Token = "0x4000A29")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x4000A2A")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x4000A2B")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x6000BB7")]
	[Address(RVA = "0x1CA614", Offset = "0x1CA614", VA = "0x1CA614")]
	public Scorpion()
	{
	}

	[Token(Token = "0x6000BB8")]
	[Address(RVA = "0x1CA6C0", Offset = "0x1CA6C0", VA = "0x1CA6C0")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x6000BB9")]
	[Address(RVA = "0x1CA754", Offset = "0x1CA754", VA = "0x1CA754", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000BBA")]
	[Address(RVA = "0x1CA808", Offset = "0x1CA808", VA = "0x1CA808", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000BBB")]
	[Address(RVA = "0x1CA974", Offset = "0x1CA974", VA = "0x1CA974", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000BBC")]
	[Address(RVA = "0x1CB1B0", Offset = "0x1CB1B0", VA = "0x1CB1B0", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000BBD")]
	[Address(RVA = "0x1CB1B8", Offset = "0x1CB1B8", VA = "0x1CB1B8", Slot = "29")]
	protected override bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		return default;
	}

	[Token(Token = "0x6000BBE")]
	[Address(RVA = "0x1CB504", Offset = "0x1CB504", VA = "0x1CB504", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0x6000BBF")]
	[Address(RVA = "0x1CB574", Offset = "0x1CB574", VA = "0x1CB574", Slot = "21")]
	public override void OnAttack()
	{
	}
}
