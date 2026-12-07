using UnityEngine;

public abstract class VersusBattleHUD : BattleHUD
{
	protected WhoKillsWhoHUD mWhoKillsWho;

	protected WaitVSRebirthHUD mVSRebirth;

	protected UIImage mClockImage;

	protected UINumeric mWinValueNumeric;

	protected UINumeric mFlagTimeValueNumeric;

	protected Vector2 mFlagTimeSize;

	protected bool mShowClock;

	public override bool Create()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CreateForCTF()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CreateForVIP()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CreateForTMDGift()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Close()
	{
	}

	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public override void HideUI()
	{
	}

	public override void HideUIWhenWaitingRebirth()
	{
	}

	protected override void UpdateAllHUD()
	{
	}

	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	protected override void UpdateAllHUDWhenFinish()
	{
	}

	protected override void UpdateAimIcon()
	{
	}

	protected virtual void UpdateWinScore()
	{
	}

	protected virtual void UpdatePopulation()
	{
	}

	protected void UpdateRebirthCountdownValue()
	{
	}

	protected virtual void UpdateWinValue()
	{
	}

	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	protected void UpdateKillInfo()
	{
	}

	public virtual void DoAutoBalance()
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
}
