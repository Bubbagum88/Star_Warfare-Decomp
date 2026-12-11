using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200045E")]
public class FlyGrenadeLauncher : Weapon
{
	[Token(Token = "0x4001D78")]
	[FieldOffset(Offset = "0x0")]
	protected static int ID;

	[Token(Token = "0x4001D79")]
	[FieldOffset(Offset = "0x104")]
	protected GameObject vfxObj;

	[Token(Token = "0x4001D7A")]
	[FieldOffset(Offset = "0x4")]
	protected static int sbulletCount;

	[Token(Token = "0x17000285")]
	public override int BulletCount
	{
		[Token(Token = "0x6001DA5")]
		[Address(RVA = "0x23C8A0", Offset = "0x23C8A0", VA = "0x23C8A0", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001DA6")]
		[Address(RVA = "0x23C8A8", Offset = "0x23C8A8", VA = "0x23C8A8", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x6001DA0")]
	[Address(RVA = "0x23C7A8", Offset = "0x23C7A8", VA = "0x23C7A8")]
	public FlyGrenadeLauncher()
	{
	}

	[Token(Token = "0x6001DA1")]
	[Address(RVA = "0x23C7D8", Offset = "0x23C7D8", VA = "0x23C7D8", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001DA2")]
	[Address(RVA = "0x23C7E0", Offset = "0x23C7E0", VA = "0x23C7E0", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001DA3")]
	[Address(RVA = "0x23C83C", Offset = "0x23C83C", VA = "0x23C83C", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001DA4")]
	[Address(RVA = "0x23C898", Offset = "0x23C898", VA = "0x23C898", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001DA7")]
	[Address(RVA = "0x23C938", Offset = "0x23C938", VA = "0x23C938", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001DA8")]
	[Address(RVA = "0x23CA0C", Offset = "0x23CA0C", VA = "0x23CA0C", Slot = "28")]
	public override void GunOff()
	{
	}

	[Token(Token = "0x6001DA9")]
	[Address(RVA = "0x23CAD0", Offset = "0x23CAD0", VA = "0x23CAD0", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001DAA")]
	[Address(RVA = "0x23CC04", Offset = "0x23CC04", VA = "0x23CC04", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001DAB")]
	[Address(RVA = "0x23CC7C", Offset = "0x23CC7C", VA = "0x23CC7C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001DAC")]
	[Address(RVA = "0x23CCD4", Offset = "0x23CCD4", VA = "0x23CCD4", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001DAD")]
	[Address(RVA = "0x23D6D8", Offset = "0x23D6D8", VA = "0x23D6D8")]
	private void CreateFlyGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x6001DAE")]
	[Address(RVA = "0x23D504", Offset = "0x23D504", VA = "0x23D504")]
	protected void PlayGunAnimation(string name, WrapMode mode)
	{
	}
}
