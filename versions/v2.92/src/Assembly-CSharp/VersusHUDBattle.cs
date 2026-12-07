public abstract class VersusHUDBattle : GameSubUI, IWaitVSRebirth
{
	protected Player mPlayer;

	protected UserState mUserState;

	protected HUDBattle mHudBattle;

	private float mLastUpdateAimTime;

	protected override void OnCreate()
	{
	}

	protected override void OnUpdate()
	{
	}

	protected override void OnDestroy()
	{
	}

	public void WaitVSRebirthStart()
	{
	}

	public void WaitVSRebirthEnd()
	{
	}

	public void OnVSRebirth()
	{
	}

	public virtual void DoAutoBalance()
	{
	}

	private void UpdateRebirthCountdownValue()
	{
	}

	protected void UpdateBattleInformation()
	{
	}

	private void UpdateAim()
	{
	}

	protected override void OnHide()
	{
	}
}
