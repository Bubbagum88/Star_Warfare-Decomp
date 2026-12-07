using UnityEngine;

public class CMIVersusBattleHUD : VersusBattleHUD
{
	protected Rect mPlayerIconRect;

	protected UIImage mPlayerIconImage;

	protected Rect mLeftBadgeRect;

	protected Rect mRightBadgeRect;

	protected UIImage mLeftPopulationImage;

	protected UIImage mRightPopulationImage;

	protected Rect mLeftPopulationRect;

	protected Rect mRightPopulationRect;

	protected UINumeric mLeftTeamScoreNumeric;

	protected UINumeric mRightTeamScoreNumeric;

	protected TeamName mMyTeamName;

	protected TeamName mOppositeTeamName;

	public CMIVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	public override bool Create()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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

	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	protected override void UpdateWinValue()
	{
	}

	protected override void UpdateWinScore()
	{
	}

	protected void UpdateTeamScores()
	{
	}

	protected override void UpdatePopulation()
	{
	}

	public override void DoAutoBalance()
	{
	}
}
