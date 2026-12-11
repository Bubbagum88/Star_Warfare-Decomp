using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000455")]
public class AdvancedGrenadeLauncher : Weapon
{
	[Token(Token = "0x4001D4A")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001D4B")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001D4C")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x4001D4D")]
	[FieldOffset(Offset = "0x108")]
	protected float poisonZoneInterval;

	[Token(Token = "0x4001D4E")]
	[FieldOffset(Offset = "0x10C")]
	protected float poisonZoneTime;

	[Token(Token = "0x4001D4F")]
	[FieldOffset(Offset = "0x110")]
	protected Timer poisonZoneTimer;

	[Token(Token = "0x4001D50")]
	[FieldOffset(Offset = "0x114")]
	protected float trackRange;

	[Token(Token = "0x4001D51")]
	[FieldOffset(Offset = "0x118")]
	protected float trackSpeed;

	[Token(Token = "0x4001D52")]
	[FieldOffset(Offset = "0x11C")]
	protected int trackChance;

	[Token(Token = "0x4001D53")]
	[FieldOffset(Offset = "0x120")]
	protected byte trackID;

	[Token(Token = "0x17000279")]
	protected int poisonZoneDamage
	{
		[Token(Token = "0x6001D41")]
		[Address(RVA = "0x3D4450", Offset = "0x3D4450", VA = "0x3D4450")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700027A")]
	public override int BulletCount
	{
		[Token(Token = "0x6001D46")]
		[Address(RVA = "0x3D4620", Offset = "0x3D4620", VA = "0x3D4620", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001D47")]
		[Address(RVA = "0x3D4628", Offset = "0x3D4628", VA = "0x3D4628", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001D40")]
	[Address(RVA = "0x3D4354", Offset = "0x3D4354", VA = "0x3D4354")]
	public AdvancedGrenadeLauncher()
	{
	}

	[Token(Token = "0x6001D42")]
	[Address(RVA = "0x3D4558", Offset = "0x3D4558", VA = "0x3D4558", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D43")]
	[Address(RVA = "0x3D4560", Offset = "0x3D4560", VA = "0x3D4560", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001D44")]
	[Address(RVA = "0x3D45BC", Offset = "0x3D45BC", VA = "0x3D45BC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001D45")]
	[Address(RVA = "0x3D4618", Offset = "0x3D4618", VA = "0x3D4618", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001D48")]
	[Address(RVA = "0x3D468C", Offset = "0x3D468C", VA = "0x3D468C", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001D49")]
	[Address(RVA = "0x3D46B4", Offset = "0x3D46B4", VA = "0x3D46B4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001D4A")]
	[Address(RVA = "0x3D46BC", Offset = "0x3D46BC", VA = "0x3D46BC", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001D4B")]
	[Address(RVA = "0x3D4734", Offset = "0x3D4734", VA = "0x3D4734", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001D4C")]
	[Address(RVA = "0x3D478C", Offset = "0x3D478C", VA = "0x3D478C", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001D4D")]
	[Address(RVA = "0x3D5B64", Offset = "0x3D5B64", VA = "0x3D5B64")]
	private void CreateNormalGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x6001D4E")]
	[Address(RVA = "0x3D5598", Offset = "0x3D5598", VA = "0x3D5598")]
	private void CreateTrackingGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x6001D4F")]
	[Address(RVA = "0x3D4FA4", Offset = "0x3D4FA4", VA = "0x3D4FA4")]
	private void CreateTrackingPoisonGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x6001D50")]
	[Address(RVA = "0x3D6020", Offset = "0x3D6020", VA = "0x3D6020", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001D51")]
	[Address(RVA = "0x3D4DE8", Offset = "0x3D4DE8", VA = "0x3D4DE8")]
	protected void PlayGunAnimation(string name, WrapMode mode)
	{
	}
}
