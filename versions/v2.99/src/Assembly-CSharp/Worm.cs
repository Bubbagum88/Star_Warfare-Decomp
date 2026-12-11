using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001EF")]
public class Worm : Enemy
{
	[Token(Token = "0x4000A9A")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x4000A9B")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x4000A9C")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x4000A9D")]
	[FieldOffset(Offset = "0x204")]
	protected GameObject defentObj;

	[Token(Token = "0x4000A9E")]
	[FieldOffset(Offset = "0x208")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x4000A9F")]
	[FieldOffset(Offset = "0x20C")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x4000AA0")]
	[FieldOffset(Offset = "0x210")]
	protected Timer showDefentTimer;

	[Token(Token = "0x6000D56")]
	[Address(RVA = "0xB30BAC", Offset = "0xB30BAC", VA = "0xB30BAC")]
	public Worm()
	{
	}

	[Token(Token = "0x6000D57")]
	[Address(RVA = "0xB30CCC", Offset = "0xB30CCC", VA = "0xB30CCC")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x6000D58")]
	[Address(RVA = "0xB30D60", Offset = "0xB30D60", VA = "0xB30D60", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000D59")]
	[Address(RVA = "0xB30E14", Offset = "0xB30E14", VA = "0xB30E14", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000D5A")]
	[Address(RVA = "0xB31314", Offset = "0xB31314", VA = "0xB31314", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000D5B")]
	[Address(RVA = "0xB31598", Offset = "0xB31598", VA = "0xB31598", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000D5C")]
	[Address(RVA = "0xB315A0", Offset = "0xB315A0", VA = "0xB315A0", Slot = "21")]
	public override void OnAttack()
	{
	}

	[Token(Token = "0x6000D5D")]
	[Address(RVA = "0xB3166C", Offset = "0xB3166C", VA = "0xB3166C", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000D5E")]
	[Address(RVA = "0xB31C3C", Offset = "0xB31C3C", VA = "0xB31C3C", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x6000D5F")]
	[Address(RVA = "0xB31E1C", Offset = "0xB31E1C", VA = "0xB31E1C", Slot = "39")]
	public override bool NeedShowDefent()
	{
		return default;
	}

	[Token(Token = "0x6000D60")]
	[Address(RVA = "0xB30FC4", Offset = "0xB30FC4", VA = "0xB30FC4")]
	public void CreateDefent()
	{
	}

	[Token(Token = "0x6000D61")]
	[Address(RVA = "0xB317E8", Offset = "0xB317E8", VA = "0xB317E8")]
	public void ShowDefent()
	{
	}
}
