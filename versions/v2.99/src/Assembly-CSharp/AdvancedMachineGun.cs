using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000450")]
public class AdvancedMachineGun : Weapon
{
	[Token(Token = "0x4001D37")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x4001D38")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x4001D39")]
	[FieldOffset(Offset = "0x10C")]
	protected float startFireTime;

	[Token(Token = "0x4001D3A")]
	[FieldOffset(Offset = "0x110")]
	protected float stopFireTime;

	[Token(Token = "0x4001D3B")]
	[FieldOffset(Offset = "0x114")]
	protected bool stopped;

	[Token(Token = "0x4001D3C")]
	[FieldOffset(Offset = "0x118")]
	protected float radius;

	[Token(Token = "0x4001D3D")]
	[FieldOffset(Offset = "0x11C")]
	protected float angle;

	[Token(Token = "0x4001D3E")]
	[FieldOffset(Offset = "0x120")]
	protected float shotCount;

	[Token(Token = "0x4001D3F")]
	protected const int TOTAL_SHOT_COUNT = 5;

	[Token(Token = "0x4001D40")]
	[FieldOffset(Offset = "0x124")]
	protected float lastMeleeAttackTime;

	[Token(Token = "0x6001D14")]
	[Address(RVA = "0x3D8304", Offset = "0x3D8304", VA = "0x3D8304")]
	public AdvancedMachineGun()
	{
	}

	[Token(Token = "0x6001D15")]
	[Address(RVA = "0x3D832C", Offset = "0x3D832C", VA = "0x3D832C", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D16")]
	[Address(RVA = "0x3D8334", Offset = "0x3D8334", VA = "0x3D8334", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001D17")]
	[Address(RVA = "0x3D8390", Offset = "0x3D8390", VA = "0x3D8390", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001D18")]
	[Address(RVA = "0x3D83EC", Offset = "0x3D83EC", VA = "0x3D83EC", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001D19")]
	[Address(RVA = "0x3D876C", Offset = "0x3D876C", VA = "0x3D876C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001D1A")]
	[Address(RVA = "0x3D87E4", Offset = "0x3D87E4", VA = "0x3D87E4", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001D1B")]
	[Address(RVA = "0x3D883C", Offset = "0x3D883C", VA = "0x3D883C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001D1C")]
	[Address(RVA = "0x3D9C6C", Offset = "0x3D9C6C", VA = "0x3D9C6C", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001D1D")]
	[Address(RVA = "0x3D9CA4", Offset = "0x3D9CA4", VA = "0x3D9CA4", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001D1E")]
	[Address(RVA = "0x3DAD38", Offset = "0x3DAD38", VA = "0x3DAD38", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001D1F")]
	[Address(RVA = "0x3DAD8C", Offset = "0x3DAD8C", VA = "0x3DAD8C", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001D20")]
	[Address(RVA = "0x3DADE8", Offset = "0x3DADE8", VA = "0x3DADE8", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001D21")]
	[Address(RVA = "0x3DB648", Offset = "0x3DB648", VA = "0x3DB648", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001D22")]
	[Address(RVA = "0x3D8890", Offset = "0x3D8890", VA = "0x3D8890")]
	protected void MeleeAttack()
	{
	}

	[Token(Token = "0x6001D23")]
	[Address(RVA = "0x3DE030", Offset = "0x3DE030", VA = "0x3DE030")]
	public float GetHorizontalAbsAngle(Transform src, Transform tar)
	{
		return default;
	}

	[Token(Token = "0x6001D24")]
	[Address(RVA = "0x3DD710", Offset = "0x3DD710", VA = "0x3DD710")]
	public void LaunchRPG()
	{
	}
}
