using Il2CppDummyDll;

[Token(Token = "0x200044E")]
public class AdvancedAssaultRifle : Weapon
{
	[Token(Token = "0x4001D18")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x4001D19")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x6001D00")]
	[Address(RVA = "0x3D1884", Offset = "0x3D1884", VA = "0x3D1884")]
	public AdvancedAssaultRifle()
	{
	}

	[Token(Token = "0x6001D01")]
	[Address(RVA = "0x3D188C", Offset = "0x3D188C", VA = "0x3D188C", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D02")]
	[Address(RVA = "0x3D1894", Offset = "0x3D1894", VA = "0x3D1894", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001D03")]
	[Address(RVA = "0x3D18F0", Offset = "0x3D18F0", VA = "0x3D18F0", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001D04")]
	[Address(RVA = "0x3D194C", Offset = "0x3D194C", VA = "0x3D194C", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001D05")]
	[Address(RVA = "0x3D1CD8", Offset = "0x3D1CD8", VA = "0x3D1CD8", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001D06")]
	[Address(RVA = "0x3D1D50", Offset = "0x3D1D50", VA = "0x3D1D50", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001D07")]
	[Address(RVA = "0x3D1DA8", Offset = "0x3D1DA8", VA = "0x3D1DA8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001D08")]
	[Address(RVA = "0x3D1DAC", Offset = "0x3D1DAC", VA = "0x3D1DAC", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001D09")]
	[Address(RVA = "0x3D1DE4", Offset = "0x3D1DE4", VA = "0x3D1DE4", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001D0A")]
	[Address(RVA = "0x3D1EEC", Offset = "0x3D1EEC", VA = "0x3D1EEC", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001D0B")]
	[Address(RVA = "0x3D1EF4", Offset = "0x3D1EF4", VA = "0x3D1EF4", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x6001D0C")]
	[Address(RVA = "0x3D2474", Offset = "0x3D2474", VA = "0x3D2474", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001D0D")]
	[Address(RVA = "0x3D2B44", Offset = "0x3D2B44", VA = "0x3D2B44", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
