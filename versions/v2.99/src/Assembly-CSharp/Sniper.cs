using Il2CppDummyDll;

[Token(Token = "0x2000479")]
public class Sniper : Weapon
{
	[Token(Token = "0x4001E6D")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x4001E6E")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x4001E6F")]
	[FieldOffset(Offset = "0x10C")]
	protected float startAimTime;

	[Token(Token = "0x6001EA3")]
	[Address(RVA = "0x1D7520", Offset = "0x1D7520", VA = "0x1D7520")]
	public Sniper()
	{
	}

	[Token(Token = "0x6001EA4")]
	[Address(RVA = "0x1D7528", Offset = "0x1D7528", VA = "0x1D7528", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001EA5")]
	[Address(RVA = "0x1D7530", Offset = "0x1D7530", VA = "0x1D7530", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001EA6")]
	[Address(RVA = "0x1D758C", Offset = "0x1D758C", VA = "0x1D758C", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001EA7")]
	[Address(RVA = "0x1D75E8", Offset = "0x1D75E8", VA = "0x1D75E8", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001EA8")]
	[Address(RVA = "0x1D75F0", Offset = "0x1D75F0", VA = "0x1D75F0")]
	public void Aim(float deltaTime)
	{
	}

	[Token(Token = "0x6001EA9")]
	[Address(RVA = "0x1D7734", Offset = "0x1D7734", VA = "0x1D7734")]
	public bool isAiming()
	{
		return default;
	}

	[Token(Token = "0x6001EAA")]
	[Address(RVA = "0x1D774C", Offset = "0x1D774C", VA = "0x1D774C")]
	public bool AttackDoneReadyZoomOut()
	{
		return default;
	}

	[Token(Token = "0x6001EAB")]
	[Address(RVA = "0x1D7790", Offset = "0x1D7790", VA = "0x1D7790", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001EAC")]
	[Address(RVA = "0x1D7A9C", Offset = "0x1D7A9C", VA = "0x1D7A9C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001EAD")]
	[Address(RVA = "0x1D7B14", Offset = "0x1D7B14", VA = "0x1D7B14", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001EAE")]
	[Address(RVA = "0x1D7B6C", Offset = "0x1D7B6C", VA = "0x1D7B6C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001EAF")]
	[Address(RVA = "0x1D7B70", Offset = "0x1D7B70", VA = "0x1D7B70", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001EB0")]
	[Address(RVA = "0x1D7BA8", Offset = "0x1D7BA8", VA = "0x1D7BA8", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001EB1")]
	[Address(RVA = "0x1D7C94", Offset = "0x1D7C94", VA = "0x1D7C94", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001EB2")]
	[Address(RVA = "0x1D7D80", Offset = "0x1D7D80", VA = "0x1D7D80", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001EB3")]
	[Address(RVA = "0x1D7DB8", Offset = "0x1D7DB8", VA = "0x1D7DB8", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x6001EB4")]
	[Address(RVA = "0x1D7E08", Offset = "0x1D7E08", VA = "0x1D7E08", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001EB5")]
	[Address(RVA = "0x1D8580", Offset = "0x1D8580", VA = "0x1D8580", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
