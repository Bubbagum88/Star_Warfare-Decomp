using System.Collections.Generic;
using UnityEngine;

public class UISliderNum : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UINumIcon : UIPanelX
	{
		public UIImage m_background;

		protected int m_TouchFingerId;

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

		public override void Draw()
		{
		}

		public override void Destory()
		{
		}

		public void SetParentEx(UIContainer parent)
		{
		}

		public new void SetClip(Rect clip_rect)
		{
		}

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public List<UINumIcon> m_numIcons;

	public UIScroller m_scroller;

	public Rect m_showRect;

	protected int m_IconWidth;

	protected int m_IconHeight;

	protected int m_maxPos;

	protected int m_minPos;

	public void Create(UnitUI ui, int frame, int module)
	{
	}

	public void SetRangePos(int min, int max)
	{
	}

	public virtual void Add(UINumIcon num)
	{
	}

	public new void Clear()
	{
	}

	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	public void SetScroller(float min, float max, float spacing, Rect rct, bool loop)
	{
	}

	public void SetSelection(int index)
	{
	}

	public int GetSelectedIndex()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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

	private void SetEnable(int index, bool enable)
	{
	}

	public void SetAllEnable(bool enable)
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
