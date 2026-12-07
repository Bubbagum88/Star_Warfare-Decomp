using System;
using System.Collections.Generic;
using UnityEngine;

public class UISliderItem : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UIGunIcon : UIPanelX
	{
		public UIImage m_background;

		public UIImage m_gunIcon;

		public UIImage m_gunDisableIcon;

		public bool m_hasCDTimer;

		public float m_size;

		public Weapon m_weapon;

		public override void Draw()
		{
		}

		public override void Destory()
		{
		}

		public new void SetClip(Rect clip_rect)
		{
		}
	}

	public const byte BG_UI_WEAPON = 0;

	public const byte BG_UI_PROPS = 1;

	public static byte[,] BG_IMG;

	public UIScroller m_scroller;

	public Rect m_showRect;

	public byte m_selectIndex;

	public List<UIGunIcon> m_gunLst;

	public List<UIGunIcon> m_drawGunLst;

	protected int m_IconWidth;

	protected int m_IconHeight;

	protected int m_gunIconWidth;

	protected int m_gunIconHeight;

	private DateTime time;

	private bool bWorkable;

	public void CreateBG(UnitUI ui, int BGIndex)
	{
	}

	public virtual void Add(UIGunIcon control)
	{
	}

	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	public void SetSelection(int index)
	{
	}

	public void SetClipRect(Rect clip)
	{
	}

	public new void Clear()
	{
	}

	public override void Draw()
	{
	}

	public override void Destory()
	{
	}

	public override void Update()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public bool Sort(UIGunIcon icon)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
