using System.Collections.Generic;
using UnityEngine;

public class PlasmaNeo : Weapon
{
	protected ObjectPool firelineObjectPool;

	protected ObjectPool sparksObjectPool;

	protected List<PlasmaHitInfo> hitPosition;

	public override WeaponType GetWeaponType()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override string GetAnimationSuffix()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override string GetAnimationSuffixAlter()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Init(Player player)
	{
	}

	public override void DamageBoothByArmor()
	{
	}

	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Loop(float deltaTime)
	{
	}

	public override void AutoDestructEffect()
	{
	}

	public override void StopFire()
	{
	}

	public override void PlaySound()
	{
	}

	public override void CreateTrajectory()
	{
	}

	public void ExplodeAtPoint(Vector3 point, int exDamage, int count)
	{
	}

	public override void Attack(float deltaTime)
	{
	}
}
