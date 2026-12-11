using Il2CppDummyDll;

[Token(Token = "0x2000463")]
public class GrenadeLauncher : Weapon
{
	[Token(Token = "0x4001DA5")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001DA6")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001DA7")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x17000289")]
	public override int BulletCount
	{
		[Token(Token = "0x6001DCA")]
		[Address(RVA = "0x169330", Offset = "0x169330", VA = "0x169330", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001DCB")]
		[Address(RVA = "0x169338", Offset = "0x169338", VA = "0x169338", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001DC5")]
	[Address(RVA = "0x169228", Offset = "0x169228", VA = "0x169228")]
	public GrenadeLauncher()
	{
	}

	[Token(Token = "0x6001DC6")]
	[Address(RVA = "0x169268", Offset = "0x169268", VA = "0x169268", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001DC7")]
	[Address(RVA = "0x169270", Offset = "0x169270", VA = "0x169270", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001DC8")]
	[Address(RVA = "0x1692CC", Offset = "0x1692CC", VA = "0x1692CC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001DC9")]
	[Address(RVA = "0x169328", Offset = "0x169328", VA = "0x169328", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001DCC")]
	[Address(RVA = "0x16939C", Offset = "0x16939C", VA = "0x16939C", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001DCD")]
	[Address(RVA = "0x1693C4", Offset = "0x1693C4", VA = "0x1693C4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001DCE")]
	[Address(RVA = "0x1693CC", Offset = "0x1693CC", VA = "0x1693CC", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001DCF")]
	[Address(RVA = "0x169444", Offset = "0x169444", VA = "0x169444", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001DD0")]
	[Address(RVA = "0x16949C", Offset = "0x16949C", VA = "0x16949C", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
