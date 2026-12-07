using System.Collections.Generic;
using UnityEngine;

public class UISliderTab : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public UIScroller m_scroller;

	public Rect m_showRect;

	private byte m_selectIndex;

	public UIImage backgroundImg;

	public UIImage sliderImg;

	private Vector2 m_velocity;

	public List<UITab> tabList;

	public void Create()
	{
	}

	public void SetBackground(UnitUI ui, int frame, int module)
	{
	}

	public void SetSlider(UnitUI ui, int frame, int module)
	{
	}

	public void SetVelocity(Vector2 v)
	{
	}

	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	public void SetScroller(UIScroller.ScrollerDir dir, float min, float max, float spacing, Rect rct)
	{
	}

	public void SetSelection(int index)
	{
	}

	public void ShowSlider(bool isShow)
	{
	}

	public byte GetSelectIndex()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	public new void Clear()
	{
	}

	public virtual void Add(UITab tab)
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
}
