using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlasmaNeo : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected ObjectPool firelineObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected ObjectPool sparksObjectPool;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected List<PlasmaHitInfo> hitPosition;

	[Token(Token = "0x1E5D")]
	[Address(RVA = "0xC074C", Offset = "0xC074C", VA = "0xC474C")]
	public PlasmaNeo()
	{
	}

	[Token(Token = "0x1E5E")]
	[Address(RVA = "0xC07CC", Offset = "0xC07CC", VA = "0xC47CC", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E5F")]
	[Address(RVA = "0xC07D0", Offset = "0xC07D0", VA = "0xC47D0", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E60")]
	[Address(RVA = "0xC0810", Offset = "0xC0810", VA = "0xC4810", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E61")]
	[Address(RVA = "0xC0850", Offset = "0xC0850", VA = "0xC4850", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1E62")]
	[Address(RVA = "0xC0AC0", Offset = "0xC0AC0", VA = "0xC4AC0", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1E63")]
	[Address(RVA = "0xC0B0C", Offset = "0xC0B0C", VA = "0xC4B0C", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1E64")]
	[Address(RVA = "0xC0B4C", Offset = "0xC0B4C", VA = "0xC4B4C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1E65")]
	[Address(RVA = "0xC17F4", Offset = "0xC17F4", VA = "0xC57F4", Slot = "18")]
	public override void AutoDestructEffect()
	{
	}

	[Token(Token = "0x1E66")]
	[Address(RVA = "0xC181C", Offset = "0xC181C", VA = "0xC581C", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1E67")]
	[Address(RVA = "0xC1864", Offset = "0xC1864", VA = "0xC5864", Slot = "20")]
	public override void PlaySound()
	{
	}

	[Token(Token = "0x1E68")]
	[Address(RVA = "0xC1908", Offset = "0xC1908", VA = "0xC5908", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1E69")]
	[Address(RVA = "0xC0DA0", Offset = "0xC0DA0", VA = "0xC4DA0")]
	public void ExplodeAtPoint(Vector3 point, int exDamage, int count)
	{
	}

	[Token(Token = "0x1E6A")]
	[Address(RVA = "0xC1EFC", Offset = "0xC1EFC", VA = "0xC5EFC", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}
}
