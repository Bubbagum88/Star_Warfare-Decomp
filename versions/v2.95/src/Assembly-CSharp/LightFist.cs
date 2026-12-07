using Il2CppDummyDll;

[Token(Token = "0x0")]
public class LightFist : Weapon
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
		[Token(Token = "0x1E36")]
		[Address(RVA = "0xBCD30", Offset = "0xBCD30", VA = "0xC0D30", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1E37")]
		[Address(RVA = "0xBCD74", Offset = "0xBCD74", VA = "0xC0D74", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1E31")]
	[Address(RVA = "0xBCC7C", Offset = "0xBCC7C", VA = "0xC0C7C")]
	public LightFist()
	{
	}

	[Token(Token = "0x1E32")]
	[Address(RVA = "0xBCCA8", Offset = "0xBCCA8", VA = "0xC0CA8", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E33")]
	[Address(RVA = "0xBCCAC", Offset = "0xBCCAC", VA = "0xC0CAC", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E34")]
	[Address(RVA = "0xBCCEC", Offset = "0xBCCEC", VA = "0xC0CEC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E35")]
	[Address(RVA = "0xBCD2C", Offset = "0xBCD2C", VA = "0xC0D2C", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1E38")]
	[Address(RVA = "0xBCDBC", Offset = "0xBCDBC", VA = "0xC0DBC", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1E39")]
	[Address(RVA = "0xBCF44", Offset = "0xBCF44", VA = "0xC0F44", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1E3A")]
	[Address(RVA = "0xBCF90", Offset = "0xBCF90", VA = "0xC0F90", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1E3B")]
	[Address(RVA = "0xBCFD0", Offset = "0xBCFD0", VA = "0xC0FD0", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1E3C")]
	[Address(RVA = "0xBD070", Offset = "0xBD070", VA = "0xC1070", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1E3D")]
	[Address(RVA = "0xBD134", Offset = "0xBD134", VA = "0xC1134", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1E3E")]
	[Address(RVA = "0xBDCF4", Offset = "0xBDCF4", VA = "0xC1CF4")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x1E3F")]
	[Address(RVA = "0xBD970", Offset = "0xBD970", VA = "0xC1970")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x1E40")]
	[Address(RVA = "0xBDE58", Offset = "0xBDE58", VA = "0xC1E58", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1E41")]
	[Address(RVA = "0xBDE78", Offset = "0xBDE78", VA = "0xC1E78", Slot = "5")]
	public override void StopFire()
	{
	}
}
