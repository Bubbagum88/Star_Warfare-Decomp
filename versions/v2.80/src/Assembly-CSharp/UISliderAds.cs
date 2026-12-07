using System.Collections.Generic;
using UnityEngine;

public class UISliderAds : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UIIAPIcon : UIPanelX
	{
		public UIImage m_background;

		public UINumericButton m_buyBtn;

		public new Rect Rect
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
			set
			{
			}
		}

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}

		public void SetBackground(UnitUI ui, int frame)
		{
		}

		public void SetBuyBtn(UnitUI ui, int frame, int normalModule, int pressedModule)
		{
		}

		public void SetParentEx(UIContainer parent)
		{
		}

		public new void SetClip(Rect clip_rect)
		{
		}

		public override void Draw()
		{
		}

		public override void Destory()
		{
		}
	}

	public List<UIIAPIcon> m_IAPIcons;

	public UIScroller m_scroller;

	public Rect m_showRect;

	protected int m_IconWidth;

	protected int m_IconHeight;

	public void Create()
	{
	}

	public new void Clear()
	{
	}

	public virtual void Add(UIIAPIcon icon)
	{
	}

	public void SetClipRect(Rect clip)
	{
	}

	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	public void SetSelection(int index)
	{
	}

	public bool GetScrollerState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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
