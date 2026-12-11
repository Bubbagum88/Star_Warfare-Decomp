using Il2CppDummyDll;

[Token(Token = "0x2000458")]
public class AssaultRifle : Weapon
{
	[Token(Token = "0x4001D62")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x4001D63")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x6001D6B")]
	[Address(RVA = "0x3EEF84", Offset = "0x3EEF84", VA = "0x3EEF84")]
	public AssaultRifle()
	{
	}

	[Token(Token = "0x6001D6C")]
	[Address(RVA = "0x3EEF8C", Offset = "0x3EEF8C", VA = "0x3EEF8C", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D6D")]
	[Address(RVA = "0x3EEF94", Offset = "0x3EEF94", VA = "0x3EEF94", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001D6E")]
	[Address(RVA = "0x3EEFF0", Offset = "0x3EEFF0", VA = "0x3EEFF0", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001D6F")]
	[Address(RVA = "0x3EF04C", Offset = "0x3EF04C", VA = "0x3EF04C", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001D70")]
	[Address(RVA = "0x3EF3E4", Offset = "0x3EF3E4", VA = "0x3EF3E4", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001D71")]
	[Address(RVA = "0x3EF45C", Offset = "0x3EF45C", VA = "0x3EF45C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001D72")]
	[Address(RVA = "0x3EF4B4", Offset = "0x3EF4B4", VA = "0x3EF4B4", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001D73")]
	[Address(RVA = "0x3EF4B8", Offset = "0x3EF4B8", VA = "0x3EF4B8", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001D74")]
	[Address(RVA = "0x3EF4F0", Offset = "0x3EF4F0", VA = "0x3EF4F0", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001D75")]
	[Address(RVA = "0x3EF5F8", Offset = "0x3EF5F8", VA = "0x3EF5F8", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001D76")]
	[Address(RVA = "0x3EF600", Offset = "0x3EF600", VA = "0x3EF600", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x6001D77")]
	[Address(RVA = "0x3EF774", Offset = "0x3EF774", VA = "0x3EF774", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001D78")]
	[Address(RVA = "0x3EFE44", Offset = "0x3EFE44", VA = "0x3EFE44", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
