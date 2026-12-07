using UnityEngine;

public class WhoKillsWhoHUD : UIPanelX
{
	private const float START_X = 5f;

	private const float SPACE_X = 0f;

	private const float SPACE_Y = 5f;

	private const float NAME_START_WIDTH = 40f;

	private const float WEAPON_START_WIDTH = 40f;

	private const float ICON_START_HEIGHT = 40f;

	private const float SCALE_RATIO = 0.8f;

	private const float MIN_ALPHA = 0.4f;

	private KillInfoLineHUD[] mKillInfoArray;

	private Rect[] mKillerImageRectArray;

	private Rect[] mWeaponImageRectArray;

	private Rect[] mKilledImageRectArray;

	private int mMaxLineNumber;

	private float mFadeOutSpeed;

	private int mVsFrameIndex;

	private bool mIsTeamMode;

	public WhoKillsWhoHUD(int maxLineNumber, float fadeOutSpeed, int frameIndex, int vsFrameIndex)
	{
	}

	public override void Draw()
	{
	}

	public void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	public void UpdateAlpha()
	{
	}

	public void Destroy()
	{
	}
}
