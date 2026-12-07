using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Spring : Weapon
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

	[Token(Token = "0x1EE7")]
	[Address(RVA = "0xD43CC", Offset = "0xD43CC", VA = "0xD83CC")]
	public Spring()
	{
	}

	[Token(Token = "0x1EE8")]
	[Address(RVA = "0xD43E0", Offset = "0xD43E0", VA = "0xD83E0", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1EE9")]
	[Address(RVA = "0xD43E4", Offset = "0xD43E4", VA = "0xD83E4", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1EEA")]
	[Address(RVA = "0xD4424", Offset = "0xD4424", VA = "0xD8424", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1EEB")]
	[Address(RVA = "0xD4464", Offset = "0xD4464", VA = "0xD8464", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1EEC")]
	[Address(RVA = "0xD4468", Offset = "0xD4468", VA = "0xD8468", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1EED")]
	[Address(RVA = "0xD4500", Offset = "0xD4500", VA = "0xD8500", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1EEE")]
	[Address(RVA = "0xD4908", Offset = "0xD4908", VA = "0xD8908", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1EEF")]
	[Address(RVA = "0xD4950", Offset = "0xD4950", VA = "0xD8950", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1EF0")]
	[Address(RVA = "0xD498C", Offset = "0xD498C", VA = "0xD898C", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1EF1")]
	[Address(RVA = "0xD49B0", Offset = "0xD49B0", VA = "0xD89B0", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1EF2")]
	[Address(RVA = "0xD5900", Offset = "0xD5900", VA = "0xD9900")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x1EF3")]
	[Address(RVA = "0xD55B8", Offset = "0xD55B8", VA = "0xD95B8")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x1EF4")]
	[Address(RVA = "0xD5A64", Offset = "0xD5A64", VA = "0xD9A64", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1EF5")]
	[Address(RVA = "0xD5A80", Offset = "0xD5A80", VA = "0xD9A80", Slot = "5")]
	public override void StopFire()
	{
	}
}
