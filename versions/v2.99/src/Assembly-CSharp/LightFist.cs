using Il2CppDummyDll;

[Token(Token = "0x200046D")]
public class LightFist : Weapon
{
	[Token(Token = "0x4001E0F")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001E10")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001E11")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x1700028E")]
	public override int BulletCount
	{
		[Token(Token = "0x6001E23")]
		[Address(RVA = "0x2068EC", Offset = "0x2068EC", VA = "0x2068EC", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001E24")]
		[Address(RVA = "0x206950", Offset = "0x206950", VA = "0x206950", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001E1E")]
	[Address(RVA = "0x2067E4", Offset = "0x2067E4", VA = "0x2067E4")]
	public LightFist()
	{
	}

	[Token(Token = "0x6001E1F")]
	[Address(RVA = "0x206824", Offset = "0x206824", VA = "0x206824", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E20")]
	[Address(RVA = "0x20682C", Offset = "0x20682C", VA = "0x20682C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E21")]
	[Address(RVA = "0x206888", Offset = "0x206888", VA = "0x206888", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E22")]
	[Address(RVA = "0x2068E4", Offset = "0x2068E4", VA = "0x2068E4", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001E25")]
	[Address(RVA = "0x2069B4", Offset = "0x2069B4", VA = "0x2069B4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E26")]
	[Address(RVA = "0x206C68", Offset = "0x206C68", VA = "0x206C68", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E27")]
	[Address(RVA = "0x206CE0", Offset = "0x206CE0", VA = "0x206CE0", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E28")]
	[Address(RVA = "0x206D38", Offset = "0x206D38", VA = "0x206D38", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001E29")]
	[Address(RVA = "0x206F50", Offset = "0x206F50", VA = "0x206F50", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001E2A")]
	[Address(RVA = "0x2071C8", Offset = "0x2071C8", VA = "0x2071C8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001E2B")]
	[Address(RVA = "0x2081F0", Offset = "0x2081F0", VA = "0x2081F0")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x6001E2C")]
	[Address(RVA = "0x207F44", Offset = "0x207F44", VA = "0x207F44")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x6001E2D")]
	[Address(RVA = "0x20840C", Offset = "0x20840C", VA = "0x20840C", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001E2E")]
	[Address(RVA = "0x208440", Offset = "0x208440", VA = "0x208440", Slot = "5")]
	public override void StopFire()
	{
	}
}
