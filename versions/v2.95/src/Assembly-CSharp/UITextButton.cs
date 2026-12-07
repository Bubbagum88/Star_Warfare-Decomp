using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITextButton : UIClickButton, UIContainer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static Color fontColor_orange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static Color fontColor_yellow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected FrUIText m_Text;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected Color m_NormalColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected Color m_PressedColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private Vector2 m_offset;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x1CD3")]
		[Address(RVA = "0x9B130", Offset = "0x9B130", VA = "0x9F130")]
		get
		{
			return default;
		}
		[Token(Token = "0x1CD4")]
		[Address(RVA = "0x9B3E8", Offset = "0x9B3E8", VA = "0x9F3E8")]
		set
		{
		}
	}

	[Token(Token = "0x1CC4")]
	[Address(RVA = "0x9AF20", Offset = "0x9AF20", VA = "0x9EF20")]
	public UITextButton()
	{
	}

	[Token(Token = "0x1CC6")]
	[Address(RVA = "0x9B0B8", Offset = "0x9B0B8", VA = "0x9F0B8")]
	public void SetText(string font, string text, Color color)
	{
	}

	[Token(Token = "0x1CC7")]
	[Address(RVA = "0x9B13C", Offset = "0x9B13C", VA = "0x9F13C")]
	public void SetText(string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x1CC8")]
	[Address(RVA = "0x9B1C0", Offset = "0x9B1C0", VA = "0x9F1C0")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x1CC9")]
	[Address(RVA = "0x9B1D8", Offset = "0x9B1D8", VA = "0x9F1D8")]
	public void SetTextOffset(float x, float y)
	{
	}

	[Token(Token = "0x1CCA")]
	[Address(RVA = "0x9B1FC", Offset = "0x9B1FC", VA = "0x9F1FC")]
	public void SetTextColor(Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x1CCB")]
	[Address(RVA = "0x9B224", Offset = "0x9B224", VA = "0x9F224")]
	public void SetTextRect(Rect rect)
	{
	}

	[Token(Token = "0x1CCC")]
	[Address(RVA = "0x9B244", Offset = "0x9B244", VA = "0x9F244")]
	public void SetTextFont(string font)
	{
	}

	[Token(Token = "0x1CCD")]
	[Address(RVA = "0x9B25C", Offset = "0x9B25C", VA = "0x9F25C")]
	public void SetTextAlignment(FrUIText.enAlignStyle type)
	{
	}

	[Token(Token = "0x1CCE")]
	[Address(RVA = "0x9B274", Offset = "0x9B274", VA = "0x9F274", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1CCF")]
	[Address(RVA = "0x9B2D4", Offset = "0x9B2D4", VA = "0x9F2D4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1CD0")]
	[Address(RVA = "0x9B300", Offset = "0x9B300", VA = "0x9F300", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x1CD1")]
	[Address(RVA = "0x9B360", Offset = "0x9B360", VA = "0x9F360", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1CD2")]
	[Address(RVA = "0x9B3E4", Offset = "0x9B3E4", VA = "0x9F3E4", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x1CD5")]
	[Address(RVA = "0x9B538", Offset = "0x9B538", VA = "0x9F538")]
	public void SetAllSize(Vector2 size, float zoom)
	{
	}

	[Token(Token = "0x1CD6")]
	[Address(RVA = "0x9B574", Offset = "0x9B574", VA = "0x9F574")]
	public new void SetClip(Rect clip_rect)
	{
	}
}
