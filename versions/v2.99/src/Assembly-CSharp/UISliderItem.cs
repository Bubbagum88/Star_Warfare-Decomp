using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200042D")]
public class UISliderItem : UIPanelX, UIHandler
{
	[Token(Token = "0x200042E")]
	public enum Command
	{
		[Token(Token = "0x4001C3A")]
		Click,
		[Token(Token = "0x4001C3B")]
		SelectIndex
	}

	[Token(Token = "0x200042F")]
	public class UIGunIcon : UIPanelX
	{
		[Token(Token = "0x4001C3C")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001C3D")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_gunIcon;

		[Token(Token = "0x4001C3E")]
		[FieldOffset(Offset = "0x44")]
		public UIImage m_gunDisableIcon;

		[Token(Token = "0x4001C3F")]
		[FieldOffset(Offset = "0x48")]
		public bool m_hasCDTimer;

		[Token(Token = "0x4001C40")]
		[FieldOffset(Offset = "0x4C")]
		public float m_size;

		[Token(Token = "0x4001C41")]
		[FieldOffset(Offset = "0x50")]
		public Weapon m_weapon;

		[Token(Token = "0x6001BFF")]
		[Address(RVA = "0x501758", Offset = "0x501758", VA = "0x501758")]
		public UIGunIcon()
		{
		}

		[Token(Token = "0x6001C00")]
		[Address(RVA = "0x501760", Offset = "0x501760", VA = "0x501760", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001C01")]
		[Address(RVA = "0x5017E8", Offset = "0x5017E8", VA = "0x5017E8", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001C02")]
		[Address(RVA = "0x5010AC", Offset = "0x5010AC", VA = "0x5010AC")]
		public new void SetClip(Rect clip_rect)
		{
		}
	}

	[Token(Token = "0x4001C2B")]
	public const byte BG_UI_WEAPON = 0;

	[Token(Token = "0x4001C2C")]
	public const byte BG_UI_PROPS = 1;

	[Token(Token = "0x4001C2D")]
	[FieldOffset(Offset = "0x0")]
	public static byte[,] BG_IMG;

	[Token(Token = "0x4001C2E")]
	[FieldOffset(Offset = "0x3C")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001C2F")]
	[FieldOffset(Offset = "0x40")]
	public Rect m_showRect;

	[Token(Token = "0x4001C30")]
	[FieldOffset(Offset = "0x50")]
	public byte m_selectIndex;

	[Token(Token = "0x4001C31")]
	[FieldOffset(Offset = "0x54")]
	public List<UIGunIcon> m_gunLst;

	[Token(Token = "0x4001C32")]
	[FieldOffset(Offset = "0x58")]
	public List<UIGunIcon> m_drawGunLst;

	[Token(Token = "0x4001C33")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_IconWidth;

	[Token(Token = "0x4001C34")]
	[FieldOffset(Offset = "0x60")]
	protected int m_IconHeight;

	[Token(Token = "0x4001C35")]
	[FieldOffset(Offset = "0x64")]
	protected int m_gunIconWidth;

	[Token(Token = "0x4001C36")]
	[FieldOffset(Offset = "0x68")]
	protected int m_gunIconHeight;

	[Token(Token = "0x4001C37")]
	[FieldOffset(Offset = "0x70")]
	private DateTime time;

	[Token(Token = "0x4001C38")]
	[FieldOffset(Offset = "0x80")]
	private bool bWorkable;

	[Token(Token = "0x6001BF1")]
	[Address(RVA = "0x4FF938", Offset = "0x4FF938", VA = "0x4FF938")]
	public UISliderItem()
	{
	}

	[Token(Token = "0x6001BF2")]
	[Address(RVA = "0x4FFA00", Offset = "0x4FFA00", VA = "0x4FFA00")]
	public void CreateBG(UnitUI ui, int BGIndex)
	{
	}

	[Token(Token = "0x6001BF3")]
	[Address(RVA = "0x4FFCA8", Offset = "0x4FFCA8", VA = "0x4FFCA8", Slot = "17")]
	public virtual void Add(UIGunIcon control)
	{
	}

	[Token(Token = "0x6001BF4")]
	[Address(RVA = "0x4FFD90", Offset = "0x4FFD90", VA = "0x4FFD90")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001BF5")]
	[Address(RVA = "0x4FFEE0", Offset = "0x4FFEE0", VA = "0x4FFEE0")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001BF6")]
	[Address(RVA = "0x4FFF54", Offset = "0x4FFF54", VA = "0x4FFF54")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x6001BF7")]
	[Address(RVA = "0x4FFF64", Offset = "0x4FFF64", VA = "0x4FFF64")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001BF8")]
	[Address(RVA = "0x50000C", Offset = "0x50000C", VA = "0x50000C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001BF9")]
	[Address(RVA = "0x500134", Offset = "0x500134", VA = "0x500134", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001BFA")]
	[Address(RVA = "0x5003A8", Offset = "0x5003A8", VA = "0x5003A8", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001BFB")]
	[Address(RVA = "0x5013C0", Offset = "0x5013C0", VA = "0x5013C0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001BFC")]
	[Address(RVA = "0x501484", Offset = "0x501484", VA = "0x501484", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001BFD")]
	[Address(RVA = "0x501128", Offset = "0x501128", VA = "0x501128")]
	public bool Sort(UIGunIcon icon)
	{
		return default;
	}
}
