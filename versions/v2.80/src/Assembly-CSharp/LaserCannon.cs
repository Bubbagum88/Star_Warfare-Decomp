using UnityEngine;

public class LaserCannon : Weapon
{
	protected float flySpeed;

	protected static float sbulletCount;

	private GameObject laserObj;

	protected Vector3 laserStartScale;

	protected float lastLaserHitInitiatTime;

	protected float startFireTime;

	protected float chargeEnegy;

	protected bool overHeat;

	protected GameObject chargeObj;

	protected float lastChargeTime;

	public bool IsOverHeat
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float GetChargeEnegy()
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

	public override string GetAnimationSuffix()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override string GetAnimationSuffixAlter()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetShootTimeNow()
	{
	}

	public override bool CoolDown()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Loop(float deltaTime)
	{
	}

	public override void CreateTrajectory()
	{
	}

	public void EnableChargeEffect(bool enable)
	{
	}

	public override void Attack(float deltaTime)
	{
	}

	public void Charge()
	{
	}

	public override void StopFire()
	{
	}

	public override WeaponType GetWeaponType()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void GunOff()
	{
	}
}
