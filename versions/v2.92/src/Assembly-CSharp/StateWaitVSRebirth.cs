using UnityEngine;

public class StateWaitVSRebirth : ComponentUI
{
	public UISprite mBackgroundImage;

	public UISprite mRespawnImage;

	public UISprite mAutoBalanceImage;

	public UISprite mNoMithrilImage;

	public UISprite mSpendMithrilImage;

	public UISprite mUseUpImage;

	public UILabel mCountdownNumeric;

	public UILabel mRemainingTimesNumeric;

	public GameObject mReviveButton;

	protected int mMaxRiviveTimes;

	protected UserState mUserState;

	protected static int[] MAX_RIVIVE_TIMES;

	protected bool mUseMithril;

	protected bool mIsAutoBalanced;

	private void Start()
	{
	}

	public void Show()
	{
	}

	public void Hide()
	{
	}

	public void DoAutoBalance()
	{
	}

	public void DoRebirth()
	{
	}

	public void OnRebirth()
	{
	}

	public void SetCountdownValue(string time)
	{
	}

	protected void SetRiviveRemainingTimes()
	{
	}

	protected override void OnClickThumb(GameObject go)
	{
	}
}
