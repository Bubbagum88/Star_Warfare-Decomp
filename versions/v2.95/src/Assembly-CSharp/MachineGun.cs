using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MachineGun : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected float startFireTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected float stopFireTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected bool stopped;

	[Token(Token = "0x1E42")]
	[Address(RVA = "0xBDE7C", Offset = "0xBDE7C", VA = "0xC1E7C")]
	public MachineGun()
	{
	}

	[Token(Token = "0x1E43")]
	[Address(RVA = "0xBDE88", Offset = "0xBDE88", VA = "0xC1E88", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E44")]
	[Address(RVA = "0xBDE8C", Offset = "0xBDE8C", VA = "0xC1E8C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E45")]
	[Address(RVA = "0xBDECC", Offset = "0xBDECC", VA = "0xC1ECC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E46")]
	[Address(RVA = "0xBDF0C", Offset = "0xBDF0C", VA = "0xC1F0C", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1E47")]
	[Address(RVA = "0xBE15C", Offset = "0xBE15C", VA = "0xC215C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1E48")]
	[Address(RVA = "0xBE1A8", Offset = "0xBE1A8", VA = "0xC21A8", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1E49")]
	[Address(RVA = "0xBE1E8", Offset = "0xBE1E8", VA = "0xC21E8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1E4A")]
	[Address(RVA = "0xBE1EC", Offset = "0xBE1EC", VA = "0xC21EC", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1E4B")]
	[Address(RVA = "0xBE214", Offset = "0xBE214", VA = "0xC2214", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1E4C")]
	[Address(RVA = "0xBE48C", Offset = "0xBE48C", VA = "0xC248C", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1E4D")]
	[Address(RVA = "0xBE4C4", Offset = "0xBE4C4", VA = "0xC24C4", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1E4E")]
	[Address(RVA = "0xBE500", Offset = "0xBE500", VA = "0xC2500", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1E4F")]
	[Address(RVA = "0xBE9C8", Offset = "0xBE9C8", VA = "0xC29C8", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
