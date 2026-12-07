using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderItem : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex
	}

	[Token(Token = "0x0")]
	public class UIGunIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_gunIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public UIImage m_gunDisableIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public bool m_hasCDTimer;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public float m_size;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		public Weapon m_weapon;

		[Token(Token = "0x1C12")]
		[Address(RVA = "0x8DC58", Offset = "0x8DC58", VA = "0x91C58")]
		public UIGunIcon()
		{
		}

		[Token(Token = "0x1C13")]
		[Address(RVA = "0x8DC5C", Offset = "0x8DC5C", VA = "0x91C5C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1C14")]
		[Address(RVA = "0x8DCB0", Offset = "0x8DCB0", VA = "0x91CB0", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1C15")]
		[Address(RVA = "0x8DCFC", Offset = "0x8DCFC", VA = "0x91CFC")]
		public new void SetClip(Rect clip_rect)
		{
		}
	}

	[Token(Token = "0x0")]
	public const byte BG_UI_WEAPON = 0;

	[Token(Token = "0x0")]
	public const byte BG_UI_PROPS = 1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[,] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public byte m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public List<UIGunIcon> m_gunLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public List<UIGunIcon> m_drawGunLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected int m_gunIconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected int m_gunIconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private DateTime time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private bool bWorkable;

	[Token(Token = "0x1C04")]
	[Address(RVA = "0x8DD48", Offset = "0x8DD48", VA = "0x91D48")]
	public UISliderItem()
	{
	}

	[Token(Token = "0x1C06")]
	[Address(RVA = "0x8DEBC", Offset = "0x8DEBC", VA = "0x91EBC")]
	public void CreateBG(UnitUI ui, int BGIndex)
	{
	}

	[Token(Token = "0x1C07")]
	[Address(RVA = "0x8E03C", Offset = "0x8E03C", VA = "0x9203C", Slot = "17")]
	public virtual void Add(UIGunIcon control)
	{
	}

	[Token(Token = "0x1C08")]
	[Address(RVA = "0x8E090", Offset = "0x8E090", VA = "0x92090")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1C09")]
	[Address(RVA = "0x8E120", Offset = "0x8E120", VA = "0x92120")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1C0A")]
	[Address(RVA = "0x8E150", Offset = "0x8E150", VA = "0x92150")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x1C0B")]
	[Address(RVA = "0x8E160", Offset = "0x8E160", VA = "0x92160")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1C0C")]
	[Address(RVA = "0x8E19C", Offset = "0x8E19C", VA = "0x9219C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1C0D")]
	[Address(RVA = "0x8E224", Offset = "0x8E224", VA = "0x92224", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1C0E")]
	[Address(RVA = "0x8E5E0", Offset = "0x8E5E0", VA = "0x925E0", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1C0F")]
	[Address(RVA = "0x8EFE0", Offset = "0x8EFE0", VA = "0x92FE0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1C10")]
	[Address(RVA = "0x8F054", Offset = "0x8F054", VA = "0x93054", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1C11")]
	[Address(RVA = "0x8EE68", Offset = "0x8EE68", VA = "0x92E68")]
	public bool Sort(UIGunIcon icon)
	{
		return default;
	}
}
