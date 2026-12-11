using Il2CppDummyDll;

[Token(Token = "0x2000476")]
public class ReflectionSniper : Sniper
{
	[Token(Token = "0x4001E5F")]
	[FieldOffset(Offset = "0x110")]
	protected new ObjectPool firelineObjectPool;

	[Token(Token = "0x4001E60")]
	[FieldOffset(Offset = "0x114")]
	protected new ObjectPool sparksObjectPool;

	[Token(Token = "0x4001E61")]
	[FieldOffset(Offset = "0x118")]
	private Player localPlayer;

	[Token(Token = "0x4001E62")]
	[FieldOffset(Offset = "0x11C")]
	protected new float startAimTime;

	[Token(Token = "0x6001E70")]
	[Address(RVA = "0x39072C", Offset = "0x39072C", VA = "0x39072C")]
	public ReflectionSniper()
	{
	}

	[Token(Token = "0x6001E71")]
	[Address(RVA = "0x390734", Offset = "0x390734", VA = "0x390734", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E72")]
	[Address(RVA = "0x39073C", Offset = "0x39073C", VA = "0x39073C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E73")]
	[Address(RVA = "0x390798", Offset = "0x390798", VA = "0x390798", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E74")]
	[Address(RVA = "0x3907F4", Offset = "0x3907F4", VA = "0x3907F4", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001E75")]
	[Address(RVA = "0x3907FC", Offset = "0x3907FC", VA = "0x3907FC")]
	public new void Aim(float deltaTime)
	{
	}

	[Token(Token = "0x6001E76")]
	[Address(RVA = "0x390940", Offset = "0x390940", VA = "0x390940")]
	public new bool isAiming()
	{
		return default;
	}

	[Token(Token = "0x6001E77")]
	[Address(RVA = "0x390958", Offset = "0x390958", VA = "0x390958")]
	public new bool AttackDoneReadyZoomOut()
	{
		return default;
	}

	[Token(Token = "0x6001E78")]
	[Address(RVA = "0x39099C", Offset = "0x39099C", VA = "0x39099C", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E79")]
	[Address(RVA = "0x390CAC", Offset = "0x390CAC", VA = "0x390CAC", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E7A")]
	[Address(RVA = "0x390D24", Offset = "0x390D24", VA = "0x390D24", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E7B")]
	[Address(RVA = "0x390D7C", Offset = "0x390D7C", VA = "0x390D7C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001E7C")]
	[Address(RVA = "0x390D80", Offset = "0x390D80", VA = "0x390D80", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001E7D")]
	[Address(RVA = "0x390DB8", Offset = "0x390DB8", VA = "0x390DB8", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001E7E")]
	[Address(RVA = "0x390EA4", Offset = "0x390EA4", VA = "0x390EA4", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001E7F")]
	[Address(RVA = "0x390F90", Offset = "0x390F90", VA = "0x390F90", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001E80")]
	[Address(RVA = "0x390FC8", Offset = "0x390FC8", VA = "0x390FC8", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x6001E81")]
	[Address(RVA = "0x391018", Offset = "0x391018", VA = "0x391018", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001E82")]
	[Address(RVA = "0x3917C0", Offset = "0x3917C0", VA = "0x3917C0", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
