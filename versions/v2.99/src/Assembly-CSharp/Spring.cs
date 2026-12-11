using Il2CppDummyDll;

[Token(Token = "0x200047D")]
public class Spring : Weapon
{
	[Token(Token = "0x4001E97")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001E98")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001E99")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x4001E9A")]
	[FieldOffset(Offset = "0x108")]
	protected float life;

	[Token(Token = "0x4001E9B")]
	[FieldOffset(Offset = "0x10C")]
	protected AlphaAnimationScript aas;

	[Token(Token = "0x6001ED0")]
	[Address(RVA = "0x108768", Offset = "0x108768", VA = "0x108768")]
	public Spring()
	{
	}

	[Token(Token = "0x6001ED1")]
	[Address(RVA = "0x108788", Offset = "0x108788", VA = "0x108788", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001ED2")]
	[Address(RVA = "0x108790", Offset = "0x108790", VA = "0x108790", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001ED3")]
	[Address(RVA = "0x1087EC", Offset = "0x1087EC", VA = "0x1087EC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001ED4")]
	[Address(RVA = "0x108848", Offset = "0x108848", VA = "0x108848", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001ED5")]
	[Address(RVA = "0x108850", Offset = "0x108850", VA = "0x108850", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001ED6")]
	[Address(RVA = "0x108930", Offset = "0x108930", VA = "0x108930", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001ED7")]
	[Address(RVA = "0x108C90", Offset = "0x108C90", VA = "0x108C90", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001ED8")]
	[Address(RVA = "0x108D08", Offset = "0x108D08", VA = "0x108D08", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001ED9")]
	[Address(RVA = "0x108D60", Offset = "0x108D60", VA = "0x108D60", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001EDA")]
	[Address(RVA = "0x108D8C", Offset = "0x108D8C", VA = "0x108D8C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001EDB")]
	[Address(RVA = "0x10A320", Offset = "0x10A320", VA = "0x10A320")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x6001EDC")]
	[Address(RVA = "0x10A0C0", Offset = "0x10A0C0", VA = "0x10A0C0")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x6001EDD")]
	[Address(RVA = "0x10A53C", Offset = "0x10A53C", VA = "0x10A53C", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001EDE")]
	[Address(RVA = "0x10A570", Offset = "0x10A570", VA = "0x10A570", Slot = "5")]
	public override void StopFire()
	{
	}
}
