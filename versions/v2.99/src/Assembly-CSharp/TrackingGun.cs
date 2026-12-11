using Il2CppDummyDll;

[Token(Token = "0x2000482")]
public class TrackingGun : Weapon
{
	[Token(Token = "0x4001EDA")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001EDB")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001EDC")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x4001EDD")]
	[FieldOffset(Offset = "0x108")]
	protected float life;

	[Token(Token = "0x4001EDE")]
	[FieldOffset(Offset = "0x10C")]
	protected AlphaAnimationScript aas;

	[Token(Token = "0x6001F01")]
	[Address(RVA = "0x19386C", Offset = "0x19386C", VA = "0x19386C")]
	public TrackingGun()
	{
	}

	[Token(Token = "0x6001F02")]
	[Address(RVA = "0x19388C", Offset = "0x19388C", VA = "0x19388C", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001F03")]
	[Address(RVA = "0x193894", Offset = "0x193894", VA = "0x193894", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001F04")]
	[Address(RVA = "0x1938F0", Offset = "0x1938F0", VA = "0x1938F0", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001F05")]
	[Address(RVA = "0x19394C", Offset = "0x19394C", VA = "0x19394C", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001F06")]
	[Address(RVA = "0x193954", Offset = "0x193954", VA = "0x193954", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001F07")]
	[Address(RVA = "0x193A34", Offset = "0x193A34", VA = "0x193A34", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001F08")]
	[Address(RVA = "0x193D8C", Offset = "0x193D8C", VA = "0x193D8C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001F09")]
	[Address(RVA = "0x193E04", Offset = "0x193E04", VA = "0x193E04", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001F0A")]
	[Address(RVA = "0x193E5C", Offset = "0x193E5C", VA = "0x193E5C", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001F0B")]
	[Address(RVA = "0x193E88", Offset = "0x193E88", VA = "0x193E88")]
	public Player GetNearestAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x6001F0C")]
	[Address(RVA = "0x1946DC", Offset = "0x1946DC", VA = "0x1946DC")]
	public Enemy GetNearestAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x6001F0D")]
	[Address(RVA = "0x194FF8", Offset = "0x194FF8", VA = "0x194FF8")]
	public CMIGift GetNearestAimGift()
	{
		return null;
	}

	[Token(Token = "0x6001F0E")]
	[Address(RVA = "0x195780", Offset = "0x195780", VA = "0x195780", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001F0F")]
	[Address(RVA = "0x196550", Offset = "0x196550", VA = "0x196550", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001F10")]
	[Address(RVA = "0x196584", Offset = "0x196584", VA = "0x196584", Slot = "5")]
	public override void StopFire()
	{
	}
}
