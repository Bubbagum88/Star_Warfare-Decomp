using System.Collections.Generic;
using UnityEngine;

public class UISliderNetStage : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UIStageIcon : UIPanelX
	{
		public UIImage m_Lock;

		public bool m_bLock;

		public UIImage m_background;

		public float m_size;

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

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}

		public override void Destory()
		{
		}

		public void SetParentEx(UIContainer parent)
		{
		}

		public override void Draw()
		{
		}
	}

	public List<UIStageIcon> m_StageIcons;

	public List<UIStageIcon> m_drawStageIcons;

	public UIScroller m_scroller;

	public static byte[] ARROW_LEFT_IMG;

	public static byte[] ARROW_RIGHT_IMG;

	public Rect m_showRect;

	protected int m_IconWidth;

	protected int m_IconHeight;

	protected int m_LockIconWidth;

	protected int m_LockIconHeight;

	public void Create(UnitUI ui)
	{
	}

	public new void Clear()
	{
	}

	public virtual void Add(UIStageIcon stage)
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

	public bool Sort(UIStageIcon icon)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
