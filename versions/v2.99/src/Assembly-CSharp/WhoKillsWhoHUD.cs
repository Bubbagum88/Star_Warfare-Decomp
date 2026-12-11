using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000388")]
public class WhoKillsWhoHUD : UIPanelX
{
	[Token(Token = "0x40016CA")]
	private const float START_X = 5f;

	[Token(Token = "0x40016CB")]
	private const float SPACE_X = 0f;

	[Token(Token = "0x40016CC")]
	private const float SPACE_Y = 5f;

	[Token(Token = "0x40016CD")]
	private const float NAME_START_WIDTH = 40f;

	[Token(Token = "0x40016CE")]
	private const float WEAPON_START_WIDTH = 40f;

	[Token(Token = "0x40016CF")]
	private const float ICON_START_HEIGHT = 40f;

	[Token(Token = "0x40016D0")]
	private const float SCALE_RATIO = 0.8f;

	[Token(Token = "0x40016D1")]
	private const float MIN_ALPHA = 0.4f;

	[Token(Token = "0x40016D2")]
	[FieldOffset(Offset = "0x3C")]
	private KillInfoLineHUD[] mKillInfoArray;

	[Token(Token = "0x40016D3")]
	[FieldOffset(Offset = "0x40")]
	private Rect[] mKillerImageRectArray;

	[Token(Token = "0x40016D4")]
	[FieldOffset(Offset = "0x44")]
	private Rect[] mWeaponImageRectArray;

	[Token(Token = "0x40016D5")]
	[FieldOffset(Offset = "0x48")]
	private Rect[] mKilledImageRectArray;

	[Token(Token = "0x40016D6")]
	[FieldOffset(Offset = "0x4C")]
	private int mMaxLineNumber;

	[Token(Token = "0x40016D7")]
	[FieldOffset(Offset = "0x50")]
	private float mFadeOutSpeed;

	[Token(Token = "0x40016D8")]
	[FieldOffset(Offset = "0x54")]
	private int mVsFrameIndex;

	[Token(Token = "0x40016D9")]
	[FieldOffset(Offset = "0x58")]
	private bool mIsTeamMode;

	[Token(Token = "0x60016A0")]
	[Address(RVA = "0x2D8A0C", Offset = "0x2D8A0C", VA = "0x2D8A0C")]
	public WhoKillsWhoHUD(int maxLineNumber, float fadeOutSpeed, int frameIndex, int vsFrameIndex)
	{
	}

	[Token(Token = "0x60016A1")]
	[Address(RVA = "0x2D8E58", Offset = "0x2D8E58", VA = "0x2D8E58", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x60016A2")]
	[Address(RVA = "0x2C5EE0", Offset = "0x2C5EE0", VA = "0x2C5EE0")]
	public void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x60016A3")]
	[Address(RVA = "0x2C6FE4", Offset = "0x2C6FE4", VA = "0x2C6FE4")]
	public void UpdateAlpha()
	{
	}

	[Token(Token = "0x60016A4")]
	[Address(RVA = "0x2D8F14", Offset = "0x2D8F14", VA = "0x2D8F14")]
	public void Destroy()
	{
	}
}
