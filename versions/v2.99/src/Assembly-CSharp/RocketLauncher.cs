using Il2CppDummyDll;

[Token(Token = "0x2000477")]
public class RocketLauncher : Weapon
{
	[Token(Token = "0x4001E63")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001E64")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001E65")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x4001E66")]
	[FieldOffset(Offset = "0x108")]
	protected AlphaAnimationScript aas;

	[Token(Token = "0x17000290")]
	public override int BulletCount
	{
		[Token(Token = "0x6001E88")]
		[Address(RVA = "0x1B64A8", Offset = "0x1B64A8", VA = "0x1B64A8", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001E89")]
		[Address(RVA = "0x1B650C", Offset = "0x1B650C", VA = "0x1B650C", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001E83")]
	[Address(RVA = "0x1B63A0", Offset = "0x1B63A0", VA = "0x1B63A0")]
	public RocketLauncher()
	{
	}

	[Token(Token = "0x6001E84")]
	[Address(RVA = "0x1B63E0", Offset = "0x1B63E0", VA = "0x1B63E0", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E85")]
	[Address(RVA = "0x1B63E8", Offset = "0x1B63E8", VA = "0x1B63E8", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E86")]
	[Address(RVA = "0x1B6444", Offset = "0x1B6444", VA = "0x1B6444", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E87")]
	[Address(RVA = "0x1B64A0", Offset = "0x1B64A0", VA = "0x1B64A0", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001E8A")]
	[Address(RVA = "0x1B6570", Offset = "0x1B6570", VA = "0x1B6570", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001E8B")]
	[Address(RVA = "0x1B659C", Offset = "0x1B659C", VA = "0x1B659C", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E8C")]
	[Address(RVA = "0x1B66F0", Offset = "0x1B66F0", VA = "0x1B66F0", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E8D")]
	[Address(RVA = "0x1B6768", Offset = "0x1B6768", VA = "0x1B6768", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E8E")]
	[Address(RVA = "0x1B67C0", Offset = "0x1B67C0", VA = "0x1B67C0", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001E8F")]
	[Address(RVA = "0x1B7580", Offset = "0x1B7580", VA = "0x1B7580")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x6001E90")]
	[Address(RVA = "0x1B7320", Offset = "0x1B7320", VA = "0x1B7320")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x6001E91")]
	[Address(RVA = "0x1B779C", Offset = "0x1B779C", VA = "0x1B779C", Slot = "5")]
	public override void StopFire()
	{
	}
}
