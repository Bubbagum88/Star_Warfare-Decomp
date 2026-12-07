using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Sniper : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected float startAimTime;

	[Token(Token = "0x1EBA")]
	[Address(RVA = "0xD03BC", Offset = "0xD03BC", VA = "0xD43BC")]
	public Sniper()
	{
	}

	[Token(Token = "0x1EBB")]
	[Address(RVA = "0xD03C0", Offset = "0xD03C0", VA = "0xD43C0", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1EBC")]
	[Address(RVA = "0xD03C4", Offset = "0xD03C4", VA = "0xD43C4", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1EBD")]
	[Address(RVA = "0xD0404", Offset = "0xD0404", VA = "0xD4404", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1EBE")]
	[Address(RVA = "0xD0444", Offset = "0xD0444", VA = "0xD4444", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1EBF")]
	[Address(RVA = "0xD0448", Offset = "0xD0448", VA = "0xD4448")]
	public void Aim(float deltaTime)
	{
	}

	[Token(Token = "0x1EC0")]
	[Address(RVA = "0xD051C", Offset = "0xD051C", VA = "0xD451C")]
	public bool isAiming()
	{
		return default;
	}

	[Token(Token = "0x1EC1")]
	[Address(RVA = "0xD0534", Offset = "0xD0534", VA = "0xD4534")]
	public bool AttackDoneReadyZoomOut()
	{
		return default;
	}

	[Token(Token = "0x1EC2")]
	[Address(RVA = "0xD0564", Offset = "0xD0564", VA = "0xD4564", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1EC3")]
	[Address(RVA = "0xD07A4", Offset = "0xD07A4", VA = "0xD47A4", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1EC4")]
	[Address(RVA = "0xD07EC", Offset = "0xD07EC", VA = "0xD47EC", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1EC5")]
	[Address(RVA = "0xD0828", Offset = "0xD0828", VA = "0xD4828", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1EC6")]
	[Address(RVA = "0xD082C", Offset = "0xD082C", VA = "0xD482C", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1EC7")]
	[Address(RVA = "0xD0854", Offset = "0xD0854", VA = "0xD4854", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1EC8")]
	[Address(RVA = "0xD0890", Offset = "0xD0890", VA = "0xD4890", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1EC9")]
	[Address(RVA = "0xD08CC", Offset = "0xD08CC", VA = "0xD48CC", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1ECA")]
	[Address(RVA = "0xD08F4", Offset = "0xD08F4", VA = "0xD48F4", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x1ECB")]
	[Address(RVA = "0xD0924", Offset = "0xD0924", VA = "0xD4924", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1ECC")]
	[Address(RVA = "0xD0EC0", Offset = "0xD0EC0", VA = "0xD4EC0", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
