using Il2CppDummyDll;

[Token(Token = "0x2000478")]
public class ShotGun : Weapon
{
	[Token(Token = "0x4001E67")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x4001E68")]
	[FieldOffset(Offset = "0x104")]
	protected Timer shotgunFireTimer;

	[Token(Token = "0x4001E69")]
	[FieldOffset(Offset = "0x108")]
	protected bool readyforCock;

	[Token(Token = "0x4001E6A")]
	[FieldOffset(Offset = "0x10C")]
	private float damageDeductRate;

	[Token(Token = "0x4001E6B")]
	[FieldOffset(Offset = "0x110")]
	protected int reticleWidth;

	[Token(Token = "0x4001E6C")]
	[FieldOffset(Offset = "0x114")]
	protected int reticleHeight;

	[Token(Token = "0x17000291")]
	public override int BulletCount
	{
		[Token(Token = "0x6001E97")]
		[Address(RVA = "0x1D2DC4", Offset = "0x1D2DC4", VA = "0x1D2DC4", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001E98")]
		[Address(RVA = "0x1D2E28", Offset = "0x1D2E28", VA = "0x1D2E28", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001E92")]
	[Address(RVA = "0x1D2C5C", Offset = "0x1D2C5C", VA = "0x1D2C5C")]
	public ShotGun()
	{
	}

	[Token(Token = "0x6001E93")]
	[Address(RVA = "0x1D2CFC", Offset = "0x1D2CFC", VA = "0x1D2CFC", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E94")]
	[Address(RVA = "0x1D2D04", Offset = "0x1D2D04", VA = "0x1D2D04", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E95")]
	[Address(RVA = "0x1D2D60", Offset = "0x1D2D60", VA = "0x1D2D60", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E96")]
	[Address(RVA = "0x1D2DBC", Offset = "0x1D2DBC", VA = "0x1D2DBC", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001E99")]
	[Address(RVA = "0x1D2E8C", Offset = "0x1D2E8C", VA = "0x1D2E8C", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001E9A")]
	[Address(RVA = "0x1D3130", Offset = "0x1D3130", VA = "0x1D3130", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001E9B")]
	[Address(RVA = "0x1D3158", Offset = "0x1D3158", VA = "0x1D3158", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E9C")]
	[Address(RVA = "0x1D3454", Offset = "0x1D3454", VA = "0x1D3454", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E9D")]
	[Address(RVA = "0x1D34CC", Offset = "0x1D34CC", VA = "0x1D34CC", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E9E")]
	[Address(RVA = "0x1D3524", Offset = "0x1D3524", VA = "0x1D3524")]
	public void PlayPumpAnimation()
	{
	}

	[Token(Token = "0x6001E9F")]
	[Address(RVA = "0x1D3528", Offset = "0x1D3528", VA = "0x1D3528", Slot = "25")]
	public override void PlayBlankShootSound()
	{
	}

	[Token(Token = "0x6001EA0")]
	[Address(RVA = "0x1D35A8", Offset = "0x1D35A8", VA = "0x1D35A8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001EA1")]
	[Address(RVA = "0x1D35B0", Offset = "0x1D35B0", VA = "0x1D35B0", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001EA2")]
	[Address(RVA = "0x1D578C", Offset = "0x1D578C", VA = "0x1D578C", Slot = "28")]
	public override void GunOff()
	{
	}
}
