using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class VersusPlayerScoreHUD : UIPanelX
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected UIImage mPlayerImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected UIImage mHitImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected UINumeric mScoreNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected int mFrameIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected Rect mStartRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected Color mScoreColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected bool mShowAimImage;

	[Token(Token = "0x16A0")]
	[Address(RVA = "0x223C70", Offset = "0x223C70", VA = "0x227C70")]
	public VersusPlayerScoreHUD(Rect startRect, int seatID, Color scoreColor, bool showAimImage)
	{
	}

	[Token(Token = "0x16A1")]
	[Address(RVA = "0x223D0C", Offset = "0x223D0C", VA = "0x227D0C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x16A2")]
	[Address(RVA = "0x21F74C", Offset = "0x21F74C", VA = "0x22374C")]
	public void Destroy()
	{
	}

	[Token(Token = "0x16A3")]
	[Address(RVA = "0x21F170", Offset = "0x21F170", VA = "0x223170")]
	public void SetScore(int score)
	{
	}

	[Token(Token = "0x16A4")]
	[Address(RVA = "0x220024", Offset = "0x220024", VA = "0x224024")]
	public void SetScore(int score, int winScore)
	{
	}

	[Token(Token = "0x16A5")]
	[Address(RVA = "0x21F25C", Offset = "0x21F25C", VA = "0x22325C")]
	public void SetIconID(int seatID)
	{
	}

	[Token(Token = "0x16A6")]
	[Address(RVA = "0x21F2C8", Offset = "0x21F2C8", VA = "0x2232C8")]
	public void SetIconColor(Color color)
	{
	}
}
