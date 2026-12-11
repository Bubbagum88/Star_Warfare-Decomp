using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000373")]
public class UISliderAds : UIPanelX, UIHandler
{
	[Token(Token = "0x2000374")]
	public enum Command
	{
		[Token(Token = "0x40015EB")]
		Click,
		[Token(Token = "0x40015EC")]
		SelectIndex
	}

	[Token(Token = "0x2000375")]
	public class UIIAPIcon : UIPanelX
	{
		[Token(Token = "0x40015ED")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x40015EE")]
		[FieldOffset(Offset = "0x40")]
		public UINumericButton m_buyBtn;

		[Token(Token = "0x1700020F")]
		public new Rect Rect
		{
			[Token(Token = "0x60015E7")]
			[Address(RVA = "0x42B6F0", Offset = "0x42B6F0", VA = "0x42B6F0")]
			get
			{
				return default;
			}
			[Token(Token = "0x60015E8")]
			[Address(RVA = "0x42AEFC", Offset = "0x42AEFC", VA = "0x42AEFC")]
			set
			{
			}
		}

		[Token(Token = "0x60015E1")]
		[Address(RVA = "0x42B430", Offset = "0x42B430", VA = "0x42B430")]
		public UIIAPIcon()
		{
		}

		[Token(Token = "0x60015E2")]
		[Address(RVA = "0x42B4C4", Offset = "0x42B4C4", VA = "0x42B4C4", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x60015E3")]
		[Address(RVA = "0x42B550", Offset = "0x42B550", VA = "0x42B550")]
		public void SetBackground(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x60015E4")]
		[Address(RVA = "0x42B5E4", Offset = "0x42B5E4", VA = "0x42B5E4")]
		public void SetBuyBtn(UnitUI ui, int frame, int normalModule, int pressedModule)
		{
		}

		[Token(Token = "0x60015E5")]
		[Address(RVA = "0x42A774", Offset = "0x42A774", VA = "0x42A774")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x60015E6")]
		[Address(RVA = "0x42AE7C", Offset = "0x42AE7C", VA = "0x42AE7C")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x60015E9")]
		[Address(RVA = "0x42B704", Offset = "0x42B704", VA = "0x42B704", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x60015EA")]
		[Address(RVA = "0x42B734", Offset = "0x42B734", VA = "0x42B734", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x40015E5")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIIAPIcon> m_IAPIcons;

	[Token(Token = "0x40015E6")]
	[FieldOffset(Offset = "0x40")]
	public UIScroller m_scroller;

	[Token(Token = "0x40015E7")]
	[FieldOffset(Offset = "0x44")]
	public Rect m_showRect;

	[Token(Token = "0x40015E8")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconWidth;

	[Token(Token = "0x40015E9")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconHeight;

	[Token(Token = "0x60015D4")]
	[Address(RVA = "0x42A41C", Offset = "0x42A41C", VA = "0x42A41C")]
	public UISliderAds()
	{
	}

	[Token(Token = "0x60015D5")]
	[Address(RVA = "0x42A4C4", Offset = "0x42A4C4", VA = "0x42A4C4")]
	public void Create()
	{
	}

	[Token(Token = "0x60015D6")]
	[Address(RVA = "0x42A648", Offset = "0x42A648", VA = "0x42A648")]
	public new void Clear()
	{
	}

	[Token(Token = "0x60015D7")]
	[Address(RVA = "0x42A6E0", Offset = "0x42A6E0", VA = "0x42A6E0", Slot = "17")]
	public virtual void Add(UIIAPIcon icon)
	{
	}

	[Token(Token = "0x60015D8")]
	[Address(RVA = "0x42A7D8", Offset = "0x42A7D8", VA = "0x42A7D8")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x60015D9")]
	[Address(RVA = "0x42A7E8", Offset = "0x42A7E8", VA = "0x42A7E8")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x60015DA")]
	[Address(RVA = "0x42A8E8", Offset = "0x42A8E8", VA = "0x42A8E8")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x60015DB")]
	[Address(RVA = "0x42A934", Offset = "0x42A934", VA = "0x42A934")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x60015DC")]
	[Address(RVA = "0x42A954", Offset = "0x42A954", VA = "0x42A954", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x60015DD")]
	[Address(RVA = "0x42AAB4", Offset = "0x42AAB4", VA = "0x42AAB4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x60015DE")]
	[Address(RVA = "0x42AC18", Offset = "0x42AC18", VA = "0x42AC18", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x60015DF")]
	[Address(RVA = "0x42AF88", Offset = "0x42AF88", VA = "0x42AF88", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x60015E0")]
	[Address(RVA = "0x42B20C", Offset = "0x42B20C", VA = "0x42B20C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
