using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Sword : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected Timer swordTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected int attackPhase;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected float lastMakeOneHitTime;

	[Token(Token = "0x1EF6")]
	[Address(RVA = "0xD5A84", Offset = "0xD5A84", VA = "0xD9A84")]
	public Sword()
	{
	}

	[Token(Token = "0x1EF7")]
	[Address(RVA = "0xD5AE8", Offset = "0xD5AE8", VA = "0xD9AE8", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1EF8")]
	[Address(RVA = "0xD5AEC", Offset = "0xD5AEC", VA = "0xD9AEC", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1EF9")]
	[Address(RVA = "0xD5AF0", Offset = "0xD5AF0", VA = "0xD9AF0", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1EFA")]
	[Address(RVA = "0xD5B30", Offset = "0xD5B30", VA = "0xD9B30", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1EFB")]
	[Address(RVA = "0xD5B70", Offset = "0xD5B70", VA = "0xD9B70", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1EFC")]
	[Address(RVA = "0xD5BB8", Offset = "0xD5BB8", VA = "0xD9BB8", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1EFD")]
	[Address(RVA = "0xD5BF4", Offset = "0xD5BF4", VA = "0xD9BF4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1EFE")]
	[Address(RVA = "0xD5D7C", Offset = "0xD5D7C", VA = "0xD9D7C")]
	public void MakeOneHit(int index)
	{
	}

	[Token(Token = "0x1EFF")]
	[Address(RVA = "0xD6F28", Offset = "0xD6F28", VA = "0xDAF28", Slot = "31")]
	public virtual void MakeExtraHit(int index)
	{
	}

	[Token(Token = "0x1F00")]
	[Address(RVA = "0xD6F2C", Offset = "0xD6F2C", VA = "0xDAF2C", Slot = "32")]
	protected virtual void CreateSwordTrail()
	{
	}

	[Token(Token = "0x1F01")]
	[Address(RVA = "0xD6F30", Offset = "0xD6F30", VA = "0xDAF30", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1F02")]
	[Address(RVA = "0xD7824", Offset = "0xD7824", VA = "0xDB824", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1F03")]
	[Address(RVA = "0xD7844", Offset = "0xD7844", VA = "0xDB844", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1F04")]
	[Address(RVA = "0xD7870", Offset = "0xD7870", VA = "0xDB870", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1F05")]
	[Address(RVA = "0xD78A8", Offset = "0xD78A8", VA = "0xDB8A8", Slot = "28")]
	public override void GunOff()
	{
	}
}
