using Il2CppDummyDll;

[Token(Token = "0x200046C")]
public class LightBow : Weapon
{
	[Token(Token = "0x4001E0C")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001E0D")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001E0E")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x1700028D")]
	public override int BulletCount
	{
		[Token(Token = "0x6001E12")]
		[Address(RVA = "0x204D58", Offset = "0x204D58", VA = "0x204D58", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001E13")]
		[Address(RVA = "0x204DBC", Offset = "0x204DBC", VA = "0x204DBC", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001E0D")]
	[Address(RVA = "0x204C50", Offset = "0x204C50", VA = "0x204C50")]
	public LightBow()
	{
	}

	[Token(Token = "0x6001E0E")]
	[Address(RVA = "0x204C90", Offset = "0x204C90", VA = "0x204C90", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E0F")]
	[Address(RVA = "0x204C98", Offset = "0x204C98", VA = "0x204C98", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E10")]
	[Address(RVA = "0x204CF4", Offset = "0x204CF4", VA = "0x204CF4", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E11")]
	[Address(RVA = "0x204D50", Offset = "0x204D50", VA = "0x204D50", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001E14")]
	[Address(RVA = "0x204E20", Offset = "0x204E20", VA = "0x204E20", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E15")]
	[Address(RVA = "0x2050D4", Offset = "0x2050D4", VA = "0x2050D4", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E16")]
	[Address(RVA = "0x20514C", Offset = "0x20514C", VA = "0x20514C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E17")]
	[Address(RVA = "0x2051A4", Offset = "0x2051A4", VA = "0x2051A4", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001E18")]
	[Address(RVA = "0x20537C", Offset = "0x20537C", VA = "0x20537C", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001E19")]
	[Address(RVA = "0x2055B4", Offset = "0x2055B4", VA = "0x2055B4", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001E1A")]
	[Address(RVA = "0x206590", Offset = "0x206590", VA = "0x206590")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x6001E1B")]
	[Address(RVA = "0x206330", Offset = "0x206330", VA = "0x206330")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x6001E1C")]
	[Address(RVA = "0x2067AC", Offset = "0x2067AC", VA = "0x2067AC", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001E1D")]
	[Address(RVA = "0x2067E0", Offset = "0x2067E0", VA = "0x2067E0", Slot = "5")]
	public override void StopFire()
	{
	}
}
