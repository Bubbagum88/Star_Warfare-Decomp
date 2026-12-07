using UnityEngine;

public class AdvancedGrenadeLauncher : Weapon
{
	protected const float shootLastingTime = 0.5f;

	protected float rocketFlySpeed;

	protected static int sbulletCount;

	protected float poisonZoneInterval;

	protected float poisonZoneTime;

	protected Timer poisonZoneTimer;

	protected float trackRange;

	protected float trackSpeed;

	protected int trackChance;

	protected byte trackID;

	protected int poisonZoneDamage
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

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

	private void CreateNormalGrenade(Vector3 dir)
	{
	}

	private void CreateTrackingGrenade(Vector3 dir)
	{
	}

	private void CreateTrackingPoisonGrenade(Vector3 dir)
	{
	}

	public override void Loop(float deltaTime)
	{
	}

	protected void PlayGunAnimation(string name, WrapMode mode)
	{
	}
}
