using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITextImage : UIImage, UIContainer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static Color fontColor_orange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static Color fontColor_yellow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected FrUIText m_Text;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Color m_NormalColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected Color m_PressedColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private Vector2 m_offset;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x1CE5")]
		[Address(RVA = "0x9B8A4", Offset = "0x9B8A4", VA = "0x9F8A4")]
		get
		{
			return default;
		}
		[Token(Token = "0x1CE6")]
		[Address(RVA = "0x9BD20", Offset = "0x9BD20", VA = "0x9FD20")]
		set
		{
		}
	}

	[Token(Token = "0x1CD7")]
	[Address(RVA = "0x9B5B4", Offset = "0x9B5B4", VA = "0x9F5B4")]
	public UITextImage()
	{
	}

	[Token(Token = "0x1CD9")]
	[Address(RVA = "0x9B74C", Offset = "0x9B74C", VA = "0x9F74C")]
	public void SetText(string font, string text, Color color)
	{
	}

	[Token(Token = "0x1CDA")]
	[Address(RVA = "0x9B8B0", Offset = "0x9B8B0", VA = "0x9F8B0")]
	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle align)
	{
	}

	[Token(Token = "0x1CDB")]
	[Address(RVA = "0x9BA08", Offset = "0x9BA08", VA = "0x9FA08")]
	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle align, float width)
	{
	}

	[Token(Token = "0x1CDC")]
	[Address(RVA = "0x9BB6C", Offset = "0x9BB6C", VA = "0x9FB6C")]
	public void SetTextLineSpacing(float lineSpacing)
	{
	}

	[Token(Token = "0x1CDD")]
	[Address(RVA = "0x9BB84", Offset = "0x9BB84", VA = "0x9FB84")]
	public void SetTextOffset(float x, float y)
	{
	}

	[Token(Token = "0x1CDE")]
	[Address(RVA = "0x9BBA8", Offset = "0x9BBA8", VA = "0x9FBA8")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x1CDF")]
	[Address(RVA = "0x9BBC0", Offset = "0x9BBC0", VA = "0x9FBC0")]
	public void SetTextColor(Color color)
	{
	}

	[Token(Token = "0x1CE0")]
	[Address(RVA = "0x9BBE0", Offset = "0x9BBE0", VA = "0x9FBE0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1CE1")]
	[Address(RVA = "0x9BC0C", Offset = "0x9BC0C", VA = "0x9FC0C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1CE2")]
	[Address(RVA = "0x9BC38", Offset = "0x9BC38", VA = "0x9FC38", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x1CE3")]
	[Address(RVA = "0x9BC98", Offset = "0x9BC98", VA = "0x9FC98", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1CE4")]
	[Address(RVA = "0x9BD1C", Offset = "0x9BD1C", VA = "0x9FD1C", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x1CE7")]
	[Address(RVA = "0x9BE50", Offset = "0x9BE50", VA = "0x9FE50")]
	public void SetSize(Vector2 size, float zoom)
	{
	}

	[Token(Token = "0x1CE8")]
	[Address(RVA = "0x9BE78", Offset = "0x9BE78", VA = "0x9FE78")]
	public new void SetClip(Rect clip_rect)
	{
	}
}
