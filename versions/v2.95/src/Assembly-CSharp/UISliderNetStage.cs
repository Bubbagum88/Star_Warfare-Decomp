using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderNetStage : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex
	}

	[Token(Token = "0x0")]
	public class UIStageIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_Lock;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public bool m_bLock;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public float m_size;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1C2B")]
			[Address(RVA = "0x8F298", Offset = "0x8F298", VA = "0x93298")]
			get
			{
				return default;
			}
			[Token(Token = "0x1C2C")]
			[Address(RVA = "0x8F2A4", Offset = "0x8F2A4", VA = "0x932A4")]
			set
			{
			}
		}

		[Token(Token = "0x1C27")]
		[Address(RVA = "0x8F168", Offset = "0x8F168", VA = "0x93168")]
		public UIStageIcon()
		{
		}

		[Token(Token = "0x1C28")]
		[Address(RVA = "0x8F174", Offset = "0x8F174", VA = "0x93174", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x1C29")]
		[Address(RVA = "0x8F22C", Offset = "0x8F22C", VA = "0x9322C", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1C2A")]
		[Address(RVA = "0x8F264", Offset = "0x8F264", VA = "0x93264")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1C2D")]
		[Address(RVA = "0x8F2FC", Offset = "0x8F2FC", VA = "0x932FC", Slot = "5")]
		public override void Draw()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIStageIcon> m_StageIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public List<UIStageIcon> m_drawStageIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] ARROW_LEFT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static byte[] ARROW_RIGHT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected int m_LockIconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected int m_LockIconHeight;

	[Token(Token = "0x1C16")]
	[Address(RVA = "0x8F33C", Offset = "0x8F33C", VA = "0x9333C")]
	public UISliderNetStage()
	{
	}

	[Token(Token = "0x1C18")]
	[Address(RVA = "0x8F4E4", Offset = "0x8F4E4", VA = "0x934E4")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1C19")]
	[Address(RVA = "0x8F5E0", Offset = "0x8F5E0", VA = "0x935E0")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1C1A")]
	[Address(RVA = "0x8F61C", Offset = "0x8F61C", VA = "0x9361C", Slot = "17")]
	public virtual void Add(UIStageIcon stage)
	{
	}

	[Token(Token = "0x1C1B")]
	[Address(RVA = "0x8F650", Offset = "0x8F650", VA = "0x93650")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x1C1C")]
	[Address(RVA = "0x8F660", Offset = "0x8F660", VA = "0x93660")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1C1D")]
	[Address(RVA = "0x8F6D8", Offset = "0x8F6D8", VA = "0x936D8")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1C1E")]
	[Address(RVA = "0x8F704", Offset = "0x8F704", VA = "0x93704")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x1C1F")]
	[Address(RVA = "0x8F718", Offset = "0x8F718", VA = "0x93718", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1C20")]
	[Address(RVA = "0x8F980", Offset = "0x8F980", VA = "0x93980", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1C21")]
	[Address(RVA = "0x8FD3C", Offset = "0x8FD3C", VA = "0x93D3C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1C22")]
	[Address(RVA = "0x903B4", Offset = "0x903B4", VA = "0x943B4")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x1C23")]
	[Address(RVA = "0x903E8", Offset = "0x903E8", VA = "0x943E8")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x1C24")]
	[Address(RVA = "0x9062C", Offset = "0x9062C", VA = "0x9462C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1C25")]
	[Address(RVA = "0x909E4", Offset = "0x909E4", VA = "0x949E4", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1C26")]
	[Address(RVA = "0x9023C", Offset = "0x9023C", VA = "0x9423C")]
	public bool Sort(UIStageIcon icon)
	{
		return default;
	}
}
