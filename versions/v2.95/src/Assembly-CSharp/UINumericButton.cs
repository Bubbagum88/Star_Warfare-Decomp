using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UINumericButton : UIClickButton, UIContainer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static Color fontColor_orange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static Color fontColor_yellow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected UINumeric m_num;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected Color m_NormalColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected Color m_PressedColor;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x1B6B")]
		[Address(RVA = "0x86264", Offset = "0x86264", VA = "0x8A264")]
		get
		{
			return default;
		}
		[Token(Token = "0x1B6C")]
		[Address(RVA = "0x864B4", Offset = "0x864B4", VA = "0x8A4B4")]
		set
		{
		}
	}

	[Token(Token = "0x1B5F")]
	[Address(RVA = "0x860A0", Offset = "0x860A0", VA = "0x8A0A0")]
	public UINumericButton()
	{
	}

	[Token(Token = "0x1B61")]
	[Address(RVA = "0x86220", Offset = "0x86220", VA = "0x8A220")]
	public void SetNumeric(UnitUI ui, int frame, string numeric)
	{
	}

	[Token(Token = "0x1B62")]
	[Address(RVA = "0x86270", Offset = "0x86270", VA = "0x8A270")]
	public void SetNumeric(UnitUI ui, int frame, string numeric, float spacingOffset)
	{
	}

	[Token(Token = "0x1B63")]
	[Address(RVA = "0x862C0", Offset = "0x862C0", VA = "0x8A2C0")]
	public void SetTextColor(Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x1B64")]
	[Address(RVA = "0x862E8", Offset = "0x862E8", VA = "0x8A2E8")]
	public void SetNumRect(Rect rect)
	{
	}

	[Token(Token = "0x1B65")]
	[Address(RVA = "0x86308", Offset = "0x86308", VA = "0x8A308")]
	public void SetTextAlignment(UINumeric.enAlignStyle type)
	{
	}

	[Token(Token = "0x1B66")]
	[Address(RVA = "0x86338", Offset = "0x86338", VA = "0x8A338", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B67")]
	[Address(RVA = "0x863A4", Offset = "0x863A4", VA = "0x8A3A4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B68")]
	[Address(RVA = "0x863CC", Offset = "0x863CC", VA = "0x8A3CC", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x1B69")]
	[Address(RVA = "0x8642C", Offset = "0x8642C", VA = "0x8A42C", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1B6A")]
	[Address(RVA = "0x864B0", Offset = "0x864B0", VA = "0x8A4B0", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x1B6D")]
	[Address(RVA = "0x865A0", Offset = "0x865A0", VA = "0x8A5A0")]
	public void SetAllSize(Vector2 size, float zoom)
	{
	}

	[Token(Token = "0x1B6E")]
	[Address(RVA = "0x86650", Offset = "0x86650", VA = "0x8A650")]
	public new void SetClip(Rect clip_rect)
	{
	}
}
