using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000471")]
public class PlasmaNeo : Weapon
{
	[Token(Token = "0x4001E1E")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x4001E1F")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x4001E20")]
	[FieldOffset(Offset = "0x10C")]
	protected List<PlasmaHitInfo> hitPosition;

	[Token(Token = "0x6001E4A")]
	[Address(RVA = "0x2F6EA8", Offset = "0x2F6EA8", VA = "0x2F6EA8")]
	public PlasmaNeo()
	{
	}

	[Token(Token = "0x6001E4B")]
	[Address(RVA = "0x2F6F34", Offset = "0x2F6F34", VA = "0x2F6F34", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001E4C")]
	[Address(RVA = "0x2F6F3C", Offset = "0x2F6F3C", VA = "0x2F6F3C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001E4D")]
	[Address(RVA = "0x2F6F98", Offset = "0x2F6F98", VA = "0x2F6F98", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001E4E")]
	[Address(RVA = "0x2F6FF4", Offset = "0x2F6FF4", VA = "0x2F6FF4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001E4F")]
	[Address(RVA = "0x2F7374", Offset = "0x2F7374", VA = "0x2F7374", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001E50")]
	[Address(RVA = "0x2F73E0", Offset = "0x2F73E0", VA = "0x2F73E0", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001E51")]
	[Address(RVA = "0x2F7438", Offset = "0x2F7438", VA = "0x2F7438", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001E52")]
	[Address(RVA = "0x2F8404", Offset = "0x2F8404", VA = "0x2F8404", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x6001E53")]
	[Address(RVA = "0x2F8430", Offset = "0x2F8430", VA = "0x2F8430", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001E54")]
	[Address(RVA = "0x2F8504", Offset = "0x2F8504", VA = "0x2F8504", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x6001E55")]
	[Address(RVA = "0x2F860C", Offset = "0x2F860C", VA = "0x2F860C", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001E56")]
	[Address(RVA = "0x2F7850", Offset = "0x2F7850", VA = "0x2F7850")]
	public void ExplodeAtPoint(Vector3 point, int exDamage, int count)
	{
	}

	[Token(Token = "0x6001E57")]
	[Address(RVA = "0x2F9124", Offset = "0x2F9124", VA = "0x2F9124", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
