using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderIAP : UIPanelX, UIHandler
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
	public class UIIAPIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UINumericButton m_buyBtn;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_mithril;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_original;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_saving;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		public UIImage m_decorate;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		private Vector2 m_buyBtnOffset;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x5C")]
		private Vector2 m_mithrilOffset;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x64")]
		private Vector2 m_originalOffset;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x6C")]
		private Vector2 m_savingOffset;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x74")]
		private Vector2 m_decorateOffset;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x7C")]
		public float m_size;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x80")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1C00")]
			[Address(RVA = "0x8C6C0", Offset = "0x8C6C0", VA = "0x906C0")]
			get
			{
				return default;
			}
			[Token(Token = "0x1C01")]
			[Address(RVA = "0x8C6CC", Offset = "0x8C6CC", VA = "0x906CC")]
			set
			{
			}
		}

		[Token(Token = "0x1BF2")]
		[Address(RVA = "0x8BB68", Offset = "0x8BB68", VA = "0x8FB68")]
		public UIIAPIcon()
		{
		}

		[Token(Token = "0x1BF3")]
		[Address(RVA = "0x8BC5C", Offset = "0x8BC5C", VA = "0x8FC5C", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x1BF4")]
		[Address(RVA = "0x8BCB0", Offset = "0x8BCB0", VA = "0x8FCB0")]
		public void SetBackground(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x1BF5")]
		[Address(RVA = "0x8BCEC", Offset = "0x8BCEC", VA = "0x8FCEC")]
		public void ResetBackground(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x1BF6")]
		[Address(RVA = "0x8BD28", Offset = "0x8BD28", VA = "0x8FD28")]
		public void SetDecorate(UnitUI ui, int frame, int module)
		{
		}

		[Token(Token = "0x1BF7")]
		[Address(RVA = "0x8BE40", Offset = "0x8BE40", VA = "0x8FE40")]
		public void ResetDecorate(UnitUI ui, int frame, int module)
		{
		}

		[Token(Token = "0x1BF8")]
		[Address(RVA = "0x8BF58", Offset = "0x8BF58", VA = "0x8FF58")]
		public void SetBuyBtn(UnitUI ui, int frame, int normalModule, int pressedModule)
		{
		}

		[Token(Token = "0x1BF9")]
		[Address(RVA = "0x8C090", Offset = "0x8C090", VA = "0x90090")]
		public void ResetBuyBtn(UnitUI ui, int frame, int normalModule, int pressedModule)
		{
		}

		[Token(Token = "0x1BFA")]
		[Address(RVA = "0x8C1C8", Offset = "0x8C1C8", VA = "0x901C8")]
		public void SetBuyBtnText(UnitUI ui, int frame, string price)
		{
		}

		[Token(Token = "0x1BFB")]
		[Address(RVA = "0x8C298", Offset = "0x8C298", VA = "0x90298")]
		public void SetMithril(UnitUI ui, int frame, string mithril, Rect rct)
		{
		}

		[Token(Token = "0x1BFC")]
		[Address(RVA = "0x8C3A8", Offset = "0x8C3A8", VA = "0x903A8")]
		public void SetOriginal(UnitUI ui, int frame, string original, Rect rct)
		{
		}

		[Token(Token = "0x1BFD")]
		[Address(RVA = "0x8C4B4", Offset = "0x8C4B4", VA = "0x904B4")]
		public void SetSaving(UnitUI ui, int frame, string saving, Rect rct)
		{
		}

		[Token(Token = "0x1BFE")]
		[Address(RVA = "0x8C5C0", Offset = "0x8C5C0", VA = "0x905C0")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1BFF")]
		[Address(RVA = "0x8C624", Offset = "0x8C624", VA = "0x90624")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x1C02")]
		[Address(RVA = "0x8CAD4", Offset = "0x8CAD4", VA = "0x90AD4", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1C03")]
		[Address(RVA = "0x8CB60", Offset = "0x8CB60", VA = "0x90B60", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIIAPIcon> m_IAPIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconHeight;

	[Token(Token = "0x1BE5")]
	[Address(RVA = "0x8CBE8", Offset = "0x8CBE8", VA = "0x90BE8")]
	public UISliderIAP()
	{
	}

	[Token(Token = "0x1BE6")]
	[Address(RVA = "0x8CC94", Offset = "0x8CC94", VA = "0x90C94")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1BE7")]
	[Address(RVA = "0x8CD14", Offset = "0x8CD14", VA = "0x90D14")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1BE8")]
	[Address(RVA = "0x8CD40", Offset = "0x8CD40", VA = "0x90D40", Slot = "17")]
	public virtual void Add(UIIAPIcon icon)
	{
	}

	[Token(Token = "0x1BE9")]
	[Address(RVA = "0x8CD74", Offset = "0x8CD74", VA = "0x90D74")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x1BEA")]
	[Address(RVA = "0x8CD84", Offset = "0x8CD84", VA = "0x90D84")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1BEB")]
	[Address(RVA = "0x8CDFC", Offset = "0x8CDFC", VA = "0x90DFC")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1BEC")]
	[Address(RVA = "0x8CE28", Offset = "0x8CE28", VA = "0x90E28")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x1BED")]
	[Address(RVA = "0x8CE3C", Offset = "0x8CE3C", VA = "0x90E3C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1BEE")]
	[Address(RVA = "0x8D2B0", Offset = "0x8D2B0", VA = "0x912B0", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1BEF")]
	[Address(RVA = "0x8D51C", Offset = "0x8D51C", VA = "0x9151C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1BF0")]
	[Address(RVA = "0x8D7CC", Offset = "0x8D7CC", VA = "0x917CC", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1BF1")]
	[Address(RVA = "0x8DB48", Offset = "0x8DB48", VA = "0x91B48", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
