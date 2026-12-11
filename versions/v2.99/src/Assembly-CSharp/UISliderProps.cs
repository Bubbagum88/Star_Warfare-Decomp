using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000436")]
public class UISliderProps : UIPanelX, UIHandler
{
	[Token(Token = "0x2000437")]
	public enum Command
	{
		[Token(Token = "0x4001C71")]
		Click,
		[Token(Token = "0x4001C72")]
		SelectIndex
	}

	[Token(Token = "0x2000438")]
	public class UIPropsBoxIcon : UIPanelX
	{
		[Token(Token = "0x4001C73")]
		[FieldOffset(Offset = "0x3C")]
		private UISliderProps m_props;

		[Token(Token = "0x4001C74")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_background;

		[Token(Token = "0x4001C75")]
		[FieldOffset(Offset = "0x44")]
		public UINumericButton m_buyBtn;

		[Token(Token = "0x4001C76")]
		[FieldOffset(Offset = "0x48")]
		public UIImage m_plateImg;

		[Token(Token = "0x4001C77")]
		[FieldOffset(Offset = "0x4C")]
		public UIImage m_propsImg;

		[Token(Token = "0x4001C78")]
		[FieldOffset(Offset = "0x50")]
		public UIImage m_nameImg;

		[Token(Token = "0x4001C79")]
		[FieldOffset(Offset = "0x54")]
		public FrUIText m_description;

		[Token(Token = "0x4001C7A")]
		[FieldOffset(Offset = "0x58")]
		public int m_nameWidth;

		[Token(Token = "0x4001C7B")]
		[FieldOffset(Offset = "0x5C")]
		public int m_nameHeight;

		[Token(Token = "0x4001C7C")]
		[FieldOffset(Offset = "0x60")]
		public float m_size;

		[Token(Token = "0x4001C7D")]
		[FieldOffset(Offset = "0x64")]
		protected int m_TouchFingerId;

		[Token(Token = "0x1700026F")]
		public new Rect Rect
		{
			[Token(Token = "0x6001C48")]
			[Address(RVA = "0x507E48", Offset = "0x507E48", VA = "0x507E48")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001C49")]
			[Address(RVA = "0x5064D8", Offset = "0x5064D8", VA = "0x5064D8")]
			set
			{
			}
		}

		[Token(Token = "0x6001C45")]
		[Address(RVA = "0x507CA0", Offset = "0x507CA0", VA = "0x507CA0")]
		public UIPropsBoxIcon(UISliderProps props)
		{
		}

		[Token(Token = "0x6001C46")]
		[Address(RVA = "0x507DBC", Offset = "0x507DBC", VA = "0x507DBC", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x6001C47")]
		[Address(RVA = "0x50549C", Offset = "0x50549C", VA = "0x50549C")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001C4A")]
		[Address(RVA = "0x5072AC", Offset = "0x5072AC", VA = "0x5072AC")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x6001C4B")]
		[Address(RVA = "0x507E5C", Offset = "0x507E5C", VA = "0x507E5C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001C4C")]
		[Address(RVA = "0x507F44", Offset = "0x507F44", VA = "0x507F44", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001C4D")]
		[Address(RVA = "0x5061F4", Offset = "0x5061F4", VA = "0x5061F4")]
		public void SetSize(float factor)
		{
		}
	}

	[Token(Token = "0x4001C60")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIPropsBoxIcon> m_propsIcons;

	[Token(Token = "0x4001C61")]
	[FieldOffset(Offset = "0x40")]
	public List<UIPropsBoxIcon> m_drawPropsIcons;

	[Token(Token = "0x4001C62")]
	[FieldOffset(Offset = "0x44")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001C63")]
	[FieldOffset(Offset = "0x48")]
	public Rect m_showRect;

	[Token(Token = "0x4001C64")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconWidth;

	[Token(Token = "0x4001C65")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_IconHeight;

	[Token(Token = "0x4001C66")]
	[FieldOffset(Offset = "0x60")]
	protected int m_propsIconWidth;

	[Token(Token = "0x4001C67")]
	[FieldOffset(Offset = "0x64")]
	protected int m_propsIconHeight;

	[Token(Token = "0x4001C68")]
	[FieldOffset(Offset = "0x68")]
	protected int m_propsDescriptionWidth;

	[Token(Token = "0x4001C69")]
	[FieldOffset(Offset = "0x6C")]
	protected int m_propsDescriptionHeight;

	[Token(Token = "0x4001C6A")]
	[FieldOffset(Offset = "0x70")]
	private Vector2 m_propsIconOffset;

	[Token(Token = "0x4001C6B")]
	[FieldOffset(Offset = "0x78")]
	private Vector2 m_buyIconOffset;

	[Token(Token = "0x4001C6C")]
	[FieldOffset(Offset = "0x80")]
	private Vector2 m_descriptionOffset;

	[Token(Token = "0x4001C6D")]
	[FieldOffset(Offset = "0x88")]
	private Vector2 m_nameOffset;

	[Token(Token = "0x4001C6E")]
	[FieldOffset(Offset = "0x90")]
	protected int m_buyIconWidth;

	[Token(Token = "0x4001C6F")]
	[FieldOffset(Offset = "0x94")]
	protected int m_buyIconHeight;

	[Token(Token = "0x6001C34")]
	[Address(RVA = "0x504FA4", Offset = "0x504FA4", VA = "0x504FA4")]
	public UISliderProps()
	{
	}

	[Token(Token = "0x6001C35")]
	[Address(RVA = "0x50506C", Offset = "0x50506C", VA = "0x50506C")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001C36")]
	[Address(RVA = "0x505408", Offset = "0x505408", VA = "0x505408", Slot = "17")]
	public virtual void Add(UIPropsBoxIcon prop)
	{
	}

	[Token(Token = "0x6001C37")]
	[Address(RVA = "0x505580", Offset = "0x505580", VA = "0x505580")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001C38")]
	[Address(RVA = "0x505628", Offset = "0x505628", VA = "0x505628")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x6001C39")]
	[Address(RVA = "0x505638", Offset = "0x505638", VA = "0x505638")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C3A")]
	[Address(RVA = "0x505770", Offset = "0x505770", VA = "0x505770")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001C3B")]
	[Address(RVA = "0x505890", Offset = "0x505890", VA = "0x505890")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x6001C3C")]
	[Address(RVA = "0x5058B8", Offset = "0x5058B8", VA = "0x5058B8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001C3D")]
	[Address(RVA = "0x505A2C", Offset = "0x505A2C", VA = "0x505A2C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001C3E")]
	[Address(RVA = "0x505C9C", Offset = "0x505C9C", VA = "0x505C9C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001C3F")]
	[Address(RVA = "0x5060F4", Offset = "0x5060F4", VA = "0x5060F4")]
	public bool IsRectIntersectsWithRect(Rect r0, Rect r1)
	{
		return default;
	}

	[Token(Token = "0x6001C40")]
	[Address(RVA = "0x5057F0", Offset = "0x5057F0", VA = "0x5057F0")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x6001C41")]
	[Address(RVA = "0x507668", Offset = "0x507668", VA = "0x507668")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x6001C42")]
	[Address(RVA = "0x5077B0", Offset = "0x5077B0", VA = "0x5077B0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001C43")]
	[Address(RVA = "0x507A48", Offset = "0x507A48", VA = "0x507A48", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001C44")]
	[Address(RVA = "0x5073D0", Offset = "0x5073D0", VA = "0x5073D0")]
	public bool Sort(UIPropsBoxIcon icon)
	{
		return default;
	}
}
