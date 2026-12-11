using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000447")]
public class UITextImage : UIImage, UIContainer
{
	[Token(Token = "0x4001CDF")]
	[FieldOffset(Offset = "0x0")]
	public static Color fontColor_orange;

	[Token(Token = "0x4001CE0")]
	[FieldOffset(Offset = "0x10")]
	public static Color fontColor_yellow;

	[Token(Token = "0x4001CE1")]
	[FieldOffset(Offset = "0x3C")]
	protected FrUIText m_Text;

	[Token(Token = "0x4001CE2")]
	[FieldOffset(Offset = "0x40")]
	protected Color m_NormalColor;

	[Token(Token = "0x4001CE3")]
	[FieldOffset(Offset = "0x50")]
	protected Color m_PressedColor;

	[Token(Token = "0x4001CE4")]
	[FieldOffset(Offset = "0x60")]
	private Vector2 m_offset;

	[Token(Token = "0x17000272")]
	public new Rect Rect
	{
		[Token(Token = "0x6001CD1")]
		[Address(RVA = "0x522758", Offset = "0x522758", VA = "0x522758")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001CD2")]
		[Address(RVA = "0x522F44", Offset = "0x522F44", VA = "0x522F44")]
		set
		{
		}
	}

	[Token(Token = "0x6001CC4")]
	[Address(RVA = "0x5223DC", Offset = "0x5223DC", VA = "0x5223DC")]
	public UITextImage()
	{
	}

	[Token(Token = "0x6001CC5")]
	[Address(RVA = "0x522528", Offset = "0x522528", VA = "0x522528")]
	public void SetText(string font, string text, Color color)
	{
	}

	[Token(Token = "0x6001CC6")]
	[Address(RVA = "0x52276C", Offset = "0x52276C", VA = "0x52276C")]
	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle align)
	{
	}

	[Token(Token = "0x6001CC7")]
	[Address(RVA = "0x5229A8", Offset = "0x5229A8", VA = "0x5229A8")]
	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle align, float width)
	{
	}

	[Token(Token = "0x6001CC8")]
	[Address(RVA = "0x522BEC", Offset = "0x522BEC", VA = "0x522BEC")]
	public void SetTextLineSpacing(float lineSpacing)
	{
	}

	[Token(Token = "0x6001CC9")]
	[Address(RVA = "0x522C1C", Offset = "0x522C1C", VA = "0x522C1C")]
	public void SetTextOffset(float x, float y)
	{
	}

	[Token(Token = "0x6001CCA")]
	[Address(RVA = "0x522C58", Offset = "0x522C58", VA = "0x522C58")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x6001CCB")]
	[Address(RVA = "0x522C88", Offset = "0x522C88", VA = "0x522C88")]
	public void SetTextColor(Color color)
	{
	}

	[Token(Token = "0x6001CCC")]
	[Address(RVA = "0x522CDC", Offset = "0x522CDC", VA = "0x522CDC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001CCD")]
	[Address(RVA = "0x522D18", Offset = "0x522D18", VA = "0x522D18", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001CCE")]
	[Address(RVA = "0x522D54", Offset = "0x522D54", VA = "0x522D54", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x6001CCF")]
	[Address(RVA = "0x522E30", Offset = "0x522E30", VA = "0x522E30", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001CD0")]
	[Address(RVA = "0x522F40", Offset = "0x522F40", VA = "0x522F40", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x6001CD3")]
	[Address(RVA = "0x5230B8", Offset = "0x5230B8", VA = "0x5230B8")]
	public void SetSize(Vector2 size, float zoom)
	{
	}

	[Token(Token = "0x6001CD4")]
	[Address(RVA = "0x5230F8", Offset = "0x5230F8", VA = "0x5230F8")]
	public new void SetClip(Rect clip_rect)
	{
	}
}
