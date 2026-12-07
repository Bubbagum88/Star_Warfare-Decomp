using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ReflectionSniper : Sniper
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected new ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected new ObjectPool sparksObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x118")]
	private Player localPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11C")]
	protected new float startAimTime;

	[Token(Token = "0x1E83")]
	[Address(RVA = "0xC926C", Offset = "0xC926C", VA = "0xCD26C")]
	public ReflectionSniper()
	{
	}

	[Token(Token = "0x1E84")]
	[Address(RVA = "0xC9274", Offset = "0xC9274", VA = "0xCD274", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E85")]
	[Address(RVA = "0xC9278", Offset = "0xC9278", VA = "0xCD278", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E86")]
	[Address(RVA = "0xC92B8", Offset = "0xC92B8", VA = "0xCD2B8", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E87")]
	[Address(RVA = "0xC92F8", Offset = "0xC92F8", VA = "0xCD2F8", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1E88")]
	[Address(RVA = "0xC92FC", Offset = "0xC92FC", VA = "0xCD2FC")]
	public new void Aim(float deltaTime)
	{
	}

	[Token(Token = "0x1E89")]
	[Address(RVA = "0xC93D0", Offset = "0xC93D0", VA = "0xCD3D0")]
	public new bool isAiming()
	{
		return default;
	}

	[Token(Token = "0x1E8A")]
	[Address(RVA = "0xC93E8", Offset = "0xC93E8", VA = "0xCD3E8")]
	public new bool AttackDoneReadyZoomOut()
	{
		return default;
	}

	[Token(Token = "0x1E8B")]
	[Address(RVA = "0xC9418", Offset = "0xC9418", VA = "0xCD418", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1E8C")]
	[Address(RVA = "0xC9658", Offset = "0xC9658", VA = "0xCD658", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1E8D")]
	[Address(RVA = "0xC96A4", Offset = "0xC96A4", VA = "0xCD6A4", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1E8E")]
	[Address(RVA = "0xC96E4", Offset = "0xC96E4", VA = "0xCD6E4", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1E8F")]
	[Address(RVA = "0xC96E8", Offset = "0xC96E8", VA = "0xCD6E8", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1E90")]
	[Address(RVA = "0xC9710", Offset = "0xC9710", VA = "0xCD710", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1E91")]
	[Address(RVA = "0xC974C", Offset = "0xC974C", VA = "0xCD74C", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1E92")]
	[Address(RVA = "0xC9788", Offset = "0xC9788", VA = "0xCD788", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1E93")]
	[Address(RVA = "0xC97B0", Offset = "0xC97B0", VA = "0xCD7B0", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x1E94")]
	[Address(RVA = "0xC97E0", Offset = "0xC97E0", VA = "0xCD7E0", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1E95")]
	[Address(RVA = "0xC9C38", Offset = "0xC9C38", VA = "0xCDC38", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1E96")]
	[Address(RVA = "0xCADDC", Offset = "0xCADDC", VA = "0xCEDDC")]
	public void ReflectionAttackEnemy(Enemy fromEnemy)
	{
	}

	[Token(Token = "0x1E97")]
	[Address(RVA = "0xCB8B0", Offset = "0xCB8B0", VA = "0xCF8B0")]
	public Enemy GetNearestAimEnemy(Enemy fromEnemy)
	{
		return null;
	}

	[Token(Token = "0x1E98")]
	[Address(RVA = "0xCB2C8", Offset = "0xCB2C8", VA = "0xCF2C8")]
	public void ReflectionAttack(Player fromPlayer)
	{
	}

	[Token(Token = "0x1E99")]
	[Address(RVA = "0xCBE90", Offset = "0xCBE90", VA = "0xCFE90")]
	public Player GetNearestAimPlayer(Player fromPlayer)
	{
		return null;
	}
}
