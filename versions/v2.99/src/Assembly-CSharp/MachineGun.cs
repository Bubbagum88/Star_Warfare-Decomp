using Il2CppDummyDll;

[Token(Token = "0x200046E")]
public class MachineGun : Weapon
{
	[Token(Token = "0x4001E12")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x4001E13")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x4001E14")]
	[FieldOffset(Offset = "0x10C")]
	protected float startFireTime;

	[Token(Token = "0x4001E15")]
	[FieldOffset(Offset = "0x110")]
	protected float stopFireTime;

	[Token(Token = "0x4001E16")]
	[FieldOffset(Offset = "0x114")]
	protected bool stopped;

	[Token(Token = "0x6001E2F")]
	[Address(RVA = "0x214800", Offset = "0x214800", VA = "0x214800")]
	public MachineGun()
	{
	}

	[Token(Token = "0x6001E30")]
	[Address(RVA = "0x214810", Offset = "0x214810", VA = "0x214810", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E31")]
	[Address(RVA = "0x214818", Offset = "0x214818", VA = "0x214818", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E32")]
	[Address(RVA = "0x214874", Offset = "0x214874", VA = "0x214874", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E33")]
	[Address(RVA = "0x2148D0", Offset = "0x2148D0", VA = "0x2148D0", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E34")]
	[Address(RVA = "0x214C34", Offset = "0x214C34", VA = "0x214C34", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E35")]
	[Address(RVA = "0x214CAC", Offset = "0x214CAC", VA = "0x214CAC", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E36")]
	[Address(RVA = "0x214D04", Offset = "0x214D04", VA = "0x214D04", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001E37")]
	[Address(RVA = "0x214D08", Offset = "0x214D08", VA = "0x214D08", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001E38")]
	[Address(RVA = "0x214D40", Offset = "0x214D40", VA = "0x214D40", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001E39")]
	[Address(RVA = "0x2150E0", Offset = "0x2150E0", VA = "0x2150E0", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001E3A")]
	[Address(RVA = "0x215134", Offset = "0x215134", VA = "0x215134", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001E3B")]
	[Address(RVA = "0x215188", Offset = "0x215188", VA = "0x215188", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001E3C")]
	[Address(RVA = "0x2159F4", Offset = "0x2159F4", VA = "0x2159F4", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
