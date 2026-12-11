using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200046F")]
public class PingPongLauncher : Weapon
{
	[Token(Token = "0x4001E17")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x4001E18")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x4001E19")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x6001E3D")]
	[Address(RVA = "0x2F5CE0", Offset = "0x2F5CE0", VA = "0x2F5CE0")]
	public PingPongLauncher()
	{
	}

	[Token(Token = "0x6001E3E")]
	[Address(RVA = "0x2F5CF4", Offset = "0x2F5CF4", VA = "0x2F5CF4", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E3F")]
	[Address(RVA = "0x2F5CFC", Offset = "0x2F5CFC", VA = "0x2F5CFC", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E40")]
	[Address(RVA = "0x2F5D58", Offset = "0x2F5D58", VA = "0x2F5D58", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E41")]
	[Address(RVA = "0x2F5DB4", Offset = "0x2F5DB4", VA = "0x2F5DB4", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x6001E42")]
	[Address(RVA = "0x2F5DBC", Offset = "0x2F5DBC", VA = "0x2F5DBC", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001E43")]
	[Address(RVA = "0x2F6070", Offset = "0x2F6070", VA = "0x2F6070", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x6001E44")]
	[Address(RVA = "0x2F60F8", Offset = "0x2F60F8", VA = "0x2F60F8", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E45")]
	[Address(RVA = "0x2F6100", Offset = "0x2F6100", VA = "0x2F6100", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E46")]
	[Address(RVA = "0x2F6174", Offset = "0x2F6174", VA = "0x2F6174", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E47")]
	[Address(RVA = "0x2F61CC", Offset = "0x2F61CC", VA = "0x2F61CC")]
	public Vector3 GetNetworkVector3(Vector3 v)
	{
		return default;
	}

	[Token(Token = "0x6001E48")]
	[Address(RVA = "0x2F6220", Offset = "0x2F6220", VA = "0x2F6220", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
