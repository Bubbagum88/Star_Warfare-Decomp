using UnityEngine;

public class VersusPlayerScoreHUD : UIPanelX
{
	protected UIImage mPlayerImage;

	protected UIImage mHitImage;

	protected UINumeric mScoreNumeric;

	protected int mFrameIndex;

	protected Rect mStartRect;

	protected Color mScoreColor;

	protected bool mShowAimImage;

	public VersusPlayerScoreHUD(Rect startRect, int seatID, Color scoreColor, bool showAimImage)
	{
	}

	public override void Draw()
	{
	}

	public void Destroy()
	{
	}

	public void SetScore(int score)
	{
	}

	public void SetScore(int score, int winScore)
	{
	}

	public void SetIconID(int seatID)
	{
	}

	public void SetIconColor(Color color)
	{
	}
}
