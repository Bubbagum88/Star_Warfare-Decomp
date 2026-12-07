using Il2CppDummyDll;

[Token(Token = "0x0")]
public class LightBow : Weapon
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
	public override int BulletCount
	{
		[Token(Token = "0x1E25")]
		[Address(RVA = "0xBBB9C", Offset = "0xBBB9C", VA = "0xBFB9C", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1E26")]
		[Address(RVA = "0xBBBE0", Offset = "0xBBBE0", VA = "0xBFBE0", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1E20")]
	[Address(RVA = "0xBBAE8", Offset = "0xBBAE8", VA = "0xBFAE8")]
	public LightBow()
	{
	}

	[Token(Token = "0x1E21")]
	[Address(RVA = "0xBBB14", Offset = "0xBBB14", VA = "0xBFB14", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E22")]
	[Address(RVA = "0xBBB18", Offset = "0xBBB18", VA = "0xBFB18", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E23")]
	[Address(RVA = "0xBBB58", Offset = "0xBBB58", VA = "0xBFB58", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E24")]
	[Address(RVA = "0xBBB98", Offset = "0xBBB98", VA = "0xBFB98", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1E27")]
	[Address(RVA = "0xBBC28", Offset = "0xBBC28", VA = "0xBFC28", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1E28")]
	[Address(RVA = "0xBBDB0", Offset = "0xBBDB0", VA = "0xBFDB0", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1E29")]
	[Address(RVA = "0xBBDFC", Offset = "0xBBDFC", VA = "0xBFDFC", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1E2A")]
	[Address(RVA = "0xBBE3C", Offset = "0xBBE3C", VA = "0xBFE3C", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1E2B")]
	[Address(RVA = "0xBBEC4", Offset = "0xBBEC4", VA = "0xBFEC4", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1E2C")]
	[Address(RVA = "0xBBF70", Offset = "0xBBF70", VA = "0xBFF70", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1E2D")]
	[Address(RVA = "0xBCAF4", Offset = "0xBCAF4", VA = "0xC0AF4")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x1E2E")]
	[Address(RVA = "0xBC7AC", Offset = "0xBC7AC", VA = "0xC07AC")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x1E2F")]
	[Address(RVA = "0xBCC58", Offset = "0xBCC58", VA = "0xC0C58", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1E30")]
	[Address(RVA = "0xBCC78", Offset = "0xBCC78", VA = "0xC0C78", Slot = "5")]
	public override void StopFire()
	{
	}
}
