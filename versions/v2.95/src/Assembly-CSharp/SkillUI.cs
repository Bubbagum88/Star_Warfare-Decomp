using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SkillUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIClickButton powerUpBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public UIImage powerUpEnableImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public bool bPowerUpLight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public float powerUpZoom;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public Vector2 powerUpSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public int skillId;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x15AE")]
		[Address(RVA = "0x20361C", Offset = "0x20361C", VA = "0x20761C")]
		get
		{
			return default;
		}
		[Token(Token = "0x15AF")]
		[Address(RVA = "0x203628", Offset = "0x203628", VA = "0x207628")]
		set
		{
		}
	}

	[Token(Token = "0x15AB")]
	[Address(RVA = "0x203250", Offset = "0x203250", VA = "0x207250")]
	public SkillUI(int skillId, int frameIdx, int iconIdx)
	{
	}

	[Token(Token = "0x15AC")]
	[Address(RVA = "0x203574", Offset = "0x203574", VA = "0x207574", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x15AD")]
	[Address(RVA = "0x2035C8", Offset = "0x2035C8", VA = "0x2075C8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x15B0")]
	[Address(RVA = "0x203680", Offset = "0x203680", VA = "0x207680", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
