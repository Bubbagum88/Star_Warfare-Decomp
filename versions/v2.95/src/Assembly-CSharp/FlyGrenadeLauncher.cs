using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlyGrenadeLauncher : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int ID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected GameObject vfxObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	protected static int sbulletCount;

	[Token(Token = "0x0")]
	public override int BulletCount
	{
		[Token(Token = "0x1DB9")]
		[Address(RVA = "0xAE974", Offset = "0xAE974", VA = "0xB2974", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1DBA")]
		[Address(RVA = "0xAE978", Offset = "0xAE978", VA = "0xB2978", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1DB3")]
	[Address(RVA = "0xAE8C8", Offset = "0xAE8C8", VA = "0xB28C8")]
	public FlyGrenadeLauncher()
	{
	}

	[Token(Token = "0x1DB5")]
	[Address(RVA = "0xAE8EC", Offset = "0xAE8EC", VA = "0xB28EC", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1DB6")]
	[Address(RVA = "0xAE8F0", Offset = "0xAE8F0", VA = "0xB28F0", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1DB7")]
	[Address(RVA = "0xAE930", Offset = "0xAE930", VA = "0xB2930", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1DB8")]
	[Address(RVA = "0xAE970", Offset = "0xAE970", VA = "0xB2970", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1DBB")]
	[Address(RVA = "0xAE9E0", Offset = "0xAE9E0", VA = "0xB29E0", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1DBC")]
	[Address(RVA = "0xAEA20", Offset = "0xAEA20", VA = "0xB2A20", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x1DBD")]
	[Address(RVA = "0xAEA58", Offset = "0xAEA58", VA = "0xB2A58", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1DBE")]
	[Address(RVA = "0xAEAE8", Offset = "0xAEAE8", VA = "0xB2AE8", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1DBF")]
	[Address(RVA = "0xAEB34", Offset = "0xAEB34", VA = "0xB2B34", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1DC0")]
	[Address(RVA = "0xAEB74", Offset = "0xAEB74", VA = "0xB2B74", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1DC1")]
	[Address(RVA = "0xAF1F4", Offset = "0xAF1F4", VA = "0xB31F4")]
	private void CreateFlyGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x1DC2")]
	[Address(RVA = "0xAF16C", Offset = "0xAF16C", VA = "0xB316C")]
	protected void PlayGunAnimation(string name, WrapMode mode)
	{
	}
}
