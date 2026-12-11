using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000446")]
public class UITextButton : UIClickButton, UIContainer
{
	[Token(Token = "0x4001CD9")]
	[FieldOffset(Offset = "0x0")]
	public static Color fontColor_orange;

	[Token(Token = "0x4001CDA")]
	[FieldOffset(Offset = "0x10")]
	public static Color fontColor_yellow;

	[Token(Token = "0x4001CDB")]
	[FieldOffset(Offset = "0x4C")]
	protected FrUIText m_Text;

	[Token(Token = "0x4001CDC")]
	[FieldOffset(Offset = "0x50")]
	protected Color m_NormalColor;

	[Token(Token = "0x4001CDD")]
	[FieldOffset(Offset = "0x60")]
	protected Color m_PressedColor;

	[Token(Token = "0x4001CDE")]
	[FieldOffset(Offset = "0x70")]
	private Vector2 m_offset;

	[Token(Token = "0x17000271")]
	public new Rect Rect
	{
		[Token(Token = "0x6001CBF")]
		[Address(RVA = "0x521B48", Offset = "0x521B48", VA = "0x521B48")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001CC0")]
		[Address(RVA = "0x522094", Offset = "0x522094", VA = "0x522094")]
		set
		{
		}
	}

	[Token(Token = "0x6001CB1")]
	[Address(RVA = "0x521918", Offset = "0x521918", VA = "0x521918")]
	public UITextButton()
	{
	}

	[Token(Token = "0x6001CB2")]
	[Address(RVA = "0x521A64", Offset = "0x521A64", VA = "0x521A64")]
	public void SetText(string font, string text, Color color)
	{
	}

	[Token(Token = "0x6001CB3")]
	[Address(RVA = "0x521B5C", Offset = "0x521B5C", VA = "0x521B5C")]
	public void SetText(string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x6001CB4")]
	[Address(RVA = "0x521C58", Offset = "0x521C58", VA = "0x521C58")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x6001CB5")]
	[Address(RVA = "0x521C88", Offset = "0x521C88", VA = "0x521C88")]
	public void SetTextOffset(float x, float y)
	{
	}

	[Token(Token = "0x6001CB6")]
	[Address(RVA = "0x521CC4", Offset = "0x521CC4", VA = "0x521CC4")]
	public void SetTextColor(Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x6001CB7")]
	[Address(RVA = "0x521CFC", Offset = "0x521CFC", VA = "0x521CFC")]
	public void SetTextRect(Rect rect)
	{
	}

	[Token(Token = "0x6001CB8")]
	[Address(RVA = "0x521D50", Offset = "0x521D50", VA = "0x521D50")]
	public void SetTextFont(string font)
	{
	}

	[Token(Token = "0x6001CB9")]
	[Address(RVA = "0x521D80", Offset = "0x521D80", VA = "0x521D80")]
	public void SetTextAlignment(FrUIText.enAlignStyle type)
	{
	}

	[Token(Token = "0x6001CBA")]
	[Address(RVA = "0x521DB0", Offset = "0x521DB0", VA = "0x521DB0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001CBB")]
	[Address(RVA = "0x521E68", Offset = "0x521E68", VA = "0x521E68", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001CBC")]
	[Address(RVA = "0x521EA4", Offset = "0x521EA4", VA = "0x521EA4", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x6001CBD")]
	[Address(RVA = "0x521F80", Offset = "0x521F80", VA = "0x521F80", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001CBE")]
	[Address(RVA = "0x522090", Offset = "0x522090", VA = "0x522090", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x6001CC1")]
	[Address(RVA = "0x522238", Offset = "0x522238", VA = "0x522238")]
	public void SetAllSize(Vector2 size, float zoom)
	{
	}

	[Token(Token = "0x6001CC2")]
	[Address(RVA = "0x522288", Offset = "0x522288", VA = "0x522288")]
	public new void SetClip(Rect clip_rect)
	{
	}
}
