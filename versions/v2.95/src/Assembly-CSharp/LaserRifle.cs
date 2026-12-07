using Il2CppDummyDll;

[Token(Token = "0x0")]
public class LaserRifle : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x1E0B")]
	[Address(RVA = "0xB9A3C", Offset = "0xB9A3C", VA = "0xBDA3C")]
	public LaserRifle()
	{
	}

	[Token(Token = "0x1E0C")]
	[Address(RVA = "0xB9A44", Offset = "0xB9A44", VA = "0xBDA44", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E0D")]
	[Address(RVA = "0xB9A48", Offset = "0xB9A48", VA = "0xBDA48", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E0E")]
	[Address(RVA = "0xB9A88", Offset = "0xB9A88", VA = "0xBDA88", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E0F")]
	[Address(RVA = "0xB9AC8", Offset = "0xB9AC8", VA = "0xBDAC8", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1E10")]
	[Address(RVA = "0xB9D3C", Offset = "0xB9D3C", VA = "0xBDD3C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1E11")]
	[Address(RVA = "0xB9D88", Offset = "0xB9D88", VA = "0xBDD88", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1E12")]
	[Address(RVA = "0xB9DC8", Offset = "0xB9DC8", VA = "0xBDDC8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1E13")]
	[Address(RVA = "0xB9DCC", Offset = "0xB9DCC", VA = "0xBDDCC", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1E14")]
	[Address(RVA = "0xB9DF4", Offset = "0xB9DF4", VA = "0xBDDF4", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1E15")]
	[Address(RVA = "0xB9E44", Offset = "0xB9E44", VA = "0xBDE44", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x1E16")]
	[Address(RVA = "0xB9EE8", Offset = "0xB9EE8", VA = "0xBDEE8", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1E17")]
	[Address(RVA = "0xBA278", Offset = "0xBA278", VA = "0xBE278", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
