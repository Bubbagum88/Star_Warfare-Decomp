using System.Collections.Generic;
using UnityEngine;

public class UISliderStorage : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex,
		DragExchange,
		DragOutSide,
		DragMove,
		DragEnd,
		DragBegin
	}

	public class UIDragPanel : UIPanelX
	{
		public UIDragGrid m_dragGrid;

		public float m_size;

		public override void Draw()
		{
		}

		public new void Clear()
		{
		}

		public override void Destory()
		{
		}

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public const byte BG_UI_STORAGE = 0;

	private const byte TOUCH_SCROLLER = 1;

	private const byte TOUCH_DRAG_ICON = 2;

	protected int m_FingerId;

	protected Vector2 m_TouchPosition;

	public static byte[,] BG_IMG;

	public UIScroller m_scroller;

	public UIImage m_leftArrow;

	public UIImage m_rightArrow;

	public Rect m_showRect;

	protected int m_IconWidth;

	protected int m_IconHeight;

	protected int m_IconShadowWidth;

	protected int m_IconShadowHeight;

	protected int m_panelWidth;

	protected int m_panelHeight;

	protected int m_rowSpacing;

	protected int m_colSpacing;

	public List<UIDragPanel> m_PropsPanels;

	public List<UIDragPanel> m_drawPropsPanels;

	private byte touchAction;

	public int m_selectPanel;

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

	public virtual void Add(UIDragPanel grid)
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

	private void UpdatePropsPanel(UIDragPanel dragPanel, Vector2 leftTop, float scaleFactor)
	{
	}

	private void SetEnable(int index, bool enable)
	{
	}

	public void SetAllEnable(bool enable)
	{
	}

	public new void Clear()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void ClearSelected()
	{
	}

	public void SetSelected(int id)
	{
	}

	public bool Sort(UIDragPanel icon)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
