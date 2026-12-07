using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PingPongLauncher : Weapon
{
	[Token(Token = "0x0")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x1E50")]
	[Address(RVA = "0xBFB28", Offset = "0xBFB28", VA = "0xC3B28")]
	public PingPongLauncher()
	{
	}

	[Token(Token = "0x1E51")]
	[Address(RVA = "0xBFB38", Offset = "0xBFB38", VA = "0xC3B38", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E52")]
	[Address(RVA = "0xBFB3C", Offset = "0xBFB3C", VA = "0xC3B3C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E53")]
	[Address(RVA = "0xBFB7C", Offset = "0xBFB7C", VA = "0xC3B7C", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E54")]
	[Address(RVA = "0xBFBBC", Offset = "0xBFBBC", VA = "0xC3BBC", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1E55")]
	[Address(RVA = "0xBFBC0", Offset = "0xBFBC0", VA = "0xC3BC0", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1E56")]
	[Address(RVA = "0xBFDA0", Offset = "0xBFDA0", VA = "0xC3DA0", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1E57")]
	[Address(RVA = "0xBFE00", Offset = "0xBFE00", VA = "0xC3E00", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1E58")]
	[Address(RVA = "0xBFE08", Offset = "0xBFE08", VA = "0xC3E08", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1E59")]
	[Address(RVA = "0xBFE54", Offset = "0xBFE54", VA = "0xC3E54", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1E5A")]
	[Address(RVA = "0xBFE94", Offset = "0xBFE94", VA = "0xC3E94")]
	public Vector3 GetNetworkVector3(Vector3 v)
	{
		return default;
	}

	[Token(Token = "0x1E5B")]
	[Address(RVA = "0xBFF84", Offset = "0xBFF84", VA = "0xC3F84", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
