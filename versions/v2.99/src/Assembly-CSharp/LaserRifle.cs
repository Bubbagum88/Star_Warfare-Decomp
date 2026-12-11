using Il2CppDummyDll;

[Token(Token = "0x2000469")]
public class LaserRifle : Weapon
{
	[Token(Token = "0x4001DEF")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x4001DF0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x6001DF8")]
	[Address(RVA = "0x200E6C", Offset = "0x200E6C", VA = "0x200E6C")]
	public LaserRifle()
	{
	}

	[Token(Token = "0x6001DF9")]
	[Address(RVA = "0x200E74", Offset = "0x200E74", VA = "0x200E74", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001DFA")]
	[Address(RVA = "0x200E7C", Offset = "0x200E7C", VA = "0x200E7C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001DFB")]
	[Address(RVA = "0x200ED8", Offset = "0x200ED8", VA = "0x200ED8", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001DFC")]
	[Address(RVA = "0x200F34", Offset = "0x200F34", VA = "0x200F34", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001DFD")]
	[Address(RVA = "0x2012CC", Offset = "0x2012CC", VA = "0x2012CC", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001DFE")]
	[Address(RVA = "0x201344", Offset = "0x201344", VA = "0x201344", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001DFF")]
	[Address(RVA = "0x20139C", Offset = "0x20139C", VA = "0x20139C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001E00")]
	[Address(RVA = "0x2013A0", Offset = "0x2013A0", VA = "0x2013A0", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001E01")]
	[Address(RVA = "0x2013D8", Offset = "0x2013D8", VA = "0x2013D8", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001E02")]
	[Address(RVA = "0x2014E0", Offset = "0x2014E0", VA = "0x2014E0", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x6001E03")]
	[Address(RVA = "0x2015F4", Offset = "0x2015F4", VA = "0x2015F4", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001E04")]
	[Address(RVA = "0x201CC4", Offset = "0x201CC4", VA = "0x201CC4", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
