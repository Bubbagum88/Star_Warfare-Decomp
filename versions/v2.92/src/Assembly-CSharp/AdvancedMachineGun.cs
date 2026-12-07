using UnityEngine;

public class AdvancedMachineGun : Weapon
{
	protected const int TOTAL_SHOT_COUNT = 5;

	protected ObjectPool firelineObjectPool;

	protected ObjectPool sparksObjectPool;

	protected float startFireTime;

	protected float stopFireTime;

	protected bool stopped;

	protected float radius;

	protected float angle;

	protected float shotCount;

	protected float lastMeleeAttackTime;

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

	public override void GunOn()
	{
	}

	public override void GunOff()
	{
	}

	public override void CreateTrajectory()
	{
	}

	public override void Attack(float deltaTime)
	{
	}

	protected void MeleeAttack()
	{
	}

	public float GetHorizontalAbsAngle(Transform src, Transform tar)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void LaunchRPG()
	{
	}
}
