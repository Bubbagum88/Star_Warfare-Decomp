using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000383")]
public class VersusPlayerScoreHUD : UIPanelX
{
	[Token(Token = "0x4001698")]
	[FieldOffset(Offset = "0x3C")]
	protected UIImage mPlayerImage;

	[Token(Token = "0x4001699")]
	[FieldOffset(Offset = "0x40")]
	protected UIImage mHitImage;

	[Token(Token = "0x400169A")]
	[FieldOffset(Offset = "0x44")]
	protected UINumeric mScoreNumeric;

	[Token(Token = "0x400169B")]
	[FieldOffset(Offset = "0x48")]
	protected int mFrameIndex;

	[Token(Token = "0x400169C")]
	[FieldOffset(Offset = "0x4C")]
	protected Rect mStartRect;

	[Token(Token = "0x400169D")]
	[FieldOffset(Offset = "0x5C")]
	protected Color mScoreColor;

	[Token(Token = "0x400169E")]
	[FieldOffset(Offset = "0x6C")]
	protected bool mShowAimImage;

	[Token(Token = "0x600167F")]
	[Address(RVA = "0x2C83D4", Offset = "0x2C83D4", VA = "0x2C83D4")]
	public VersusPlayerScoreHUD(Rect startRect, int seatID, Color scoreColor, bool showAimImage)
	{
	}

	[Token(Token = "0x6001680")]
	[Address(RVA = "0x2C84F4", Offset = "0x2C84F4", VA = "0x2C84F4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001681")]
	[Address(RVA = "0x2C8560", Offset = "0x2C8560", VA = "0x2C8560")]
	public void Destroy()
	{
	}

	[Token(Token = "0x6001682")]
	[Address(RVA = "0x2C85C4", Offset = "0x2C85C4", VA = "0x2C85C4")]
	public void SetScore(int score)
	{
	}

	[Token(Token = "0x6001683")]
	[Address(RVA = "0x2C8728", Offset = "0x2C8728", VA = "0x2C8728")]
	public void SetScore(int score, int winScore)
	{
	}

	[Token(Token = "0x6001684")]
	[Address(RVA = "0x2C88A4", Offset = "0x2C88A4", VA = "0x2C88A4")]
	public void SetIconID(int seatID)
	{
	}

	[Token(Token = "0x6001685")]
	[Address(RVA = "0x2C8960", Offset = "0x2C8960", VA = "0x2C8960")]
	public void SetIconColor(Color color)
	{
	}
}
