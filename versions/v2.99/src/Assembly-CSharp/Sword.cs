using Il2CppDummyDll;

[Token(Token = "0x200047E")]
public class Sword : Weapon
{
	[Token(Token = "0x4001E9C")]
	[FieldOffset(Offset = "0x104")]
	protected Timer swordTimer;

	[Token(Token = "0x4001E9D")]
	[FieldOffset(Offset = "0x108")]
	protected int attackPhase;

	[Token(Token = "0x4001E9E")]
	[FieldOffset(Offset = "0x10C")]
	protected float lastMakeOneHitTime;

	[Token(Token = "0x6001EDF")]
	[Address(RVA = "0x17D7DC", Offset = "0x17D7DC", VA = "0x17D7DC")]
	public Sword()
	{
	}

	[Token(Token = "0x6001EE0")]
	[Address(RVA = "0x17D8D8", Offset = "0x17D8D8", VA = "0x17D8D8", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001EE1")]
	[Address(RVA = "0x17D8E0", Offset = "0x17D8E0", VA = "0x17D8E0", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001EE2")]
	[Address(RVA = "0x17D8E8", Offset = "0x17D8E8", VA = "0x17D8E8", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001EE3")]
	[Address(RVA = "0x17D944", Offset = "0x17D944", VA = "0x17D944", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001EE4")]
	[Address(RVA = "0x17D9A0", Offset = "0x17D9A0", VA = "0x17D9A0", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001EE5")]
	[Address(RVA = "0x17DA18", Offset = "0x17DA18", VA = "0x17DA18", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001EE6")]
	[Address(RVA = "0x17DA70", Offset = "0x17DA70", VA = "0x17DA70", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001EE7")]
	[Address(RVA = "0x17DDB8", Offset = "0x17DDB8", VA = "0x17DDB8")]
	public void MakeOneHit(int index)
	{
	}

	[Token(Token = "0x6001EE8")]
	[Address(RVA = "0x17F160", Offset = "0x17F160", VA = "0x17F160", Slot = "31")]
	public virtual void MakeExtraHit(int index)
	{
	}

	[Token(Token = "0x6001EE9")]
	[Address(RVA = "0x17F164", Offset = "0x17F164", VA = "0x17F164", Slot = "32")]
	protected virtual void CreateSwordTrail()
	{
	}

	[Token(Token = "0x6001EEA")]
	[Address(RVA = "0x17F168", Offset = "0x17F168", VA = "0x17F168", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001EEB")]
	[Address(RVA = "0x17FFD8", Offset = "0x17FFD8", VA = "0x17FFD8", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001EEC")]
	[Address(RVA = "0x18000C", Offset = "0x18000C", VA = "0x18000C", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001EED")]
	[Address(RVA = "0x1800C0", Offset = "0x1800C0", VA = "0x1800C0", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001EEE")]
	[Address(RVA = "0x180114", Offset = "0x180114", VA = "0x180114", Slot = "28")]
	public override void GunOff()
	{
	}
}
