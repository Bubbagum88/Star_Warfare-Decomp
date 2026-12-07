using UnityEngine;

public class AutoRocketLauncher : Weapon
{
	protected const float shootLastingTime = 0.5f;

	protected float rocketFlySpeed;

	protected static int sbulletCount;

	protected AlphaAnimationScript aas;

	protected Transform gunfire02;

	protected Transform gunfire03;

	protected int shootCount;

	protected float lastAutoShootTime;

	public override int BulletCount
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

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

	public override bool IsTypeOfLoopShootingWeapon()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void GunOn()
	{
	}

	public override void Init(Player player)
	{
	}

	public override void Loop(float deltaTime)
	{
	}

	public void Shoot(int shootIndex)
	{
	}

	public override void DamageBoothByArmor()
	{
	}

	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Attack(float deltaTime)
	{
	}
}
