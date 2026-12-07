public class AdvancedShotGun : Weapon
{
	protected static int sbulletCount;

	protected Timer shotgunFireTimer;

	protected bool readyforCock;

	private float damageDeductRate;

	protected int reticleWidth;

	protected int reticleHeight;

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

	public override void CreateTrajectory()
	{
	}

	protected void PlayGunAnimation()
	{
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

	public void PlayPumpAnimation()
	{
	}

	public override void PlayBlankShootSound()
	{
	}

	public override void Loop(float deltaTime)
	{
	}

	public override void Attack(float deltaTime)
	{
	}

	public override void GunOff()
	{
	}
}
