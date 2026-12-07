using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AutoRocketLauncher : Weapon
{
	[Token(Token = "0x0")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected AlphaAnimationScript aas;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected Transform gunfire02;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected Transform gunfire03;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected int shootCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x118")]
	protected float lastAutoShootTime;

	[Token(Token = "0x0")]
	public override int BulletCount
	{
		[Token(Token = "0x1DA0")]
		[Address(RVA = "0xADA58", Offset = "0xADA58", VA = "0xB1A58", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1DA1")]
		[Address(RVA = "0xADA9C", Offset = "0xADA9C", VA = "0xB1A9C", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1D9B")]
	[Address(RVA = "0xAD9A4", Offset = "0xAD9A4", VA = "0xB19A4")]
	public AutoRocketLauncher()
	{
	}

	[Token(Token = "0x1D9C")]
	[Address(RVA = "0xAD9D0", Offset = "0xAD9D0", VA = "0xB19D0", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D9D")]
	[Address(RVA = "0xAD9D4", Offset = "0xAD9D4", VA = "0xB19D4", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1D9E")]
	[Address(RVA = "0xADA14", Offset = "0xADA14", VA = "0xB1A14", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1D9F")]
	[Address(RVA = "0xADA54", Offset = "0xADA54", VA = "0xB1A54", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1DA2")]
	[Address(RVA = "0xADAE4", Offset = "0xADAE4", VA = "0xB1AE4", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1DA3")]
	[Address(RVA = "0xADB04", Offset = "0xADB04", VA = "0xB1B04", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1DA4")]
	[Address(RVA = "0xADC74", Offset = "0xADC74", VA = "0xB1C74", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1DA5")]
	[Address(RVA = "0xADCF4", Offset = "0xADCF4", VA = "0xB1CF4")]
	public void Shoot(int shootIndex)
	{
	}

	[Token(Token = "0x1DA6")]
	[Address(RVA = "0xAE2D0", Offset = "0xAE2D0", VA = "0xB22D0", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1DA7")]
	[Address(RVA = "0xAE31C", Offset = "0xAE31C", VA = "0xB231C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1DA8")]
	[Address(RVA = "0xAE35C", Offset = "0xAE35C", VA = "0xB235C", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
