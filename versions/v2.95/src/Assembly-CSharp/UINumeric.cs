using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UINumeric : UIImage
{
	[Token(Token = "0x0")]
	public enum enAlignStyle
	{
		[Token(Token = "0x0")]
		left,
		[Token(Token = "0x0")]
		center,
		[Token(Token = "0x0")]
		right
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private enAlignStyle m_AlignStyle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Color m_NormalColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private float m_width;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private float m_spacingOffsetX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private float m_height;

	[Token(Token = "0x0")]
	public enAlignStyle AlignStyle
	{
		[Token(Token = "0x1B53")]
		[Address(RVA = "0x85C64", Offset = "0x85C64", VA = "0x89C64")]
		get
		{
			return default;
		}
		[Token(Token = "0x1B52")]
		[Address(RVA = "0x85C60", Offset = "0x85C60", VA = "0x89C60")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float SpacingOffsetX
	{
		[Token(Token = "0x1B55")]
		[Address(RVA = "0x85C6C", Offset = "0x85C6C", VA = "0x89C6C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1B54")]
		[Address(RVA = "0x85C68", Offset = "0x85C68", VA = "0x89C68")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x1B5D")]
		[Address(RVA = "0x85EBC", Offset = "0x85EBC", VA = "0x89EBC")]
		get
		{
			return default;
		}
		[Token(Token = "0x1B5E")]
		[Address(RVA = "0x85EC8", Offset = "0x85EC8", VA = "0x89EC8")]
		set
		{
		}
	}

	[Token(Token = "0x1B51")]
	[Address(RVA = "0x85BDC", Offset = "0x85BDC", VA = "0x89BDC")]
	public UINumeric()
	{
	}

	[Token(Token = "0x1B56")]
	[Address(RVA = "0x85C70", Offset = "0x85C70", VA = "0x89C70")]
	public void SetNumeric(UnitUI ui, int frame, string numeric)
	{
	}

	[Token(Token = "0x1B57")]
	[Address(RVA = "0x85C80", Offset = "0x85C80", VA = "0x89C80")]
	private void Set(UnitUI ui, int frame, string text)
	{
	}

	[Token(Token = "0x1B58")]
	[Address(RVA = "0x85E2C", Offset = "0x85E2C", VA = "0x89E2C")]
	private float GetCharWidth(char ch, UnitUI ui, int frame)
	{
		return default;
	}

	[Token(Token = "0x1B59")]
	[Address(RVA = "0x8603C", Offset = "0x8603C", VA = "0x8A03C")]
	public Vector2 GetOriginalSize()
	{
		return default;
	}

	[Token(Token = "0x1B5A")]
	[Address(RVA = "0x8605C", Offset = "0x8605C", VA = "0x8A05C")]
	public new void SetSize(Vector2 size)
	{
	}

	[Token(Token = "0x1B5B")]
	[Address(RVA = "0x86074", Offset = "0x86074", VA = "0x8A074")]
	public new void SetColor(Color color)
	{
	}

	[Token(Token = "0x1B5C")]
	[Address(RVA = "0x86098", Offset = "0x86098", VA = "0x8A098", Slot = "7")]
	public override void Destory()
	{
	}
}
