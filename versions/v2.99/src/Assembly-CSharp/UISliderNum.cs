using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000433")]
public class UISliderNum : UIPanelX, UIHandler
{
	[Token(Token = "0x2000434")]
	public enum Command
	{
		[Token(Token = "0x4001C5C")]
		Click,
		[Token(Token = "0x4001C5D")]
		SelectIndex
	}

	[Token(Token = "0x2000435")]
	public class UINumIcon : UIPanelX
	{
		[Token(Token = "0x4001C5E")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001C5F")]
		[FieldOffset(Offset = "0x40")]
		protected int m_TouchFingerId;

		[Token(Token = "0x1700026E")]
		public new Rect Rect
		{
			[Token(Token = "0x6001C30")]
			[Address(RVA = "0x504664", Offset = "0x504664", VA = "0x504664")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001C31")]
			[Address(RVA = "0x504678", Offset = "0x504678", VA = "0x504678")]
			set
			{
			}
		}

		[Token(Token = "0x6001C2C")]
		[Address(RVA = "0x504DB0", Offset = "0x504DB0", VA = "0x504DB0")]
		public UINumIcon()
		{
		}

		[Token(Token = "0x6001C2D")]
		[Address(RVA = "0x504DC0", Offset = "0x504DC0", VA = "0x504DC0", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001C2E")]
		[Address(RVA = "0x504DF0", Offset = "0x504DF0", VA = "0x504DF0", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001C2F")]
		[Address(RVA = "0x503A24", Offset = "0x503A24", VA = "0x503A24")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001C32")]
		[Address(RVA = "0x5046D4", Offset = "0x5046D4", VA = "0x5046D4")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x6001C33")]
		[Address(RVA = "0x504E24", Offset = "0x504E24", VA = "0x504E24", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x4001C54")]
	[FieldOffset(Offset = "0x3C")]
	public List<UINumIcon> m_numIcons;

	[Token(Token = "0x4001C55")]
	[FieldOffset(Offset = "0x40")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001C56")]
	[FieldOffset(Offset = "0x44")]
	public Rect m_showRect;

	[Token(Token = "0x4001C57")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconWidth;

	[Token(Token = "0x4001C58")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconHeight;

	[Token(Token = "0x4001C59")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_maxPos;

	[Token(Token = "0x4001C5A")]
	[FieldOffset(Offset = "0x60")]
	protected int m_minPos;

	[Token(Token = "0x6001C1B")]
	[Address(RVA = "0x50380C", Offset = "0x50380C", VA = "0x50380C")]
	public UISliderNum()
	{
	}

	[Token(Token = "0x6001C1C")]
	[Address(RVA = "0x5038BC", Offset = "0x5038BC", VA = "0x5038BC")]
	public void Create(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001C1D")]
	[Address(RVA = "0x503984", Offset = "0x503984", VA = "0x503984")]
	public void SetRangePos(int min, int max)
	{
	}

	[Token(Token = "0x6001C1E")]
	[Address(RVA = "0x503990", Offset = "0x503990", VA = "0x503990", Slot = "17")]
	public virtual void Add(UINumIcon num)
	{
	}

	[Token(Token = "0x6001C1F")]
	[Address(RVA = "0x503A68", Offset = "0x503A68", VA = "0x503A68")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001C20")]
	[Address(RVA = "0x503AE8", Offset = "0x503AE8", VA = "0x503AE8")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001C21")]
	[Address(RVA = "0x503B38", Offset = "0x503B38", VA = "0x503B38")]
	public void SetScroller(float min, float max, float spacing, Rect rct, bool loop)
	{
	}

	[Token(Token = "0x6001C22")]
	[Address(RVA = "0x503CD0", Offset = "0x503CD0", VA = "0x503CD0")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001C23")]
	[Address(RVA = "0x503DF0", Offset = "0x503DF0", VA = "0x503DF0")]
	public int GetSelectedIndex()
	{
		return default;
	}

	[Token(Token = "0x6001C24")]
	[Address(RVA = "0x503E54", Offset = "0x503E54", VA = "0x503E54")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x6001C25")]
	[Address(RVA = "0x503E7C", Offset = "0x503E7C", VA = "0x503E7C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001C26")]
	[Address(RVA = "0x504004", Offset = "0x504004", VA = "0x504004", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001C27")]
	[Address(RVA = "0x50416C", Offset = "0x50416C", VA = "0x50416C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001C28")]
	[Address(RVA = "0x503D50", Offset = "0x503D50", VA = "0x503D50")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x6001C29")]
	[Address(RVA = "0x504728", Offset = "0x504728", VA = "0x504728")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x6001C2A")]
	[Address(RVA = "0x504870", Offset = "0x504870", VA = "0x504870", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001C2B")]
	[Address(RVA = "0x504938", Offset = "0x504938", VA = "0x504938", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
