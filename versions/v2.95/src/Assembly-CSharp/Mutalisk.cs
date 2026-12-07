using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Mutalisk : Enemy
{
	[Token(Token = "0x0")]
	public const float FLY_HEIGHT = 2.4f;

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

	[Token(Token = "0xAA9")]
	[Address(RVA = "0x129E14", Offset = "0x129E14", VA = "0x12DE14")]
	public Mutalisk()
	{
	}

	[Token(Token = "0xAAA")]
	[Address(RVA = "0x129EA4", Offset = "0x129EA4", VA = "0x12DEA4")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0xAAB")]
	[Address(RVA = "0x129F0C", Offset = "0x129F0C", VA = "0x12DF0C", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xAAC")]
	[Address(RVA = "0x129FB8", Offset = "0x129FB8", VA = "0x12DFB8", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xAAD")]
	[Address(RVA = "0x12A13C", Offset = "0x12A13C", VA = "0x12E13C", Slot = "8")]
	public override void SetInGrave(bool inGrave)
	{
	}

	[Token(Token = "0xAAE")]
	[Address(RVA = "0x12A2B4", Offset = "0x12A2B4", VA = "0x12E2B4", Slot = "9")]
	public override bool MoveFromGrave(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0xAAF")]
	[Address(RVA = "0x12A390", Offset = "0x12A390", VA = "0x12E390", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xAB0")]
	[Address(RVA = "0x12A840", Offset = "0x12A840", VA = "0x12E840", Slot = "30")]
	public override void FindPath()
	{
	}

	[Token(Token = "0xAB1")]
	[Address(RVA = "0x12AD8C", Offset = "0x12AD8C", VA = "0x12ED8C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xAB2")]
	[Address(RVA = "0x12AF20", Offset = "0x12AF20", VA = "0x12EF20", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0xAB3")]
	[Address(RVA = "0x12AF70", Offset = "0x12AF70", VA = "0x12EF70", Slot = "38")]
	public override Vector3 GetGround()
	{
		return default;
	}

	[Token(Token = "0xAB4")]
	[Address(RVA = "0x12B184", Offset = "0x12B184", VA = "0x12F184", Slot = "21")]
	public override void OnAttack()
	{
	}
}
