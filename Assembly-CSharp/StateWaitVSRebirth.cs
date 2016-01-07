using System;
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

	protected static int[] MAX_RIVIVE_TIMES = new int[3] { 5, 10, 15 };

	protected bool mUseMithril;

	protected bool mIsAutoBalanced;

	private void Start()
	{
		mUserState = GameApp.GetInstance().GetUserState();
		mMaxRiviveTimes = 0;
		mUseMithril = false;
		mIsAutoBalanced = false;
		int num = -1;
		num = ((Lobby.GetInstance().WinCondition != 0) ? Array.IndexOf(UIConstant.WIN_VALUE_FOR_SCORE, Lobby.GetInstance().WinValue.ToString()) : Array.IndexOf(UIConstant.WIN_VALUE_FOR_TIMER, Lobby.GetInstance().WinValue.ToString()));
		if (num >= 0 && num < MAX_RIVIVE_TIMES.Length)
		{
			mMaxRiviveTimes = MAX_RIVIVE_TIMES[num];
		}
		AddButtonListener(mReviveButton);
		Hide();
	}

	public void Show()
	{
		mBackgroundImage.gameObject.SetActive(value: true);
		if (mIsAutoBalanced)
		{
			mRespawnImage.gameObject.SetActive(value: false);
			mAutoBalanceImage.gameObject.SetActive(value: true);
		}
		else
		{
			mRespawnImage.gameObject.SetActive(value: true);
			mAutoBalanceImage.gameObject.SetActive(value: false);
		}
		mCountdownNumeric.gameObject.SetActive(value: true);
		if (mUserState.GetMithril() > 0)
		{
			if (UserStateUI.GetInstance().GetUsedRiviveTimes() < mMaxRiviveTimes)
			{
				mSpendMithrilImage.gameObject.SetActive(value: true);
				mUseUpImage.gameObject.SetActive(value: false);
				mReviveButton.gameObject.SetActive(value: true);
				mRemainingTimesNumeric.gameObject.SetActive(value: true);
			}
			else
			{
				mUseUpImage.gameObject.SetActive(value: true);
				mSpendMithrilImage.gameObject.SetActive(value: false);
				mReviveButton.gameObject.SetActive(value: false);
				mRemainingTimesNumeric.gameObject.SetActive(value: false);
			}
			mNoMithrilImage.gameObject.SetActive(value: false);
		}
		else
		{
			mNoMithrilImage.gameObject.SetActive(value: true);
			mSpendMithrilImage.gameObject.SetActive(value: false);
			mUseUpImage.gameObject.SetActive(value: false);
			mReviveButton.gameObject.SetActive(value: false);
			mRemainingTimesNumeric.gameObject.SetActive(value: false);
		}
		SetRiviveRemainingTimes();
	}

	public void Hide()
	{
		mIsAutoBalanced = false;
		mBackgroundImage.gameObject.SetActive(value: false);
		mRespawnImage.gameObject.SetActive(value: false);
		mAutoBalanceImage.gameObject.SetActive(value: false);
		mNoMithrilImage.gameObject.SetActive(value: false);
		mSpendMithrilImage.gameObject.SetActive(value: false);
		mUseUpImage.gameObject.SetActive(value: false);
		mCountdownNumeric.gameObject.SetActive(value: false);
		mRemainingTimesNumeric.gameObject.SetActive(value: false);
		mReviveButton.gameObject.SetActive(value: false);
	}

	public void DoAutoBalance()
	{
		mIsAutoBalanced = true;
	}

	public void DoRebirth()
	{
		mUseMithril = true;
		GameApp.GetInstance().GetGameWorld().GetPlayer()
			.SendRebirthRequest();
	}

	public void OnRebirth()
	{
		if (mUseMithril)
		{
			mUseMithril = false;
			if (mUserState.GetMithril() > 0)
			{
				mUserState.BuyWithMithril(1);
				UserStateUI.GetInstance().SetUsedRiviveTimes(UserStateUI.GetInstance().GetUsedRiviveTimes() + 1);
				mUserState.OperInfo.MithrilRebirthTime++;
			}
		}
	}

	public void SetCountdownValue(string time)
	{
		mCountdownNumeric.text = time;
	}

	protected void SetRiviveRemainingTimes()
	{
		if (mUserState.GetMithril() > 0 && UserStateUI.GetInstance().GetUsedRiviveTimes() < mMaxRiviveTimes)
		{
			string text = Mathf.Min(mUserState.GetMithril(), mMaxRiviveTimes - UserStateUI.GetInstance().GetUsedRiviveTimes()) + "/" + mMaxRiviveTimes;
			mRemainingTimesNumeric.text = text;
		}
	}

	protected override void OnClickThumb(GameObject go)
	{
		base.OnClickThumb(go);
		GameUITouchEvent gameUITouchEvent = new GameUITouchEvent();
		gameUITouchEvent.EventID = TouchEventID.HUD_Rebirth;
		gameUITouchEvent.EventAction = TouchEventAction.Click;
		AddTouchEventToGameUI(gameUITouchEvent);
	}
}
