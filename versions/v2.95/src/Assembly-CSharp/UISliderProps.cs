using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderProps : UIPanelX, UIHandler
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
	public class UIPropsBoxIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		private UISliderProps m_props;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public UINumericButton m_buyBtn;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public UIImage m_plateImg;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public UIImage m_propsImg;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		public UIImage m_nameImg;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		public FrUIText m_description;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		public int m_nameWidth;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x5C")]
		public int m_nameHeight;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		public float m_size;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x64")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1C5B")]
			[Address(RVA = "0x91E5C", Offset = "0x91E5C", VA = "0x95E5C")]
			get
			{
				return default;
			}
			[Token(Token = "0x1C5C")]
			[Address(RVA = "0x91E68", Offset = "0x91E68", VA = "0x95E68")]
			set
			{
			}
		}

		[Token(Token = "0x1C58")]
		[Address(RVA = "0x91CB4", Offset = "0x91CB4", VA = "0x95CB4")]
		public UIPropsBoxIcon(UISliderProps props)
		{
		}

		[Token(Token = "0x1C59")]
		[Address(RVA = "0x91DA4", Offset = "0x91DA4", VA = "0x95DA4", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x1C5A")]
		[Address(RVA = "0x91DF8", Offset = "0x91DF8", VA = "0x95DF8")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1C5D")]
		[Address(RVA = "0x92850", Offset = "0x92850", VA = "0x96850")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x1C5E")]
		[Address(RVA = "0x928EC", Offset = "0x928EC", VA = "0x968EC", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1C5F")]
		[Address(RVA = "0x92978", Offset = "0x92978", VA = "0x96978", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1C60")]
		[Address(RVA = "0x92A00", Offset = "0x92A00", VA = "0x96A00")]
		public void SetSize(float factor)
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIPropsBoxIcon> m_propsIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public List<UIPropsBoxIcon> m_drawPropsIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public UIScroller m_scroller;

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
	protected int m_propsIconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected int m_propsIconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected int m_propsDescriptionWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected int m_propsDescriptionHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private Vector2 m_propsIconOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private Vector2 m_buyIconOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private Vector2 m_descriptionOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private Vector2 m_nameOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected int m_buyIconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected int m_buyIconHeight;

	[Token(Token = "0x1C47")]
	[Address(RVA = "0x92BC0", Offset = "0x92BC0", VA = "0x96BC0")]
	public UISliderProps()
	{
	}

	[Token(Token = "0x1C48")]
	[Address(RVA = "0x92C8C", Offset = "0x92C8C", VA = "0x96C8C")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1C49")]
	[Address(RVA = "0x92F50", Offset = "0x92F50", VA = "0x96F50", Slot = "17")]
	public virtual void Add(UIPropsBoxIcon prop)
	{
	}

	[Token(Token = "0x1C4A")]
	[Address(RVA = "0x92F84", Offset = "0x92F84", VA = "0x96F84")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1C4B")]
	[Address(RVA = "0x92FC0", Offset = "0x92FC0", VA = "0x96FC0")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x1C4C")]
	[Address(RVA = "0x92FD0", Offset = "0x92FD0", VA = "0x96FD0")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1C4D")]
	[Address(RVA = "0x93058", Offset = "0x93058", VA = "0x97058")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1C4E")]
	[Address(RVA = "0x930BC", Offset = "0x930BC", VA = "0x970BC")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x1C4F")]
	[Address(RVA = "0x930D0", Offset = "0x930D0", VA = "0x970D0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1C50")]
	[Address(RVA = "0x93344", Offset = "0x93344", VA = "0x97344", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1C51")]
	[Address(RVA = "0x93700", Offset = "0x93700", VA = "0x97700", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1C52")]
	[Address(RVA = "0x9399C", Offset = "0x9399C", VA = "0x9799C")]
	public bool IsRectIntersectsWithRect(Rect r0, Rect r1)
	{
		return default;
	}

	[Token(Token = "0x1C53")]
	[Address(RVA = "0x93088", Offset = "0x93088", VA = "0x97088")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x1C54")]
	[Address(RVA = "0x93BDC", Offset = "0x93BDC", VA = "0x97BDC")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x1C55")]
	[Address(RVA = "0x93E20", Offset = "0x93E20", VA = "0x97E20", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1C56")]
	[Address(RVA = "0x941C8", Offset = "0x941C8", VA = "0x981C8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1C57")]
	[Address(RVA = "0x93A64", Offset = "0x93A64", VA = "0x97A64")]
	public bool Sort(UIPropsBoxIcon icon)
	{
		return default;
	}
}
