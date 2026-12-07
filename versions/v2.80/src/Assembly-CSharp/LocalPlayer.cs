using UnityEngine;

public class LocalPlayer : Player
{
	protected Timer sendingTimer;

	protected Timer sendingShootDirTimer;

	protected NetworkManager networkMgr;

	protected NetworkTransform lastTrans;

	protected WeaponType lastWT;

	protected Timer hpRecoveryTimer;

	protected Timer uploadScoreTimer;

	protected Timer attackShiledTimer;

	public override void Init()
	{
	}

	public override void PowerUp(bool enable, int initialSkillIndex)
	{
	}

	public override void ChangeWeaponInBag(int bagIndex)
	{
	}

	protected void CheckAttackShiled()
	{
	}

	public override void Loop(float deltaTime)
	{
	}

	public void CheckHPRecovery()
	{
	}

	public void RecoveHP(float recoveryRate)
	{
	}

	public void SendInput()
	{
	}

	public void SendTransform()
	{
	}

	public void SendShootDir()
	{
	}

	public override void PlayAnimation(string name, WrapMode mode)
	{
	}

	public override bool IsLocal()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnDead()
	{
	}

	public override bool CheckLose()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override bool StartWaitRebirth()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override bool DeadAnimationCompleted()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override bool WinAnimationCompleted()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SendRebirthRequest()
	{
	}

	private void ImpactWave()
	{
	}

	private void TrackWave()
	{
	}
}
