using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIControl
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected UIContainer m_Parent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_Id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Rect m_Rect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected bool m_Visible;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x21")]
	protected bool m_Enable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x22")]
	protected bool m_Clip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Rect m_ClipRect;

	[Token(Token = "0x0")]
	public int Id
	{
		[Token(Token = "0x726")]
		[Address(RVA = "0xEA874", Offset = "0xEA874", VA = "0xEE874")]
		get
		{
			return default;
		}
		[Token(Token = "0x727")]
		[Address(RVA = "0xEA724", Offset = "0xEA724", VA = "0xEE724")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Rect Rect
	{
		[Token(Token = "0x728")]
		[Address(RVA = "0xEC1FC", Offset = "0xEC1FC", VA = "0xF01FC")]
		get
		{
			return default;
		}
		[Token(Token = "0x729")]
		[Address(RVA = "0xF7E84", Offset = "0xF7E84", VA = "0xFBE84")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool Visible
	{
		[Token(Token = "0x72A")]
		[Address(RVA = "0xF7E94", Offset = "0xF7E94", VA = "0xFBE94")]
		get
		{
			return default;
		}
		[Token(Token = "0x72B")]
		[Address(RVA = "0xEA730", Offset = "0xEA730", VA = "0xEE730")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool Enable
	{
		[Token(Token = "0x72C")]
		[Address(RVA = "0xF7E9C", Offset = "0xF7E9C", VA = "0xFBE9C")]
		get
		{
			return default;
		}
		[Token(Token = "0x72D")]
		[Address(RVA = "0xEA728", Offset = "0xEA728", VA = "0xEE728")]
		set
		{
		}
	}

	[Token(Token = "0x724")]
	[Address(RVA = "0xF5A8C", Offset = "0xF5A8C", VA = "0xF9A8C")]
	public UIControl()
	{
	}

	[Token(Token = "0x725")]
	[Address(RVA = "0xF5CEC", Offset = "0xF5CEC", VA = "0xF9CEC")]
	public void SetParent(UIContainer parent)
	{
	}

	[Token(Token = "0x72E")]
	[Address(RVA = "0xF7EA4", Offset = "0xF7EA4", VA = "0xFBEA4")]
	public void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x72F")]
	[Address(RVA = "0xF7EBC", Offset = "0xF7EBC", VA = "0xFBEBC")]
	public void ClearClip()
	{
	}

	[Token(Token = "0x730")]
	[Address(RVA = "0xF7EC4", Offset = "0xF7EC4", VA = "0xFBEC4", Slot = "4")]
	public virtual bool PtInRect(Vector2 pt)
	{
		return default;
	}

	[Token(Token = "0x731")]
	[Address(RVA = "0xF81D0", Offset = "0xF81D0", VA = "0xFC1D0", Slot = "5")]
	public virtual void Draw()
	{
	}

	[Token(Token = "0x732")]
	[Address(RVA = "0xF81D4", Offset = "0xF81D4", VA = "0xFC1D4", Slot = "6")]
	public virtual void Update()
	{
	}

	[Token(Token = "0x733")]
	[Address(RVA = "0xF81D8", Offset = "0xF81D8", VA = "0xFC1D8", Slot = "7")]
	public virtual void Destory()
	{
	}

	[Token(Token = "0x734")]
	[Address(RVA = "0xF81DC", Offset = "0xF81DC", VA = "0xFC1DC", Slot = "8")]
	public virtual bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
