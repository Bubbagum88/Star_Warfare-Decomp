using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ShotGun : Weapon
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
		[Token(Token = "0x1EAE")]
		[Address(RVA = "0xCD65C", Offset = "0xCD65C", VA = "0xD165C", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1EAF")]
		[Address(RVA = "0xCD6A0", Offset = "0xCD6A0", VA = "0xD16A0", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1EA9")]
	[Address(RVA = "0xCD4F8", Offset = "0xCD4F8", VA = "0xD14F8")]
	public ShotGun()
	{
	}

	[Token(Token = "0x1EAA")]
	[Address(RVA = "0xCD5D4", Offset = "0xCD5D4", VA = "0xD15D4", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1EAB")]
	[Address(RVA = "0xCD5D8", Offset = "0xCD5D8", VA = "0xD15D8", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1EAC")]
	[Address(RVA = "0xCD618", Offset = "0xCD618", VA = "0xD1618", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1EAD")]
	[Address(RVA = "0xCD658", Offset = "0xCD658", VA = "0xD1658", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1EB0")]
	[Address(RVA = "0xCD6E8", Offset = "0xCD6E8", VA = "0xD16E8", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1EB1")]
	[Address(RVA = "0xCD8E4", Offset = "0xCD8E4", VA = "0xD18E4", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1EB2")]
	[Address(RVA = "0xCDD9C", Offset = "0xCDD9C", VA = "0xD1D9C", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1EB3")]
	[Address(RVA = "0xCE14C", Offset = "0xCE14C", VA = "0xD214C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1EB4")]
	[Address(RVA = "0xCE7DC", Offset = "0xCE7DC", VA = "0xD27DC", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1EB5")]
	[Address(RVA = "0xCE868", Offset = "0xCE868", VA = "0xD2868")]
	public void PlayPumpAnimation()
	{
	}

	[Token(Token = "0x1EB6")]
	[Address(RVA = "0xCE86C", Offset = "0xCE86C", VA = "0xD286C", Slot = "25")]
	public override void PlayBlankShootSound()
	{
	}

	[Token(Token = "0x1EB7")]
	[Address(RVA = "0xCE8C0", Offset = "0xCE8C0", VA = "0xD28C0", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1EB8")]
	[Address(RVA = "0xCE8C8", Offset = "0xCE8C8", VA = "0xD28C8", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1EB9")]
	[Address(RVA = "0xD033C", Offset = "0xD033C", VA = "0xD433C", Slot = "28")]
	public override void GunOff()
	{
	}
}
