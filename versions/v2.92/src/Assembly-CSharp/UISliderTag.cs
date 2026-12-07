using System.Collections.Generic;
using UnityEngine;

public class UISliderTag : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UITagIcon : UIPanelX
	{
		public UIImage m_background;

		public UIImage m_tagIcon;

		public float m_size;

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

		public new void SetClip(Rect clip_rect)
		{
		}

		public void SetParentEx(UIContainer parent)
		{
		}

		public override void Destory()
		{
		}
	}

	public const byte BG_UI_CUSTOMIZE = 0;

	public const byte BG_UI_STORE = 1;

	public static byte[,] BG_IMG;

	public UIScroller m_scroller;

	public Rect m_showRect;

	protected int m_IconWidth;

	protected int m_IconHeight;

	protected int m_tagWidth;

	protected int m_tagHeight;

	protected float m_width;

	public List<UITagIcon> m_tagLst;

	public List<UITagIcon> m_drawTagLst;

	public void Create(UnitUI ui, int BGIndex)
	{
	}

	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	public void SetSelection(int index)
	{
	}

	public virtual void Add(UITagIcon control)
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

	public bool Sort(UITagIcon icon)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
