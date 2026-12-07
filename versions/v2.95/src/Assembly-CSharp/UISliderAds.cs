using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderAds : UIPanelX, UIHandler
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
		public new Rect Rect
		{
			[Token(Token = "0x15F7")]
			[Address(RVA = "0x214ACC", Offset = "0x214ACC", VA = "0x218ACC")]
			get
			{
				return default;
			}
			[Token(Token = "0x15F8")]
			[Address(RVA = "0x214AD8", Offset = "0x214AD8", VA = "0x218AD8")]
			set
			{
			}
		}

		[Token(Token = "0x15F1")]
		[Address(RVA = "0x2148A0", Offset = "0x2148A0", VA = "0x2188A0")]
		public UIIAPIcon()
		{
		}

		[Token(Token = "0x15F2")]
		[Address(RVA = "0x214928", Offset = "0x214928", VA = "0x218928", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x15F3")]
		[Address(RVA = "0x21497C", Offset = "0x21497C", VA = "0x21897C")]
		public void SetBackground(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x15F4")]
		[Address(RVA = "0x2149B8", Offset = "0x2149B8", VA = "0x2189B8")]
		public void SetBuyBtn(UnitUI ui, int frame, int normalModule, int pressedModule)
		{
		}

		[Token(Token = "0x15F5")]
		[Address(RVA = "0x214A4C", Offset = "0x214A4C", VA = "0x218A4C")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x15F6")]
		[Address(RVA = "0x214A80", Offset = "0x214A80", VA = "0x218A80")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x15F9")]
		[Address(RVA = "0x214B30", Offset = "0x214B30", VA = "0x218B30", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x15FA")]
		[Address(RVA = "0x214B54", Offset = "0x214B54", VA = "0x218B54", Slot = "7")]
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

	[Token(Token = "0x15E4")]
	[Address(RVA = "0x214B7C", Offset = "0x214B7C", VA = "0x218B7C")]
	public UISliderAds()
	{
	}

	[Token(Token = "0x15E5")]
	[Address(RVA = "0x214C2C", Offset = "0x214C2C", VA = "0x218C2C")]
	public void Create()
	{
	}

	[Token(Token = "0x15E6")]
	[Address(RVA = "0x214D28", Offset = "0x214D28", VA = "0x218D28")]
	public new void Clear()
	{
	}

	[Token(Token = "0x15E7")]
	[Address(RVA = "0x214D54", Offset = "0x214D54", VA = "0x218D54", Slot = "17")]
	public virtual void Add(UIIAPIcon icon)
	{
	}

	[Token(Token = "0x15E8")]
	[Address(RVA = "0x214D88", Offset = "0x214D88", VA = "0x218D88")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x15E9")]
	[Address(RVA = "0x214D98", Offset = "0x214D98", VA = "0x218D98")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x15EA")]
	[Address(RVA = "0x214E1C", Offset = "0x214E1C", VA = "0x218E1C")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x15EB")]
	[Address(RVA = "0x214E54", Offset = "0x214E54", VA = "0x218E54")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x15EC")]
	[Address(RVA = "0x214E6C", Offset = "0x214E6C", VA = "0x218E6C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x15ED")]
	[Address(RVA = "0x2150E4", Offset = "0x2150E4", VA = "0x2190E4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x15EE")]
	[Address(RVA = "0x215354", Offset = "0x215354", VA = "0x219354", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x15EF")]
	[Address(RVA = "0x2154D0", Offset = "0x2154D0", VA = "0x2194D0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x15F0")]
	[Address(RVA = "0x215854", Offset = "0x215854", VA = "0x219854", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
