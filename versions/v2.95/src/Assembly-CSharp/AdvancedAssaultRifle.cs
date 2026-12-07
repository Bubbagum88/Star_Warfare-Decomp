using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AdvancedAssaultRifle : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x1D25")]
	[Address(RVA = "0x9F908", Offset = "0x9F908", VA = "0xA3908")]
	public AdvancedAssaultRifle()
	{
	}

	[Token(Token = "0x1D26")]
	[Address(RVA = "0x9F910", Offset = "0x9F910", VA = "0xA3910", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D27")]
	[Address(RVA = "0x9F914", Offset = "0x9F914", VA = "0xA3914", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1D28")]
	[Address(RVA = "0x9F954", Offset = "0x9F954", VA = "0xA3954", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1D29")]
	[Address(RVA = "0x9F994", Offset = "0x9F994", VA = "0xA3994", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1D2A")]
	[Address(RVA = "0x9FD2C", Offset = "0x9FD2C", VA = "0xA3D2C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1D2B")]
	[Address(RVA = "0x9FD78", Offset = "0x9FD78", VA = "0xA3D78", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1D2C")]
	[Address(RVA = "0x9FDB8", Offset = "0x9FDB8", VA = "0xA3DB8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1D2D")]
	[Address(RVA = "0x9FDBC", Offset = "0x9FDBC", VA = "0xA3DBC", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1D2E")]
	[Address(RVA = "0x9FDE4", Offset = "0x9FDE4", VA = "0xA3DE4", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1D2F")]
	[Address(RVA = "0x9FE34", Offset = "0x9FE34", VA = "0xA3E34", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1D30")]
	[Address(RVA = "0x9FE3C", Offset = "0x9FE3C", VA = "0xA3E3C", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x1D31")]
	[Address(RVA = "0x9FF58", Offset = "0x9FF58", VA = "0xA3F58", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1D32")]
	[Address(RVA = "0xA02E8", Offset = "0xA02E8", VA = "0xA42E8", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
