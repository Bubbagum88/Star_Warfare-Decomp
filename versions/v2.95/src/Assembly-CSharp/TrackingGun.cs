using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TrackingGun : Weapon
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
	[FieldOffset(Offset = "0x108")]
	protected float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected AlphaAnimationScript aas;

	[Token(Token = "0x1F1C")]
	[Address(RVA = "0xDBA84", Offset = "0xDBA84", VA = "0xDFA84")]
	public TrackingGun()
	{
	}

	[Token(Token = "0x1F1D")]
	[Address(RVA = "0xDBA98", Offset = "0xDBA98", VA = "0xDFA98", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1F1E")]
	[Address(RVA = "0xDBA9C", Offset = "0xDBA9C", VA = "0xDFA9C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1F1F")]
	[Address(RVA = "0xDBADC", Offset = "0xDBADC", VA = "0xDFADC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1F20")]
	[Address(RVA = "0xDBB1C", Offset = "0xDBB1C", VA = "0xDFB1C", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1F21")]
	[Address(RVA = "0xDBB20", Offset = "0xDBB20", VA = "0xDFB20", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1F22")]
	[Address(RVA = "0xDBBB8", Offset = "0xDBBB8", VA = "0xDFBB8", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1F23")]
	[Address(RVA = "0xDBD9C", Offset = "0xDBD9C", VA = "0xDFD9C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1F24")]
	[Address(RVA = "0xDBDE4", Offset = "0xDBDE4", VA = "0xDFDE4", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1F25")]
	[Address(RVA = "0xDBE20", Offset = "0xDBE20", VA = "0xDFE20", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1F26")]
	[Address(RVA = "0xDBE44", Offset = "0xDBE44", VA = "0xDFE44")]
	public Player GetNearestAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x1F27")]
	[Address(RVA = "0xDC690", Offset = "0xDC690", VA = "0xE0690")]
	public Enemy GetNearestAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x1F28")]
	[Address(RVA = "0xDCCC0", Offset = "0xDCCC0", VA = "0xE0CC0")]
	public CMIGift GetNearestAimGift()
	{
		return null;
	}

	[Token(Token = "0x1F29")]
	[Address(RVA = "0xDD1CC", Offset = "0xDD1CC", VA = "0xE11CC", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1F2A")]
	[Address(RVA = "0xDDA14", Offset = "0xDDA14", VA = "0xE1A14", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1F2B")]
	[Address(RVA = "0xDDA30", Offset = "0xDDA30", VA = "0xE1A30", Slot = "5")]
	public override void StopFire()
	{
	}
}
