using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class WhoKillsWhoHUD : UIPanelX
{
	[Token(Token = "0x0")]
	private const float START_X = 5f;

	[Token(Token = "0x0")]
	private const float SPACE_X = 0f;

	[Token(Token = "0x0")]
	private const float SPACE_Y = 5f;

	[Token(Token = "0x0")]
	private const float NAME_START_WIDTH = 40f;

	[Token(Token = "0x0")]
	private const float WEAPON_START_WIDTH = 40f;

	[Token(Token = "0x0")]
	private const float ICON_START_HEIGHT = 40f;

	[Token(Token = "0x0")]
	private const float SCALE_RATIO = 0.8f;

	[Token(Token = "0x0")]
	private const float MIN_ALPHA = 0.4f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private KillInfoLineHUD[] mKillInfoArray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private Rect[] mKillerImageRectArray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private Rect[] mWeaponImageRectArray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private Rect[] mKilledImageRectArray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private int mMaxLineNumber;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private float mFadeOutSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private int mVsFrameIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private bool mIsTeamMode;

	[Token(Token = "0x16B6")]
	[Address(RVA = "0x224B6C", Offset = "0x224B6C", VA = "0x228B6C")]
	public WhoKillsWhoHUD(int maxLineNumber, float fadeOutSpeed, int frameIndex, int vsFrameIndex)
	{
	}

	[Token(Token = "0x16B7")]
	[Address(RVA = "0x224EA8", Offset = "0x224EA8", VA = "0x228EA8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x16B8")]
	[Address(RVA = "0x222ED4", Offset = "0x222ED4", VA = "0x226ED4")]
	public void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x16B9")]
	[Address(RVA = "0x22387C", Offset = "0x22387C", VA = "0x22787C")]
	public void UpdateAlpha()
	{
	}

	[Token(Token = "0x16BA")]
	[Address(RVA = "0x224F20", Offset = "0x224F20", VA = "0x228F20")]
	public void Destroy()
	{
	}
}
