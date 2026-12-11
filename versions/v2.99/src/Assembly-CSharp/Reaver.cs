using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000173")]
public class Reaver : Enemy
{
	[Token(Token = "0x40009D5")]
	[FieldOffset(Offset = "0x0")]
	public static int ShotAttackDamage;

	[Token(Token = "0x40009D6")]
	[FieldOffset(Offset = "0x4")]
	public static int ShotAreaDamage;

	[Token(Token = "0x40009D7")]
	[FieldOffset(Offset = "0x8")]
	public static float ShotExplodeRadius;

	[Token(Token = "0x40009D8")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x40009D9")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x40009DA")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x40009DB")]
	[FieldOffset(Offset = "0x204")]
	protected float lastGotHitStateTime;

	[Token(Token = "0x6000B4E")]
	[Address(RVA = "0x32BF10", Offset = "0x32BF10", VA = "0x32BF10")]
	public Reaver()
	{
	}

	[Token(Token = "0x6000B4F")]
	[Address(RVA = "0x32BFBC", Offset = "0x32BFBC", VA = "0x32BFBC")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x6000B50")]
	[Address(RVA = "0x32C050", Offset = "0x32C050", VA = "0x32C050", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000B51")]
	[Address(RVA = "0x32C104", Offset = "0x32C104", VA = "0x32C104", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000B52")]
	[Address(RVA = "0x32C2F4", Offset = "0x32C2F4", VA = "0x32C2F4", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000B53")]
	[Address(RVA = "0x32CBA8", Offset = "0x32CBA8", VA = "0x32CBA8", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000B54")]
	[Address(RVA = "0x32CD1C", Offset = "0x32CD1C", VA = "0x32CD1C", Slot = "19")]
	public override void SetCriticalAttack(bool criticalAttack)
	{
	}

	[Token(Token = "0x6000B55")]
	[Address(RVA = "0x32CD28", Offset = "0x32CD28", VA = "0x32CD28", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x6000B56")]
	[Address(RVA = "0x32CF1C", Offset = "0x32CF1C", VA = "0x32CF1C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000B57")]
	[Address(RVA = "0x32CF24", Offset = "0x32CF24", VA = "0x32CF24", Slot = "29")]
	protected override bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		return default;
	}

	[Token(Token = "0x6000B58")]
	[Address(RVA = "0x32D270", Offset = "0x32D270", VA = "0x32D270", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0x6000B59")]
	[Address(RVA = "0x32D2E0", Offset = "0x32D2E0", VA = "0x32D2E0", Slot = "21")]
	public override void OnAttack()
	{
	}
}
