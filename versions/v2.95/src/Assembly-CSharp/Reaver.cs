using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Reaver : Enemy
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static int ShotAttackDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static int ShotAreaDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static float ShotExplodeRadius;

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
	protected float lastGotHitStateTime;

	[Token(Token = "0xAB5")]
	[Address(RVA = "0x12B218", Offset = "0x12B218", VA = "0x12F218")]
	public Reaver()
	{
	}

	[Token(Token = "0xAB6")]
	[Address(RVA = "0x12B2A8", Offset = "0x12B2A8", VA = "0x12F2A8")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0xAB7")]
	[Address(RVA = "0x12B310", Offset = "0x12B310", VA = "0x12F310", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xAB8")]
	[Address(RVA = "0x12B388", Offset = "0x12B388", VA = "0x12F388", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xAB9")]
	[Address(RVA = "0x12B4B4", Offset = "0x12B4B4", VA = "0x12F4B4", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xABA")]
	[Address(RVA = "0x12BA2C", Offset = "0x12BA2C", VA = "0x12FA2C", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0xABB")]
	[Address(RVA = "0x12BB30", Offset = "0x12BB30", VA = "0x12FB30", Slot = "19")]
	public override void SetCriticalAttack(bool criticalAttack)
	{
	}

	[Token(Token = "0xABC")]
	[Address(RVA = "0x12BB38", Offset = "0x12BB38", VA = "0x12FB38", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0xABD")]
	[Address(RVA = "0x12BC54", Offset = "0x12BC54", VA = "0x12FC54", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xABE")]
	[Address(RVA = "0x12BC5C", Offset = "0x12BC5C", VA = "0x12FC5C", Slot = "29")]
	protected override bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		return default;
	}

	[Token(Token = "0xABF")]
	[Address(RVA = "0x12BE98", Offset = "0x12BE98", VA = "0x12FE98", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0xAC0")]
	[Address(RVA = "0x12BEE8", Offset = "0x12BEE8", VA = "0x12FEE8", Slot = "21")]
	public override void OnAttack()
	{
	}
}
