using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FrUIText : UIControlVisible
{
	[Token(Token = "0x0")]
	public enum enAlignStyle
	{
		[Token(Token = "0x0")]
		TOP_LEFT,
		[Token(Token = "0x0")]
		TOP_CENTER,
		[Token(Token = "0x0")]
		TOP_RIGHT,
		[Token(Token = "0x0")]
		CENTER_CENTER
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private string m_Text;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private FrFont m_Font;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private float m_LineSpacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private float m_CharacterSpacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private Color m_Color;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private bool m_bIsAutoLine;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private float m_TextHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private float m_TextWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private enAlignStyle m_AlignStyle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private float m_zoom;

	[Token(Token = "0x0")]
	public FrFont Font
	{
		[Token(Token = "0x641")]
		[Address(RVA = "0xEC1F8", Offset = "0xEC1F8", VA = "0xF01F8")]
		get
		{
			return null;
		}
		[Token(Token = "0x640")]
		[Address(RVA = "0xEC1F4", Offset = "0xEC1F4", VA = "0xF01F4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x642")]
		[Address(RVA = "0xEBA94", Offset = "0xEBA94", VA = "0xEFA94")]
		get
		{
			return default;
		}
		[Token(Token = "0x643")]
		[Address(RVA = "0xEA990", Offset = "0xEA990", VA = "0xEE990")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float GetTextHeight
	{
		[Token(Token = "0x64B")]
		[Address(RVA = "0xED730", Offset = "0xED730", VA = "0xF1730")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float CharacterSpacing
	{
		[Token(Token = "0x64D")]
		[Address(RVA = "0xED734", Offset = "0xED734", VA = "0xF1734")]
		get
		{
			return default;
		}
		[Token(Token = "0x64C")]
		[Address(RVA = "0xEA9A0", Offset = "0xEA9A0", VA = "0xEE9A0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float LineSpacing
	{
		[Token(Token = "0x64F")]
		[Address(RVA = "0xED738", Offset = "0xED738", VA = "0xF1738")]
		get
		{
			return default;
		}
		[Token(Token = "0x64E")]
		[Address(RVA = "0xEA9A4", Offset = "0xEA9A4", VA = "0xEE9A4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public enAlignStyle AlignStyle
	{
		[Token(Token = "0x651")]
		[Address(RVA = "0xED73C", Offset = "0xED73C", VA = "0xF173C")]
		get
		{
			return default;
		}
		[Token(Token = "0x650")]
		[Address(RVA = "0xEA9B0", Offset = "0xEA9B0", VA = "0xEE9B0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool AutoLine
	{
		[Token(Token = "0x653")]
		[Address(RVA = "0xED740", Offset = "0xED740", VA = "0xF1740")]
		get
		{
			return default;
		}
		[Token(Token = "0x652")]
		[Address(RVA = "0xEA9A8", Offset = "0xEA9A8", VA = "0xEE9A8")]
		set
		{
		}
	}

	[Token(Token = "0x63E")]
	[Address(RVA = "0xEA944", Offset = "0xEA944", VA = "0xEE944")]
	public FrUIText()
	{
	}

	[Token(Token = "0x63F")]
	[Address(RVA = "0xEC1EC", Offset = "0xEC1EC", VA = "0xF01EC", Slot = "1")]
	~FrUIText()
	{
	}

	[Token(Token = "0x644")]
	[Address(RVA = "0xED02C", Offset = "0xED02C", VA = "0xF102C")]
	public void Set(string font, string text, Color color)
	{
	}

	[Token(Token = "0x645")]
	[Address(RVA = "0xED670", Offset = "0xED670", VA = "0xF1670")]
	public void Set(string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x646")]
	[Address(RVA = "0xED728", Offset = "0xED728", VA = "0xF1728")]
	public void SetWidth(float width)
	{
	}

	[Token(Token = "0x647")]
	[Address(RVA = "0xEAA28", Offset = "0xEAA28", VA = "0xEEA28")]
	public void SetColor(Color clr)
	{
	}

	[Token(Token = "0x648")]
	[Address(RVA = "0xEA9B4", Offset = "0xEA9B4", VA = "0xEE9B4")]
	public void SetFont(string name)
	{
	}

	[Token(Token = "0x649")]
	[Address(RVA = "0xEAA38", Offset = "0xEAA38", VA = "0xEEA38")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x64A")]
	[Address(RVA = "0xED72C", Offset = "0xED72C", VA = "0xF172C")]
	public string GetText()
	{
		return null;
	}

	[Token(Token = "0x654")]
	[Address(RVA = "0xED748", Offset = "0xED748", VA = "0xF1748")]
	public void SetSize(float zoom, bool bUpdate)
	{
	}

	[Token(Token = "0x655")]
	[Address(RVA = "0xED754", Offset = "0xED754", VA = "0xF1754", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x656")]
	[Address(RVA = "0xEC208", Offset = "0xEC208", VA = "0xF0208")]
	private void UpdateText()
	{
	}
}
