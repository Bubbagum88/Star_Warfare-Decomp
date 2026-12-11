using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200043C")]
public class UISliderStorage : UIPanelX, UIHandler
{
	[Token(Token = "0x200043D")]
	public enum Command
	{
		[Token(Token = "0x4001CAC")]
		Click,
		[Token(Token = "0x4001CAD")]
		SelectIndex,
		[Token(Token = "0x4001CAE")]
		DragExchange,
		[Token(Token = "0x4001CAF")]
		DragOutSide,
		[Token(Token = "0x4001CB0")]
		DragMove,
		[Token(Token = "0x4001CB1")]
		DragEnd,
		[Token(Token = "0x4001CB2")]
		DragBegin
	}

	[Token(Token = "0x200043E")]
	public class UIDragPanel : UIPanelX
	{
		[Token(Token = "0x4001CB3")]
		[FieldOffset(Offset = "0x3C")]
		public UIDragGrid m_dragGrid;

		[Token(Token = "0x4001CB4")]
		[FieldOffset(Offset = "0x40")]
		public float m_size;

		[Token(Token = "0x6001C76")]
		[Address(RVA = "0x50D284", Offset = "0x50D284", VA = "0x50D284")]
		public UIDragPanel()
		{
		}

		[Token(Token = "0x6001C77")]
		[Address(RVA = "0x50D28C", Offset = "0x50D28C", VA = "0x50D28C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001C78")]
		[Address(RVA = "0x50C208", Offset = "0x50C208", VA = "0x50C208")]
		public new void Clear()
		{
		}

		[Token(Token = "0x6001C79")]
		[Address(RVA = "0x50D2BC", Offset = "0x50D2BC", VA = "0x50D2BC", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001C7A")]
		[Address(RVA = "0x50D2D8", Offset = "0x50D2D8", VA = "0x50D2D8", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x4001C95")]
	[FieldOffset(Offset = "0x3C")]
	protected int m_FingerId;

	[Token(Token = "0x4001C96")]
	[FieldOffset(Offset = "0x40")]
	protected Vector2 m_TouchPosition;

	[Token(Token = "0x4001C97")]
	public const byte BG_UI_STORAGE = 0;

	[Token(Token = "0x4001C98")]
	[FieldOffset(Offset = "0x0")]
	public static byte[,] BG_IMG;

	[Token(Token = "0x4001C99")]
	[FieldOffset(Offset = "0x48")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001C9A")]
	[FieldOffset(Offset = "0x4C")]
	public UIImage m_leftArrow;

	[Token(Token = "0x4001C9B")]
	[FieldOffset(Offset = "0x50")]
	public UIImage m_rightArrow;

	[Token(Token = "0x4001C9C")]
	[FieldOffset(Offset = "0x54")]
	public Rect m_showRect;

	[Token(Token = "0x4001C9D")]
	[FieldOffset(Offset = "0x64")]
	protected int m_IconWidth;

	[Token(Token = "0x4001C9E")]
	[FieldOffset(Offset = "0x68")]
	protected int m_IconHeight;

	[Token(Token = "0x4001C9F")]
	[FieldOffset(Offset = "0x6C")]
	protected int m_IconShadowWidth;

	[Token(Token = "0x4001CA0")]
	[FieldOffset(Offset = "0x70")]
	protected int m_IconShadowHeight;

	[Token(Token = "0x4001CA1")]
	[FieldOffset(Offset = "0x74")]
	protected int m_panelWidth;

	[Token(Token = "0x4001CA2")]
	[FieldOffset(Offset = "0x78")]
	protected int m_panelHeight;

	[Token(Token = "0x4001CA3")]
	[FieldOffset(Offset = "0x7C")]
	protected int m_rowSpacing;

	[Token(Token = "0x4001CA4")]
	[FieldOffset(Offset = "0x80")]
	protected int m_colSpacing;

	[Token(Token = "0x4001CA5")]
	[FieldOffset(Offset = "0x84")]
	public List<UIDragPanel> m_PropsPanels;

	[Token(Token = "0x4001CA6")]
	[FieldOffset(Offset = "0x88")]
	public List<UIDragPanel> m_drawPropsPanels;

	[Token(Token = "0x4001CA7")]
	[FieldOffset(Offset = "0x8C")]
	private byte touchAction;

	[Token(Token = "0x4001CA8")]
	private const byte TOUCH_SCROLLER = 1;

	[Token(Token = "0x4001CA9")]
	private const byte TOUCH_DRAG_ICON = 2;

	[Token(Token = "0x4001CAA")]
	[FieldOffset(Offset = "0x90")]
	public int m_selectPanel;

	[Token(Token = "0x6001C63")]
	[Address(RVA = "0x50A31C", Offset = "0x50A31C", VA = "0x50A31C")]
	public UISliderStorage()
	{
	}

	[Token(Token = "0x6001C64")]
	[Address(RVA = "0x50A3E4", Offset = "0x50A3E4", VA = "0x50A3E4")]
	public void Create(UnitUI ui, int BGIndex)
	{
	}

	[Token(Token = "0x6001C65")]
	[Address(RVA = "0x50A8EC", Offset = "0x50A8EC", VA = "0x50A8EC")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001C66")]
	[Address(RVA = "0x50A93C", Offset = "0x50A93C", VA = "0x50A93C")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C67")]
	[Address(RVA = "0x50AA2C", Offset = "0x50AA2C", VA = "0x50AA2C")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001C68")]
	[Address(RVA = "0x50AB50", Offset = "0x50AB50", VA = "0x50AB50", Slot = "17")]
	public virtual void Add(UIDragPanel grid)
	{
	}

	[Token(Token = "0x6001C69")]
	[Address(RVA = "0x50ABE8", Offset = "0x50ABE8", VA = "0x50ABE8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001C6A")]
	[Address(RVA = "0x50AD3C", Offset = "0x50AD3C", VA = "0x50AD3C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001C6B")]
	[Address(RVA = "0x50AFAC", Offset = "0x50AFAC", VA = "0x50AFAC", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001C6C")]
	[Address(RVA = "0x50B430", Offset = "0x50B430", VA = "0x50B430")]
	private void UpdatePropsPanel(UIDragPanel dragPanel, Vector2 leftTop, float scaleFactor)
	{
	}

	[Token(Token = "0x6001C6D")]
	[Address(RVA = "0x50AAB0", Offset = "0x50AAB0", VA = "0x50AAB0")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x6001C6E")]
	[Address(RVA = "0x50BF14", Offset = "0x50BF14", VA = "0x50BF14")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x6001C6F")]
	[Address(RVA = "0x50C05C", Offset = "0x50C05C", VA = "0x50C05C")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001C70")]
	[Address(RVA = "0x50C230", Offset = "0x50C230", VA = "0x50C230", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001C71")]
	[Address(RVA = "0x50C9BC", Offset = "0x50C9BC", VA = "0x50C9BC", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001C72")]
	[Address(RVA = "0x50CEE4", Offset = "0x50CEE4", VA = "0x50CEE4")]
	public void ClearSelected()
	{
	}

	[Token(Token = "0x6001C73")]
	[Address(RVA = "0x50D084", Offset = "0x50D084", VA = "0x50D084")]
	public void SetSelected(int id)
	{
	}

	[Token(Token = "0x6001C74")]
	[Address(RVA = "0x50BC7C", Offset = "0x50BC7C", VA = "0x50BC7C")]
	public bool Sort(UIDragPanel icon)
	{
		return default;
	}
}
