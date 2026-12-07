using System.Collections.Generic;
using UnityEngine;

public class UISliderProps : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UIPropsBoxIcon : UIPanelX
	{
		private UISliderProps m_props;

		public UIImage m_background;

		public UINumericButton m_buyBtn;

		public UIImage m_plateImg;

		public UIImage m_propsImg;

		public UIImage m_nameImg;

		public FrUIText m_description;

		public int m_nameWidth;

		public int m_nameHeight;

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

		public UIPropsBoxIcon(UISliderProps props)
		{
		}

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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

		public void SetSize(float factor)
		{
		}
	}

	public List<UIPropsBoxIcon> m_propsIcons;

	public List<UIPropsBoxIcon> m_drawPropsIcons;

	public UIScroller m_scroller;

	public Rect m_showRect;

	protected int m_IconWidth;

	protected int m_IconHeight;

	protected int m_propsIconWidth;

	protected int m_propsIconHeight;

	protected int m_propsDescriptionWidth;

	protected int m_propsDescriptionHeight;

	private Vector2 m_propsIconOffset;

	private Vector2 m_buyIconOffset;

	private Vector2 m_descriptionOffset;

	private Vector2 m_nameOffset;

	protected int m_buyIconWidth;

	protected int m_buyIconHeight;

	public void Create(UnitUI ui)
	{
	}

	public virtual void Add(UIPropsBoxIcon prop)
	{
	}

	public new void Clear()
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

	public bool IsRectIntersectsWithRect(Rect r0, Rect r1)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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

	public bool Sort(UIPropsBoxIcon icon)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
