using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200036E")]
public class SkillUI : UIPanelX, UIHandler
{
	[Token(Token = "0x200036F")]
	public enum Command
	{
		[Token(Token = "0x4001581")]
		Click
	}

	[Token(Token = "0x400157A")]
	[FieldOffset(Offset = "0x3C")]
	public UIClickButton powerUpBtn;

	[Token(Token = "0x400157B")]
	[FieldOffset(Offset = "0x40")]
	public UIImage powerUpEnableImg;

	[Token(Token = "0x400157C")]
	[FieldOffset(Offset = "0x44")]
	public bool bPowerUpLight;

	[Token(Token = "0x400157D")]
	[FieldOffset(Offset = "0x48")]
	public float powerUpZoom;

	[Token(Token = "0x400157E")]
	[FieldOffset(Offset = "0x4C")]
	public Vector2 powerUpSize;

	[Token(Token = "0x400157F")]
	[FieldOffset(Offset = "0x54")]
	public int skillId;

	[Token(Token = "0x1700020E")]
	public new Rect Rect
	{
		[Token(Token = "0x600159E")]
		[Address(RVA = "0x1D647C", Offset = "0x1D647C", VA = "0x1D647C")]
		get
		{
			return default;
		}
		[Token(Token = "0x600159F")]
		[Address(RVA = "0x1D6490", Offset = "0x1D6490", VA = "0x1D6490")]
		set
		{
		}
	}

	[Token(Token = "0x600159B")]
	[Address(RVA = "0x1D5E50", Offset = "0x1D5E50", VA = "0x1D5E50")]
	public SkillUI(int skillId, int frameIdx, int iconIdx)
	{
	}

	[Token(Token = "0x600159C")]
	[Address(RVA = "0x1D6350", Offset = "0x1D6350", VA = "0x1D6350", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x600159D")]
	[Address(RVA = "0x1D63F0", Offset = "0x1D63F0", VA = "0x1D63F0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x60015A0")]
	[Address(RVA = "0x1D651C", Offset = "0x1D651C", VA = "0x1D651C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
