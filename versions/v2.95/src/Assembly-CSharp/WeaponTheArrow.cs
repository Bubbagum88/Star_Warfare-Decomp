using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WeaponTheArrow : Weapon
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
		[Token(Token = "0x1FA7")]
		[Address(RVA = "0xE0050", Offset = "0xE0050", VA = "0xE4050", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1FA8")]
		[Address(RVA = "0xE0094", Offset = "0xE0094", VA = "0xE4094", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1FA2")]
	[Address(RVA = "0xDFF6C", Offset = "0xDFF6C", VA = "0xE3F6C")]
	public WeaponTheArrow()
	{
	}

	[Token(Token = "0x1FA3")]
	[Address(RVA = "0xDFFC8", Offset = "0xDFFC8", VA = "0xE3FC8", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1FA4")]
	[Address(RVA = "0xDFFCC", Offset = "0xDFFCC", VA = "0xE3FCC", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1FA5")]
	[Address(RVA = "0xE000C", Offset = "0xE000C", VA = "0xE400C", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1FA6")]
	[Address(RVA = "0xE004C", Offset = "0xE004C", VA = "0xE404C", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1FA9")]
	[Address(RVA = "0xE00DC", Offset = "0xE00DC", VA = "0xE40DC", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1FAA")]
	[Address(RVA = "0xE0258", Offset = "0xE0258", VA = "0xE4258", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1FAB")]
	[Address(RVA = "0xE02A0", Offset = "0xE02A0", VA = "0xE42A0", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1FAC")]
	[Address(RVA = "0xE02DC", Offset = "0xE02DC", VA = "0xE42DC", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1FAD")]
	[Address(RVA = "0xE0310", Offset = "0xE0310", VA = "0xE4310", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1FAE")]
	[Address(RVA = "0xE0368", Offset = "0xE0368", VA = "0xE4368", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1FAF")]
	[Address(RVA = "0xE0EFC", Offset = "0xE0EFC", VA = "0xE4EFC")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x1FB0")]
	[Address(RVA = "0xE0BB4", Offset = "0xE0BB4", VA = "0xE4BB4")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x1FB1")]
	[Address(RVA = "0xE1060", Offset = "0xE1060", VA = "0xE5060", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1FB2")]
	[Address(RVA = "0xE107C", Offset = "0xE107C", VA = "0xE507C", Slot = "5")]
	public override void StopFire()
	{
	}
}
