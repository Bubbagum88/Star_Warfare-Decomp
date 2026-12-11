using Il2CppDummyDll;

[Token(Token = "0x200048A")]
public class WeaponTheArrow : Weapon
{
	[Token(Token = "0x4001F5D")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001F5E")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001F5F")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x170002B3")]
	public override int BulletCount
	{
		[Token(Token = "0x6001F90")]
		[Address(RVA = "0x2D6E30", Offset = "0x2D6E30", VA = "0x2D6E30", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001F91")]
		[Address(RVA = "0x2D6E94", Offset = "0x2D6E94", VA = "0x2D6E94", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001F8B")]
	[Address(RVA = "0x2D6C50", Offset = "0x2D6C50", VA = "0x2D6C50")]
	public WeaponTheArrow()
	{
	}

	[Token(Token = "0x6001F8C")]
	[Address(RVA = "0x2D6D68", Offset = "0x2D6D68", VA = "0x2D6D68", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001F8D")]
	[Address(RVA = "0x2D6D70", Offset = "0x2D6D70", VA = "0x2D6D70", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001F8E")]
	[Address(RVA = "0x2D6DCC", Offset = "0x2D6DCC", VA = "0x2D6DCC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001F8F")]
	[Address(RVA = "0x2D6E28", Offset = "0x2D6E28", VA = "0x2D6E28", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001F92")]
	[Address(RVA = "0x2D6EF8", Offset = "0x2D6EF8", VA = "0x2D6EF8", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001F93")]
	[Address(RVA = "0x2D719C", Offset = "0x2D719C", VA = "0x2D719C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001F94")]
	[Address(RVA = "0x2D7210", Offset = "0x2D7210", VA = "0x2D7210", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001F95")]
	[Address(RVA = "0x2D7264", Offset = "0x2D7264", VA = "0x2D7264", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001F96")]
	[Address(RVA = "0x2D7334", Offset = "0x2D7334", VA = "0x2D7334", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001F97")]
	[Address(RVA = "0x2D7464", Offset = "0x2D7464", VA = "0x2D7464", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001F98")]
	[Address(RVA = "0x2D8438", Offset = "0x2D8438", VA = "0x2D8438")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x6001F99")]
	[Address(RVA = "0x2D81D8", Offset = "0x2D81D8", VA = "0x2D81D8")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x6001F9A")]
	[Address(RVA = "0x2D8654", Offset = "0x2D8654", VA = "0x2D8654", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001F9B")]
	[Address(RVA = "0x2D8684", Offset = "0x2D8684", VA = "0x2D8684", Slot = "5")]
	public override void StopFire()
	{
	}
}
