using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AdvancedShotGun : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected Timer shotgunFireTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected bool readyforCock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	private float damageDeductRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected int reticleWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected int reticleHeight;

	[Token(Token = "0x0")]
	public override int BulletCount
	{
		[Token(Token = "0x1D4F")]
		[Address(RVA = "0xA5EF0", Offset = "0xA5EF0", VA = "0xA9EF0", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1D50")]
		[Address(RVA = "0xA5F34", Offset = "0xA5F34", VA = "0xA9F34", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1D4A")]
	[Address(RVA = "0xA5DF8", Offset = "0xA5DF8", VA = "0xA9DF8")]
	public AdvancedShotGun()
	{
	}

	[Token(Token = "0x1D4B")]
	[Address(RVA = "0xA5E68", Offset = "0xA5E68", VA = "0xA9E68", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D4C")]
	[Address(RVA = "0xA5E6C", Offset = "0xA5E6C", VA = "0xA9E6C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1D4D")]
	[Address(RVA = "0xA5EAC", Offset = "0xA5EAC", VA = "0xA9EAC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1D4E")]
	[Address(RVA = "0xA5EEC", Offset = "0xA5EEC", VA = "0xA9EEC", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1D51")]
	[Address(RVA = "0xA5F7C", Offset = "0xA5F7C", VA = "0xA9F7C", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1D52")]
	[Address(RVA = "0xA61DC", Offset = "0xA61DC", VA = "0xAA1DC")]
	protected void PlayGunAnimation()
	{
	}

	[Token(Token = "0x1D53")]
	[Address(RVA = "0xA6274", Offset = "0xA6274", VA = "0xAA274", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1D54")]
	[Address(RVA = "0xA6290", Offset = "0xA6290", VA = "0xAA290", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1D55")]
	[Address(RVA = "0xA64F4", Offset = "0xA64F4", VA = "0xAA4F4", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1D56")]
	[Address(RVA = "0xA6540", Offset = "0xA6540", VA = "0xAA540", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1D57")]
	[Address(RVA = "0xA6580", Offset = "0xA6580", VA = "0xAA580")]
	public void PlayPumpAnimation()
	{
	}

	[Token(Token = "0x1D58")]
	[Address(RVA = "0xA6584", Offset = "0xA6584", VA = "0xAA584", Slot = "25")]
	public override void PlayBlankShootSound()
	{
	}

	[Token(Token = "0x1D59")]
	[Address(RVA = "0xA65D8", Offset = "0xA65D8", VA = "0xAA5D8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1D5A")]
	[Address(RVA = "0xA65E0", Offset = "0xA65E0", VA = "0xAA5E0", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1D5B")]
	[Address(RVA = "0xA89EC", Offset = "0xA89EC", VA = "0xAC9EC", Slot = "28")]
	public override void GunOff()
	{
	}
}
