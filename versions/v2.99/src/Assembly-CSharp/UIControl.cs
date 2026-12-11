using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200010C")]
public class UIControl
{
	[Token(Token = "0x400069E")]
	[FieldOffset(Offset = "0x8")]
	protected UIContainer m_Parent;

	[Token(Token = "0x400069F")]
	[FieldOffset(Offset = "0xC")]
	protected int m_Id;

	[Token(Token = "0x40006A0")]
	[FieldOffset(Offset = "0x10")]
	protected Rect m_Rect;

	[Token(Token = "0x40006A1")]
	[FieldOffset(Offset = "0x20")]
	protected bool m_Visible;

	[Token(Token = "0x40006A2")]
	[FieldOffset(Offset = "0x21")]
	protected bool m_Enable;

	[Token(Token = "0x40006A3")]
	[FieldOffset(Offset = "0x22")]
	protected bool m_Clip;

	[Token(Token = "0x40006A4")]
	[FieldOffset(Offset = "0x24")]
	protected Rect m_ClipRect;

	[Token(Token = "0x1700013A")]
	public int Id
	{
		[Token(Token = "0x6000788")]
		[Address(RVA = "0x4A5600", Offset = "0x4A5600", VA = "0x4A5600")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000789")]
		[Address(RVA = "0x4A5608", Offset = "0x4A5608", VA = "0x4A5608")]
		set
		{
		}
	}

	[Token(Token = "0x1700013B")]
	public Rect Rect
	{
		[Token(Token = "0x600078A")]
		[Address(RVA = "0x497F50", Offset = "0x497F50", VA = "0x497F50")]
		get
		{
			return default;
		}
		[Token(Token = "0x600078B")]
		[Address(RVA = "0x498060", Offset = "0x498060", VA = "0x498060")]
		set
		{
		}
	}

	[Token(Token = "0x1700013C")]
	public bool Visible
	{
		[Token(Token = "0x600078C")]
		[Address(RVA = "0x49A098", Offset = "0x49A098", VA = "0x49A098")]
		get
		{
			return default;
		}
		[Token(Token = "0x600078D")]
		[Address(RVA = "0x49C200", Offset = "0x49C200", VA = "0x49C200")]
		set
		{
		}
	}

	[Token(Token = "0x1700013D")]
	public bool Enable
	{
		[Token(Token = "0x600078E")]
		[Address(RVA = "0x4A5610", Offset = "0x4A5610", VA = "0x4A5610")]
		get
		{
			return default;
		}
		[Token(Token = "0x600078F")]
		[Address(RVA = "0x498F30", Offset = "0x498F30", VA = "0x498F30")]
		set
		{
		}
	}

	[Token(Token = "0x6000786")]
	[Address(RVA = "0x4A5590", Offset = "0x4A5590", VA = "0x4A5590")]
	public UIControl()
	{
	}

	[Token(Token = "0x6000787")]
	[Address(RVA = "0x49C9D0", Offset = "0x49C9D0", VA = "0x49C9D0")]
	public void SetParent(UIContainer parent)
	{
	}

	[Token(Token = "0x6000790")]
	[Address(RVA = "0x4A5618", Offset = "0x4A5618", VA = "0x4A5618")]
	public void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x6000791")]
	[Address(RVA = "0x4A5634", Offset = "0x4A5634", VA = "0x4A5634")]
	public void ClearClip()
	{
	}

	[Token(Token = "0x6000792")]
	[Address(RVA = "0x4A5640", Offset = "0x4A5640", VA = "0x4A5640", Slot = "4")]
	public virtual bool PtInRect(Vector2 pt)
	{
		return default;
	}

	[Token(Token = "0x6000793")]
	[Address(RVA = "0x4A5A14", Offset = "0x4A5A14", VA = "0x4A5A14", Slot = "5")]
	public virtual void Draw()
	{
	}

	[Token(Token = "0x6000794")]
	[Address(RVA = "0x4A5A18", Offset = "0x4A5A18", VA = "0x4A5A18", Slot = "6")]
	public virtual void Update()
	{
	}

	[Token(Token = "0x6000795")]
	[Address(RVA = "0x4A5A1C", Offset = "0x4A5A1C", VA = "0x4A5A1C", Slot = "7")]
	public virtual void Destory()
	{
	}

	[Token(Token = "0x6000796")]
	[Address(RVA = "0x4A5A20", Offset = "0x4A5A20", VA = "0x4A5A20", Slot = "8")]
	public virtual bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
