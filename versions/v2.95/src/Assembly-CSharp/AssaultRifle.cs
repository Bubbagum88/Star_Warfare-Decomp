using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AssaultRifle : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x1D7E")]
	[Address(RVA = "0xAB138", Offset = "0xAB138", VA = "0xAF138")]
	public AssaultRifle()
	{
	}

	[Token(Token = "0x1D7F")]
	[Address(RVA = "0xAB140", Offset = "0xAB140", VA = "0xAF140", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D80")]
	[Address(RVA = "0xAB144", Offset = "0xAB144", VA = "0xAF144", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1D81")]
	[Address(RVA = "0xAB184", Offset = "0xAB184", VA = "0xAF184", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1D82")]
	[Address(RVA = "0xAB1C4", Offset = "0xAB1C4", VA = "0xAF1C4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1D83")]
	[Address(RVA = "0xAB438", Offset = "0xAB438", VA = "0xAF438", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1D84")]
	[Address(RVA = "0xAB484", Offset = "0xAB484", VA = "0xAF484", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1D85")]
	[Address(RVA = "0xAB4C4", Offset = "0xAB4C4", VA = "0xAF4C4", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1D86")]
	[Address(RVA = "0xAB4C8", Offset = "0xAB4C8", VA = "0xAF4C8", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1D87")]
	[Address(RVA = "0xAB4F0", Offset = "0xAB4F0", VA = "0xAF4F0", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1D88")]
	[Address(RVA = "0xAB540", Offset = "0xAB540", VA = "0xAF540", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1D89")]
	[Address(RVA = "0xAB548", Offset = "0xAB548", VA = "0xAF548", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x1D8A")]
	[Address(RVA = "0xAB664", Offset = "0xAB664", VA = "0xAF664", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1D8B")]
	[Address(RVA = "0xAB9F4", Offset = "0xAB9F4", VA = "0xAF9F4", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
