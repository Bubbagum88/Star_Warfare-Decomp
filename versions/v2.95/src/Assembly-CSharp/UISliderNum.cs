using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderNum : UIPanelX, UIHandler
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
	public class UINumIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1C43")]
			[Address(RVA = "0x90B70", Offset = "0x90B70", VA = "0x94B70")]
			get
			{
				return default;
			}
			[Token(Token = "0x1C44")]
			[Address(RVA = "0x90B7C", Offset = "0x90B7C", VA = "0x94B7C")]
			set
			{
			}
		}

		[Token(Token = "0x1C3F")]
		[Address(RVA = "0x90AF4", Offset = "0x90AF4", VA = "0x94AF4")]
		public UINumIcon()
		{
		}

		[Token(Token = "0x1C40")]
		[Address(RVA = "0x90B00", Offset = "0x90B00", VA = "0x94B00", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1C41")]
		[Address(RVA = "0x90B24", Offset = "0x90B24", VA = "0x94B24", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1C42")]
		[Address(RVA = "0x90B48", Offset = "0x90B48", VA = "0x94B48")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1C45")]
		[Address(RVA = "0x90BBC", Offset = "0x90BBC", VA = "0x94BBC")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x1C46")]
		[Address(RVA = "0x90BDC", Offset = "0x90BDC", VA = "0x94BDC", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public List<UINumIcon> m_numIcons;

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

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_maxPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected int m_minPos;

	[Token(Token = "0x1C2E")]
	[Address(RVA = "0x90CAC", Offset = "0x90CAC", VA = "0x94CAC")]
	public UISliderNum()
	{
	}

	[Token(Token = "0x1C2F")]
	[Address(RVA = "0x90D58", Offset = "0x90D58", VA = "0x94D58")]
	public void Create(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1C30")]
	[Address(RVA = "0x90DEC", Offset = "0x90DEC", VA = "0x94DEC")]
	public void SetRangePos(int min, int max)
	{
	}

	[Token(Token = "0x1C31")]
	[Address(RVA = "0x90DF4", Offset = "0x90DF4", VA = "0x94DF4", Slot = "17")]
	public virtual void Add(UINumIcon num)
	{
	}

	[Token(Token = "0x1C32")]
	[Address(RVA = "0x90E28", Offset = "0x90E28", VA = "0x94E28")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1C33")]
	[Address(RVA = "0x90E50", Offset = "0x90E50", VA = "0x94E50")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1C34")]
	[Address(RVA = "0x90E88", Offset = "0x90E88", VA = "0x94E88")]
	public void SetScroller(float min, float max, float spacing, Rect rct, bool loop)
	{
	}

	[Token(Token = "0x1C35")]
	[Address(RVA = "0x90F2C", Offset = "0x90F2C", VA = "0x94F2C")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1C36")]
	[Address(RVA = "0x90F90", Offset = "0x90F90", VA = "0x94F90")]
	public int GetSelectedIndex()
	{
		return default;
	}

	[Token(Token = "0x1C37")]
	[Address(RVA = "0x90FD0", Offset = "0x90FD0", VA = "0x94FD0")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x1C38")]
	[Address(RVA = "0x90FE4", Offset = "0x90FE4", VA = "0x94FE4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1C39")]
	[Address(RVA = "0x9126C", Offset = "0x9126C", VA = "0x9526C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1C3A")]
	[Address(RVA = "0x914D8", Offset = "0x914D8", VA = "0x954D8", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1C3B")]
	[Address(RVA = "0x90F5C", Offset = "0x90F5C", VA = "0x94F5C")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x1C3C")]
	[Address(RVA = "0x917CC", Offset = "0x917CC", VA = "0x957CC")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x1C3D")]
	[Address(RVA = "0x91A10", Offset = "0x91A10", VA = "0x95A10", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1C3E")]
	[Address(RVA = "0x91A7C", Offset = "0x91A7C", VA = "0x95A7C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
