using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200041C")]
public class UINumericButton : UIClickButton, UIContainer
{
	[Token(Token = "0x4001BA9")]
	[FieldOffset(Offset = "0x0")]
	public static Color fontColor_orange;

	[Token(Token = "0x4001BAA")]
	[FieldOffset(Offset = "0x10")]
	public static Color fontColor_yellow;

	[Token(Token = "0x4001BAB")]
	[FieldOffset(Offset = "0x4C")]
	protected UINumeric m_num;

	[Token(Token = "0x4001BAC")]
	[FieldOffset(Offset = "0x50")]
	protected Color m_NormalColor;

	[Token(Token = "0x4001BAD")]
	[FieldOffset(Offset = "0x60")]
	protected Color m_PressedColor;

	[Token(Token = "0x17000254")]
	public new Rect Rect
	{
		[Token(Token = "0x6001B4F")]
		[Address(RVA = "0x41686C", Offset = "0x41686C", VA = "0x41686C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B50")]
		[Address(RVA = "0x416D1C", Offset = "0x416D1C", VA = "0x416D1C")]
		set
		{
		}
	}

	[Token(Token = "0x6001B44")]
	[Address(RVA = "0x4166BC", Offset = "0x4166BC", VA = "0x4166BC")]
	public UINumericButton()
	{
	}

	[Token(Token = "0x6001B45")]
	[Address(RVA = "0x4167B4", Offset = "0x4167B4", VA = "0x4167B4")]
	public void SetNumeric(UnitUI ui, int frame, string numeric)
	{
	}

	[Token(Token = "0x6001B46")]
	[Address(RVA = "0x416880", Offset = "0x416880", VA = "0x416880")]
	public void SetNumeric(UnitUI ui, int frame, string numeric, float spacingOffset)
	{
	}

	[Token(Token = "0x6001B47")]
	[Address(RVA = "0x416958", Offset = "0x416958", VA = "0x416958")]
	public void SetTextColor(Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x6001B48")]
	[Address(RVA = "0x416990", Offset = "0x416990", VA = "0x416990")]
	public void SetNumRect(Rect rect)
	{
	}

	[Token(Token = "0x6001B49")]
	[Address(RVA = "0x4169DC", Offset = "0x4169DC", VA = "0x4169DC")]
	public void SetTextAlignment(UINumeric.enAlignStyle type)
	{
	}

	[Token(Token = "0x6001B4A")]
	[Address(RVA = "0x416A44", Offset = "0x416A44", VA = "0x416A44", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001B4B")]
	[Address(RVA = "0x416AF8", Offset = "0x416AF8", VA = "0x416AF8", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001B4C")]
	[Address(RVA = "0x416B2C", Offset = "0x416B2C", VA = "0x416B2C", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x6001B4D")]
	[Address(RVA = "0x416C08", Offset = "0x416C08", VA = "0x416C08", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001B4E")]
	[Address(RVA = "0x416D18", Offset = "0x416D18", VA = "0x416D18", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x6001B51")]
	[Address(RVA = "0x416E5C", Offset = "0x416E5C", VA = "0x416E5C")]
	public void SetAllSize(Vector2 size, float zoom)
	{
	}

	[Token(Token = "0x6001B52")]
	[Address(RVA = "0x416F50", Offset = "0x416F50", VA = "0x416F50")]
	public new void SetClip(Rect clip_rect)
	{
	}
}
