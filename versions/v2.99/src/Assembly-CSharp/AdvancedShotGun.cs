using Il2CppDummyDll;

[Token(Token = "0x2000451")]
public class AdvancedShotGun : Weapon
{
	[Token(Token = "0x4001D41")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x4001D42")]
	[FieldOffset(Offset = "0x104")]
	protected Timer shotgunFireTimer;

	[Token(Token = "0x4001D43")]
	[FieldOffset(Offset = "0x108")]
	protected bool readyforCock;

	[Token(Token = "0x4001D44")]
	[FieldOffset(Offset = "0x10C")]
	private float damageDeductRate;

	[Token(Token = "0x4001D45")]
	[FieldOffset(Offset = "0x110")]
	protected int reticleWidth;

	[Token(Token = "0x4001D46")]
	[FieldOffset(Offset = "0x114")]
	protected int reticleHeight;

	[Token(Token = "0x17000278")]
	public override int BulletCount
	{
		[Token(Token = "0x6001D2A")]
		[Address(RVA = "0x3DE3C0", Offset = "0x3DE3C0", VA = "0x3DE3C0", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001D2B")]
		[Address(RVA = "0x3DE424", Offset = "0x3DE424", VA = "0x3DE424", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001D25")]
	[Address(RVA = "0x3DE258", Offset = "0x3DE258", VA = "0x3DE258")]
	public AdvancedShotGun()
	{
	}

	[Token(Token = "0x6001D26")]
	[Address(RVA = "0x3DE2F8", Offset = "0x3DE2F8", VA = "0x3DE2F8", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D27")]
	[Address(RVA = "0x3DE300", Offset = "0x3DE300", VA = "0x3DE300", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001D28")]
	[Address(RVA = "0x3DE35C", Offset = "0x3DE35C", VA = "0x3DE35C", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001D29")]
	[Address(RVA = "0x3DE3B8", Offset = "0x3DE3B8", VA = "0x3DE3B8", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001D2C")]
	[Address(RVA = "0x3DE488", Offset = "0x3DE488", VA = "0x3DE488", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001D2D")]
	[Address(RVA = "0x3DE848", Offset = "0x3DE848", VA = "0x3DE848")]
	protected void PlayGunAnimation()
	{
	}

	[Token(Token = "0x6001D2E")]
	[Address(RVA = "0x3DE9D0", Offset = "0x3DE9D0", VA = "0x3DE9D0", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001D2F")]
	[Address(RVA = "0x3DE9F8", Offset = "0x3DE9F8", VA = "0x3DE9F8", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001D30")]
	[Address(RVA = "0x3DECF4", Offset = "0x3DECF4", VA = "0x3DECF4", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001D31")]
	[Address(RVA = "0x3DED6C", Offset = "0x3DED6C", VA = "0x3DED6C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001D32")]
	[Address(RVA = "0x3DEDC4", Offset = "0x3DEDC4", VA = "0x3DEDC4")]
	public void PlayPumpAnimation()
	{
	}

	[Token(Token = "0x6001D33")]
	[Address(RVA = "0x3DEDC8", Offset = "0x3DEDC8", VA = "0x3DEDC8", Slot = "25")]
	public override void PlayBlankShootSound()
	{
	}

	[Token(Token = "0x6001D34")]
	[Address(RVA = "0x3DEE3C", Offset = "0x3DEE3C", VA = "0x3DEE3C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001D35")]
	[Address(RVA = "0x3DEE44", Offset = "0x3DEE44", VA = "0x3DEE44", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001D36")]
	[Address(RVA = "0x3E1BC4", Offset = "0x3E1BC4", VA = "0x3E1BC4", Slot = "28")]
	public override void GunOff()
	{
	}
}
