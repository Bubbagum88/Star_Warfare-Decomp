using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GrenadeLauncher : Weapon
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
	public override int BulletCount
	{
		[Token(Token = "0x1DDD")]
		[Address(RVA = "0xB2BE0", Offset = "0xB2BE0", VA = "0xB6BE0", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1DDE")]
		[Address(RVA = "0xB2BE4", Offset = "0xB2BE4", VA = "0xB6BE4", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1DD8")]
	[Address(RVA = "0xB2B2C", Offset = "0xB2B2C", VA = "0xB6B2C")]
	public GrenadeLauncher()
	{
	}

	[Token(Token = "0x1DD9")]
	[Address(RVA = "0xB2B58", Offset = "0xB2B58", VA = "0xB6B58", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1DDA")]
	[Address(RVA = "0xB2B5C", Offset = "0xB2B5C", VA = "0xB6B5C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1DDB")]
	[Address(RVA = "0xB2B9C", Offset = "0xB2B9C", VA = "0xB6B9C", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1DDC")]
	[Address(RVA = "0xB2BDC", Offset = "0xB2BDC", VA = "0xB6BDC", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1DDF")]
	[Address(RVA = "0xB2C2C", Offset = "0xB2C2C", VA = "0xB6C2C", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1DE0")]
	[Address(RVA = "0xB2C48", Offset = "0xB2C48", VA = "0xB6C48", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1DE1")]
	[Address(RVA = "0xB2C50", Offset = "0xB2C50", VA = "0xB6C50", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1DE2")]
	[Address(RVA = "0xB2C9C", Offset = "0xB2C9C", VA = "0xB6C9C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1DE3")]
	[Address(RVA = "0xB2CDC", Offset = "0xB2CDC", VA = "0xB6CDC", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
