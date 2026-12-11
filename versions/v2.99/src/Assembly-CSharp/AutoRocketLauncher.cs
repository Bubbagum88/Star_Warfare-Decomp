using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200045A")]
public class AutoRocketLauncher : Weapon
{
	[Token(Token = "0x4001D67")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001D68")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001D69")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x4001D6A")]
	[FieldOffset(Offset = "0x108")]
	protected AlphaAnimationScript aas;

	[Token(Token = "0x4001D6B")]
	[FieldOffset(Offset = "0x10C")]
	protected Transform gunfire02;

	[Token(Token = "0x4001D6C")]
	[FieldOffset(Offset = "0x110")]
	protected Transform gunfire03;

	[Token(Token = "0x4001D6D")]
	[FieldOffset(Offset = "0x114")]
	protected int shootCount;

	[Token(Token = "0x4001D6E")]
	[FieldOffset(Offset = "0x118")]
	protected float lastAutoShootTime;

	[Token(Token = "0x17000284")]
	public override int BulletCount
	{
		[Token(Token = "0x6001D8D")]
		[Address(RVA = "0x3FF030", Offset = "0x3FF030", VA = "0x3FF030", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001D8E")]
		[Address(RVA = "0x3FF094", Offset = "0x3FF094", VA = "0x3FF094", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001D88")]
	[Address(RVA = "0x3FEF28", Offset = "0x3FEF28", VA = "0x3FEF28")]
	public AutoRocketLauncher()
	{
	}

	[Token(Token = "0x6001D89")]
	[Address(RVA = "0x3FEF68", Offset = "0x3FEF68", VA = "0x3FEF68", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D8A")]
	[Address(RVA = "0x3FEF70", Offset = "0x3FEF70", VA = "0x3FEF70", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001D8B")]
	[Address(RVA = "0x3FEFCC", Offset = "0x3FEFCC", VA = "0x3FEFCC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001D8C")]
	[Address(RVA = "0x3FF028", Offset = "0x3FF028", VA = "0x3FF028", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001D8F")]
	[Address(RVA = "0x3FF0F8", Offset = "0x3FF0F8", VA = "0x3FF0F8", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001D90")]
	[Address(RVA = "0x3FF124", Offset = "0x3FF124", VA = "0x3FF124", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001D91")]
	[Address(RVA = "0x3FF2CC", Offset = "0x3FF2CC", VA = "0x3FF2CC", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001D92")]
	[Address(RVA = "0x3FF378", Offset = "0x3FF378", VA = "0x3FF378")]
	public void Shoot(int shootIndex)
	{
	}

	[Token(Token = "0x6001D93")]
	[Address(RVA = "0x3FFCA4", Offset = "0x3FFCA4", VA = "0x3FFCA4", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001D94")]
	[Address(RVA = "0x3FFD1C", Offset = "0x3FFD1C", VA = "0x3FFD1C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001D95")]
	[Address(RVA = "0x3FFD74", Offset = "0x3FFD74", VA = "0x3FFD74", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
