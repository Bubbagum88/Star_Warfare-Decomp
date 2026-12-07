using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RocketLauncher : Weapon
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
	public override int BulletCount
	{
		[Token(Token = "0x1E9F")]
		[Address(RVA = "0xCC728", Offset = "0xCC728", VA = "0xD0728", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1EA0")]
		[Address(RVA = "0xCC76C", Offset = "0xCC76C", VA = "0xD076C", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1E9A")]
	[Address(RVA = "0xCC674", Offset = "0xCC674", VA = "0xD0674")]
	public RocketLauncher()
	{
	}

	[Token(Token = "0x1E9B")]
	[Address(RVA = "0xCC6A0", Offset = "0xCC6A0", VA = "0xD06A0", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E9C")]
	[Address(RVA = "0xCC6A4", Offset = "0xCC6A4", VA = "0xD06A4", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E9D")]
	[Address(RVA = "0xCC6E4", Offset = "0xCC6E4", VA = "0xD06E4", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E9E")]
	[Address(RVA = "0xCC724", Offset = "0xCC724", VA = "0xD0724", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1EA1")]
	[Address(RVA = "0xCC7B4", Offset = "0xCC7B4", VA = "0xD07B4", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1EA2")]
	[Address(RVA = "0xCC7D4", Offset = "0xCC7D4", VA = "0xD07D4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1EA3")]
	[Address(RVA = "0xCC92C", Offset = "0xCC92C", VA = "0xD092C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1EA4")]
	[Address(RVA = "0xCC978", Offset = "0xCC978", VA = "0xD0978", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1EA5")]
	[Address(RVA = "0xCC9B8", Offset = "0xCC9B8", VA = "0xD09B8", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1EA6")]
	[Address(RVA = "0xCD390", Offset = "0xCD390", VA = "0xD1390")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x1EA7")]
	[Address(RVA = "0xCD048", Offset = "0xCD048", VA = "0xD1048")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x1EA8")]
	[Address(RVA = "0xCD4F4", Offset = "0xCD4F4", VA = "0xD14F4", Slot = "5")]
	public override void StopFire()
	{
	}
}
