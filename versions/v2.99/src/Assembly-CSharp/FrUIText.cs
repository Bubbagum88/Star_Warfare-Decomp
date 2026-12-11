using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000F7")]
public class FrUIText : UIControlVisible
{
	[Token(Token = "0x20000F8")]
	public enum enAlignStyle
	{
		[Token(Token = "0x400060D")]
		TOP_LEFT,
		[Token(Token = "0x400060E")]
		TOP_CENTER,
		[Token(Token = "0x400060F")]
		TOP_RIGHT,
		[Token(Token = "0x4000610")]
		CENTER_CENTER
	}

	[Token(Token = "0x4000602")]
	[FieldOffset(Offset = "0x38")]
	private string m_Text;

	[Token(Token = "0x4000603")]
	[FieldOffset(Offset = "0x3C")]
	private FrFont m_Font;

	[Token(Token = "0x4000604")]
	[FieldOffset(Offset = "0x40")]
	private float m_LineSpacing;

	[Token(Token = "0x4000605")]
	[FieldOffset(Offset = "0x44")]
	private float m_CharacterSpacing;

	[Token(Token = "0x4000606")]
	[FieldOffset(Offset = "0x48")]
	private Color m_Color;

	[Token(Token = "0x4000607")]
	[FieldOffset(Offset = "0x58")]
	private bool m_bIsAutoLine;

	[Token(Token = "0x4000608")]
	[FieldOffset(Offset = "0x5C")]
	private float m_TextHeight;

	[Token(Token = "0x4000609")]
	[FieldOffset(Offset = "0x60")]
	private float m_TextWidth;

	[Token(Token = "0x400060A")]
	[FieldOffset(Offset = "0x64")]
	private enAlignStyle m_AlignStyle;

	[Token(Token = "0x400060B")]
	[FieldOffset(Offset = "0x68")]
	private float m_zoom;

	[Token(Token = "0x17000109")]
	public FrFont Font
	{
		[Token(Token = "0x60006A3")]
		[Address(RVA = "0x14BAAC", Offset = "0x14BAAC", VA = "0x14BAAC")]
		get
		{
			return null;
		}
		[Token(Token = "0x60006A2")]
		[Address(RVA = "0x14BAA4", Offset = "0x14BAA4", VA = "0x14BAA4")]
		set
		{
		}
	}

	[Token(Token = "0x1700010A")]
	public new Rect Rect
	{
		[Token(Token = "0x60006A4")]
		[Address(RVA = "0x14BAB4", Offset = "0x14BAB4", VA = "0x14BAB4")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006A5")]
		[Address(RVA = "0x14BAC8", Offset = "0x14BAC8", VA = "0x14BAC8")]
		set
		{
		}
	}

	[Token(Token = "0x1700010B")]
	public float GetTextHeight
	{
		[Token(Token = "0x60006AD")]
		[Address(RVA = "0x14DB74", Offset = "0x14DB74", VA = "0x14DB74")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700010C")]
	public float CharacterSpacing
	{
		[Token(Token = "0x60006AF")]
		[Address(RVA = "0x14DB84", Offset = "0x14DB84", VA = "0x14DB84")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006AE")]
		[Address(RVA = "0x14DB7C", Offset = "0x14DB7C", VA = "0x14DB7C")]
		set
		{
		}
	}

	[Token(Token = "0x1700010D")]
	public float LineSpacing
	{
		[Token(Token = "0x60006B1")]
		[Address(RVA = "0x14DB94", Offset = "0x14DB94", VA = "0x14DB94")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006B0")]
		[Address(RVA = "0x14DB8C", Offset = "0x14DB8C", VA = "0x14DB8C")]
		set
		{
		}
	}

	[Token(Token = "0x1700010E")]
	public enAlignStyle AlignStyle
	{
		[Token(Token = "0x60006B3")]
		[Address(RVA = "0x14DBA4", Offset = "0x14DBA4", VA = "0x14DBA4")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006B2")]
		[Address(RVA = "0x14DB9C", Offset = "0x14DB9C", VA = "0x14DB9C")]
		set
		{
		}
	}

	[Token(Token = "0x1700010F")]
	public bool AutoLine
	{
		[Token(Token = "0x60006B5")]
		[Address(RVA = "0x14DBB4", Offset = "0x14DBB4", VA = "0x14DBB4")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006B4")]
		[Address(RVA = "0x14DBAC", Offset = "0x14DBAC", VA = "0x14DBAC")]
		set
		{
		}
	}

	[Token(Token = "0x60006A0")]
	[Address(RVA = "0x14BA44", Offset = "0x14BA44", VA = "0x14BA44")]
	public FrUIText()
	{
	}

	[Token(Token = "0x60006A1")]
	[Address(RVA = "0x14BA9C", Offset = "0x14BA9C", VA = "0x14BA9C", Slot = "1")]
	~FrUIText()
	{
	}

	[Token(Token = "0x60006A6")]
	[Address(RVA = "0x14D8A8", Offset = "0x14D8A8", VA = "0x14D8A8")]
	public void Set(string font, string text, Color color)
	{
	}

	[Token(Token = "0x60006A7")]
	[Address(RVA = "0x14D990", Offset = "0x14D990", VA = "0x14D990")]
	public void Set(string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x60006A8")]
	[Address(RVA = "0x14DA90", Offset = "0x14DA90", VA = "0x14DA90")]
	public void SetWidth(float width)
	{
	}

	[Token(Token = "0x60006A9")]
	[Address(RVA = "0x14DA98", Offset = "0x14DA98", VA = "0x14DA98")]
	public void SetColor(Color clr)
	{
	}

	[Token(Token = "0x60006AA")]
	[Address(RVA = "0x14DAB0", Offset = "0x14DAB0", VA = "0x14DAB0")]
	public void SetFont(string name)
	{
	}

	[Token(Token = "0x60006AB")]
	[Address(RVA = "0x14DB64", Offset = "0x14DB64", VA = "0x14DB64")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x60006AC")]
	[Address(RVA = "0x14DB6C", Offset = "0x14DB6C", VA = "0x14DB6C")]
	public string GetText()
	{
		return null;
	}

	[Token(Token = "0x60006B6")]
	[Address(RVA = "0x14DBBC", Offset = "0x14DBBC", VA = "0x14DBBC")]
	public void SetSize(float zoom, bool bUpdate)
	{
	}

	[Token(Token = "0x60006B7")]
	[Address(RVA = "0x14DBCC", Offset = "0x14DBCC", VA = "0x14DBCC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x60006B8")]
	[Address(RVA = "0x14BAE0", Offset = "0x14BAE0", VA = "0x14BAE0")]
	private void UpdateText()
	{
	}
}
