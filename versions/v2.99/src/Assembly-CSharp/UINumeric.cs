using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200041A")]
public class UINumeric : UIImage
{
	[Token(Token = "0x200041B")]
	public enum enAlignStyle
	{
		[Token(Token = "0x4001BA6")]
		left,
		[Token(Token = "0x4001BA7")]
		center,
		[Token(Token = "0x4001BA8")]
		right
	}

	[Token(Token = "0x4001BA0")]
	[FieldOffset(Offset = "0x3C")]
	private enAlignStyle m_AlignStyle;

	[Token(Token = "0x4001BA1")]
	[FieldOffset(Offset = "0x40")]
	protected Color m_NormalColor;

	[Token(Token = "0x4001BA2")]
	[FieldOffset(Offset = "0x50")]
	private float m_width;

	[Token(Token = "0x4001BA3")]
	[FieldOffset(Offset = "0x54")]
	private float m_spacingOffsetX;

	[Token(Token = "0x4001BA4")]
	[FieldOffset(Offset = "0x58")]
	private float m_height;

	[Token(Token = "0x17000251")]
	public enAlignStyle AlignStyle
	{
		[Token(Token = "0x6001B38")]
		[Address(RVA = "0x416094", Offset = "0x416094", VA = "0x416094")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B37")]
		[Address(RVA = "0x41608C", Offset = "0x41608C", VA = "0x41608C")]
		set
		{
		}
	}

	[Token(Token = "0x17000252")]
	public float SpacingOffsetX
	{
		[Token(Token = "0x6001B3A")]
		[Address(RVA = "0x4160A4", Offset = "0x4160A4", VA = "0x4160A4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B39")]
		[Address(RVA = "0x41609C", Offset = "0x41609C", VA = "0x41609C")]
		set
		{
		}
	}

	[Token(Token = "0x17000253")]
	public new Rect Rect
	{
		[Token(Token = "0x6001B42")]
		[Address(RVA = "0x416460", Offset = "0x416460", VA = "0x416460")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B43")]
		[Address(RVA = "0x416474", Offset = "0x416474", VA = "0x416474")]
		set
		{
		}
	}

	[Token(Token = "0x6001B36")]
	[Address(RVA = "0x415FD8", Offset = "0x415FD8", VA = "0x415FD8")]
	public UINumeric()
	{
	}

	[Token(Token = "0x6001B3B")]
	[Address(RVA = "0x4160AC", Offset = "0x4160AC", VA = "0x4160AC")]
	public void SetNumeric(UnitUI ui, int frame, string numeric)
	{
	}

	[Token(Token = "0x6001B3C")]
	[Address(RVA = "0x4160C4", Offset = "0x4160C4", VA = "0x4160C4")]
	private void Set(UnitUI ui, int frame, string text)
	{
	}

	[Token(Token = "0x6001B3D")]
	[Address(RVA = "0x416334", Offset = "0x416334", VA = "0x416334")]
	private float GetCharWidth(char ch, UnitUI ui, int frame)
	{
		return default;
	}

	[Token(Token = "0x6001B3E")]
	[Address(RVA = "0x416628", Offset = "0x416628", VA = "0x416628")]
	public Vector2 GetOriginalSize()
	{
		return default;
	}

	[Token(Token = "0x6001B3F")]
	[Address(RVA = "0x416654", Offset = "0x416654", VA = "0x416654")]
	public new void SetSize(Vector2 size)
	{
	}

	[Token(Token = "0x6001B40")]
	[Address(RVA = "0x416680", Offset = "0x416680", VA = "0x416680")]
	public new void SetColor(Color color)
	{
	}

	[Token(Token = "0x6001B41")]
	[Address(RVA = "0x4166B8", Offset = "0x4166B8", VA = "0x4166B8", Slot = "7")]
	public override void Destory()
	{
	}
}
