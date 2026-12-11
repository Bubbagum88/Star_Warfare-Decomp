using Il2CppDummyDll;

[Token(Token = "0x2000459")]
public class AutoBow : Weapon
{
	[Token(Token = "0x4001D64")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001D65")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001D66")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x17000283")]
	public override int BulletCount
	{
		[Token(Token = "0x6001D7E")]
		[Address(RVA = "0x3FD224", Offset = "0x3FD224", VA = "0x3FD224", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001D7F")]
		[Address(RVA = "0x3FD288", Offset = "0x3FD288", VA = "0x3FD288", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001D79")]
	[Address(RVA = "0x3FD11C", Offset = "0x3FD11C", VA = "0x3FD11C")]
	public AutoBow()
	{
	}

	[Token(Token = "0x6001D7A")]
	[Address(RVA = "0x3FD15C", Offset = "0x3FD15C", VA = "0x3FD15C", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D7B")]
	[Address(RVA = "0x3FD164", Offset = "0x3FD164", VA = "0x3FD164", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001D7C")]
	[Address(RVA = "0x3FD1C0", Offset = "0x3FD1C0", VA = "0x3FD1C0", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001D7D")]
	[Address(RVA = "0x3FD21C", Offset = "0x3FD21C", VA = "0x3FD21C", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001D80")]
	[Address(RVA = "0x3FD2EC", Offset = "0x3FD2EC", VA = "0x3FD2EC", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001D81")]
	[Address(RVA = "0x3FD5A0", Offset = "0x3FD5A0", VA = "0x3FD5A0", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001D82")]
	[Address(RVA = "0x3FD618", Offset = "0x3FD618", VA = "0x3FD618", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001D83")]
	[Address(RVA = "0x3FD670", Offset = "0x3FD670", VA = "0x3FD670", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001D84")]
	[Address(RVA = "0x3FE7E0", Offset = "0x3FE7E0", VA = "0x3FE7E0")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x6001D85")]
	[Address(RVA = "0x3FE580", Offset = "0x3FE580", VA = "0x3FE580")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x6001D86")]
	[Address(RVA = "0x3FE9FC", Offset = "0x3FE9FC", VA = "0x3FE9FC", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001D87")]
	[Address(RVA = "0x3FEA30", Offset = "0x3FEA30", VA = "0x3FEA30", Slot = "5")]
	public override void StopFire()
	{
	}
}
