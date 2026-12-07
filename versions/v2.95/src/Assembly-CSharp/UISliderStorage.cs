using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderStorage : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex,
		[Token(Token = "0x0")]
		DragExchange,
		[Token(Token = "0x0")]
		DragOutSide,
		[Token(Token = "0x0")]
		DragMove,
		[Token(Token = "0x0")]
		DragEnd,
		[Token(Token = "0x0")]
		DragBegin
	}

	[Token(Token = "0x0")]
	public class UIDragPanel : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIDragGrid m_dragGrid;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public float m_size;

		[Token(Token = "0x1C89")]
		[Address(RVA = "0x95F48", Offset = "0x95F48", VA = "0x99F48")]
		public UIDragPanel()
		{
		}

		[Token(Token = "0x1C8A")]
		[Address(RVA = "0x95F4C", Offset = "0x95F4C", VA = "0x99F4C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1C8B")]
		[Address(RVA = "0x95F70", Offset = "0x95F70", VA = "0x99F70")]
		public new void Clear()
		{
		}

		[Token(Token = "0x1C8C")]
		[Address(RVA = "0x95F88", Offset = "0x95F88", VA = "0x99F88", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1C8D")]
		[Address(RVA = "0x95FA8", Offset = "0x95FA8", VA = "0x99FA8", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public const byte BG_UI_STORAGE = 0;

	[Token(Token = "0x0")]
	private const byte TOUCH_SCROLLER = 1;

	[Token(Token = "0x0")]
	private const byte TOUCH_DRAG_ICON = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Vector2 m_TouchPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[,] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public UIImage m_leftArrow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public UIImage m_rightArrow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected int m_IconShadowWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected int m_IconShadowHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected int m_panelWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected int m_panelHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected int m_rowSpacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected int m_colSpacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	public List<UIDragPanel> m_PropsPanels;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	public List<UIDragPanel> m_drawPropsPanels;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private byte touchAction;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	public int m_selectPanel;

	[Token(Token = "0x1C76")]
	[Address(RVA = "0x95FFC", Offset = "0x95FFC", VA = "0x99FFC")]
	public UISliderStorage()
	{
	}

	[Token(Token = "0x1C78")]
	[Address(RVA = "0x96170", Offset = "0x96170", VA = "0x9A170")]
	public void Create(UnitUI ui, int BGIndex)
	{
	}

	[Token(Token = "0x1C79")]
	[Address(RVA = "0x963E0", Offset = "0x963E0", VA = "0x9A3E0")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1C7A")]
	[Address(RVA = "0x96418", Offset = "0x96418", VA = "0x9A418")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1C7B")]
	[Address(RVA = "0x96490", Offset = "0x96490", VA = "0x9A490")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1C7C")]
	[Address(RVA = "0x964FC", Offset = "0x964FC", VA = "0x9A4FC", Slot = "17")]
	public virtual void Add(UIDragPanel grid)
	{
	}

	[Token(Token = "0x1C7D")]
	[Address(RVA = "0x96534", Offset = "0x96534", VA = "0x9A534", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1C7E")]
	[Address(RVA = "0x96794", Offset = "0x96794", VA = "0x9A794", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1C7F")]
	[Address(RVA = "0x96B58", Offset = "0x96B58", VA = "0x9AB58", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1C80")]
	[Address(RVA = "0x96E68", Offset = "0x96E68", VA = "0x9AE68")]
	private void UpdatePropsPanel(UIDragPanel dragPanel, Vector2 leftTop, float scaleFactor)
	{
	}

	[Token(Token = "0x1C81")]
	[Address(RVA = "0x964C8", Offset = "0x964C8", VA = "0x9A4C8")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x1C82")]
	[Address(RVA = "0x97494", Offset = "0x97494", VA = "0x9B494")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x1C83")]
	[Address(RVA = "0x976D8", Offset = "0x976D8", VA = "0x9B6D8")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1C84")]
	[Address(RVA = "0x97968", Offset = "0x97968", VA = "0x9B968", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1C85")]
	[Address(RVA = "0x981A8", Offset = "0x981A8", VA = "0x9C1A8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1C86")]
	[Address(RVA = "0x98424", Offset = "0x98424", VA = "0x9C424")]
	public void ClearSelected()
	{
	}

	[Token(Token = "0x1C87")]
	[Address(RVA = "0x986CC", Offset = "0x986CC", VA = "0x9C6CC")]
	public void SetSelected(int id)
	{
	}

	[Token(Token = "0x1C88")]
	[Address(RVA = "0x9731C", Offset = "0x9731C", VA = "0x9B31C")]
	public bool Sort(UIDragPanel icon)
	{
		return default;
	}
}
