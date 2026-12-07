using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AdvancedMachineGun : Weapon
{
	[Token(Token = "0x0")]
	protected const int TOTAL_SHOT_COUNT = 5;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected float startFireTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected float stopFireTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected bool stopped;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x118")]
	protected float radius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11C")]
	protected float angle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x120")]
	protected float shotCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x124")]
	protected float lastMeleeAttackTime;

	[Token(Token = "0x1D39")]
	[Address(RVA = "0xA29B0", Offset = "0xA29B0", VA = "0xA69B0")]
	public AdvancedMachineGun()
	{
	}

	[Token(Token = "0x1D3A")]
	[Address(RVA = "0xA29CC", Offset = "0xA29CC", VA = "0xA69CC", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D3B")]
	[Address(RVA = "0xA29D0", Offset = "0xA29D0", VA = "0xA69D0", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1D3C")]
	[Address(RVA = "0xA2A10", Offset = "0xA2A10", VA = "0xA6A10", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1D3D")]
	[Address(RVA = "0xA2A50", Offset = "0xA2A50", VA = "0xA6A50", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1D3E")]
	[Address(RVA = "0xA2CD8", Offset = "0xA2CD8", VA = "0xA6CD8", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1D3F")]
	[Address(RVA = "0xA2D24", Offset = "0xA2D24", VA = "0xA6D24", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1D40")]
	[Address(RVA = "0xA2D64", Offset = "0xA2D64", VA = "0xA6D64", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1D41")]
	[Address(RVA = "0xA3E1C", Offset = "0xA3E1C", VA = "0xA7E1C", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1D42")]
	[Address(RVA = "0xA3E44", Offset = "0xA3E44", VA = "0xA7E44", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1D43")]
	[Address(RVA = "0xA40C0", Offset = "0xA40C0", VA = "0xA80C0", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1D44")]
	[Address(RVA = "0xA40F8", Offset = "0xA40F8", VA = "0xA80F8", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1D45")]
	[Address(RVA = "0xA4138", Offset = "0xA4138", VA = "0xA8138", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1D46")]
	[Address(RVA = "0xA4600", Offset = "0xA4600", VA = "0xA8600", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1D47")]
	[Address(RVA = "0xA2DA8", Offset = "0xA2DA8", VA = "0xA6DA8")]
	protected void MeleeAttack()
	{
	}

	[Token(Token = "0x1D48")]
	[Address(RVA = "0xA5D28", Offset = "0xA5D28", VA = "0xA9D28")]
	public float GetHorizontalAbsAngle(Transform src, Transform tar)
	{
		return default;
	}

	[Token(Token = "0x1D49")]
	[Address(RVA = "0xA5764", Offset = "0xA5764", VA = "0xA9764")]
	public void LaunchRPG()
	{
	}
}
