using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000172")]
public class Mutalisk : Enemy
{
	[Token(Token = "0x40009CE")]
	public const float FLY_HEIGHT = 2.4f;

	[Token(Token = "0x40009CF")]
	[FieldOffset(Offset = "0x0")]
	public static int ShotAttackDamage;

	[Token(Token = "0x40009D0")]
	[FieldOffset(Offset = "0x4")]
	public static int ShotAreaDamage;

	[Token(Token = "0x40009D1")]
	[FieldOffset(Offset = "0x8")]
	public static float ShotExplodeRadius;

	[Token(Token = "0x40009D2")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x40009D3")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x40009D4")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x6000B42")]
	[Address(RVA = "0x42F764", Offset = "0x42F764", VA = "0x42F764")]
	public Mutalisk()
	{
	}

	[Token(Token = "0x6000B43")]
	[Address(RVA = "0x42F810", Offset = "0x42F810", VA = "0x42F810")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x6000B44")]
	[Address(RVA = "0x42F8A4", Offset = "0x42F8A4", VA = "0x42F8A4", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000B45")]
	[Address(RVA = "0x42FA14", Offset = "0x42FA14", VA = "0x42FA14", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000B46")]
	[Address(RVA = "0x42FCDC", Offset = "0x42FCDC", VA = "0x42FCDC", Slot = "8")]
	public override void SetInGrave(bool inGrave)
	{
	}

	[Token(Token = "0x6000B47")]
	[Address(RVA = "0x42FFEC", Offset = "0x42FFEC", VA = "0x42FFEC", Slot = "9")]
	public override bool MoveFromGrave(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000B48")]
	[Address(RVA = "0x430178", Offset = "0x430178", VA = "0x430178", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000B49")]
	[Address(RVA = "0x4308E4", Offset = "0x4308E4", VA = "0x4308E4", Slot = "30")]
	public override void FindPath()
	{
	}

	[Token(Token = "0x6000B4A")]
	[Address(RVA = "0x43122C", Offset = "0x43122C", VA = "0x43122C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000B4B")]
	[Address(RVA = "0x431530", Offset = "0x431530", VA = "0x431530", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0x6000B4C")]
	[Address(RVA = "0x4315A0", Offset = "0x4315A0", VA = "0x4315A0", Slot = "38")]
	public override Vector3 GetGround()
	{
		return default;
	}

	[Token(Token = "0x6000B4D")]
	[Address(RVA = "0x4318DC", Offset = "0x4318DC", VA = "0x4318DC", Slot = "21")]
	public override void OnAttack()
	{
	}
}
