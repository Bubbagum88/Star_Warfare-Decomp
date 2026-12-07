using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Worm : Enemy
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
	protected GameObject defentObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x204")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x208")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20C")]
	protected Timer showDefentTimer;

	[Token(Token = "0xCBD")]
	[Address(RVA = "0x147D1C", Offset = "0x147D1C", VA = "0x14BD1C")]
	public Worm()
	{
	}

	[Token(Token = "0xCBE")]
	[Address(RVA = "0x147E48", Offset = "0x147E48", VA = "0x14BE48")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0xCBF")]
	[Address(RVA = "0x147EB0", Offset = "0x147EB0", VA = "0x14BEB0", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xCC0")]
	[Address(RVA = "0x147F28", Offset = "0x147F28", VA = "0x14BF28", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xCC1")]
	[Address(RVA = "0x148270", Offset = "0x148270", VA = "0x14C270", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xCC2")]
	[Address(RVA = "0x1483D0", Offset = "0x1483D0", VA = "0x14C3D0", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xCC3")]
	[Address(RVA = "0x1483D8", Offset = "0x1483D8", VA = "0x14C3D8", Slot = "21")]
	public override void OnAttack()
	{
	}

	[Token(Token = "0xCC4")]
	[Address(RVA = "0x14846C", Offset = "0x14846C", VA = "0x14C46C", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0xCC5")]
	[Address(RVA = "0x1487EC", Offset = "0x1487EC", VA = "0x14C7EC", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0xCC6")]
	[Address(RVA = "0x1488F4", Offset = "0x1488F4", VA = "0x14C8F4", Slot = "39")]
	public override bool NeedShowDefent()
	{
		return default;
	}

	[Token(Token = "0xCC7")]
	[Address(RVA = "0x14802C", Offset = "0x14802C", VA = "0x14C02C")]
	public void CreateDefent()
	{
	}

	[Token(Token = "0xCC8")]
	[Address(RVA = "0x148584", Offset = "0x148584", VA = "0x14C584")]
	public void ShowDefent()
	{
	}
}
