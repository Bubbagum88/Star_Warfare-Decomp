using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000405")]
public class UIComboBox : UIPanelX, UIHandler
{
	[Token(Token = "0x2000406")]
	public enum Dir
	{
		[Token(Token = "0x4001B1D")]
		UP,
		[Token(Token = "0x4001B1E")]
		DOWN
	}

	[Token(Token = "0x2000407")]
	public enum Command
	{
		[Token(Token = "0x4001B20")]
		Hide,
		[Token(Token = "0x4001B21")]
		Show,
		[Token(Token = "0x4001B22")]
		Click,
		[Token(Token = "0x4001B23")]
		SelectIndex,
		[Token(Token = "0x4001B24")]
		Moved
	}

	[Token(Token = "0x2000408")]
	public class UIItemIcon : UIPanelX
	{
		[Token(Token = "0x4001B25")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001B26")]
		[FieldOffset(Offset = "0x40")]
		public FrUIText m_text;

		[Token(Token = "0x4001B27")]
		[FieldOffset(Offset = "0x44")]
		public Vector2 m_textOffsetLeftTop;

		[Token(Token = "0x4001B28")]
		[FieldOffset(Offset = "0x4C")]
		public Vector2 m_textOffsetWH;

		[Token(Token = "0x4001B29")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_icon;

		[Token(Token = "0x4001B2A")]
		[FieldOffset(Offset = "0x58")]
		public Vector2 m_iconOffsetLeftTop;

		[Token(Token = "0x4001B2B")]
		[FieldOffset(Offset = "0x60")]
		public Vector2 m_iconOffsetWH;

		[Token(Token = "0x4001B2C")]
		[FieldOffset(Offset = "0x68")]
		protected int m_TouchFingerId;

		[Token(Token = "0x4001B2D")]
		[FieldOffset(Offset = "0x6C")]
		public bool m_active;

		[Token(Token = "0x4001B2E")]
		[FieldOffset(Offset = "0x70")]
		private UIComboBox m_combo;

		[Token(Token = "0x1700024F")]
		public new Rect Rect
		{
			[Token(Token = "0x6001A97")]
			[Address(RVA = "0x49C2A8", Offset = "0x49C2A8", VA = "0x49C2A8")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001A98")]
			[Address(RVA = "0x498CD0", Offset = "0x498CD0", VA = "0x498CD0")]
			set
			{
			}
		}

		[Token(Token = "0x6001A93")]
		[Address(RVA = "0x498B5C", Offset = "0x498B5C", VA = "0x498B5C")]
		public UIItemIcon(UIComboBox combo)
		{
		}

		[Token(Token = "0x6001A94")]
		[Address(RVA = "0x49C8E8", Offset = "0x49C8E8", VA = "0x49C8E8", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001A95")]
		[Address(RVA = "0x49C964", Offset = "0x49C964", VA = "0x49C964", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001A96")]
		[Address(RVA = "0x498EDC", Offset = "0x498EDC", VA = "0x498EDC")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001A99")]
		[Address(RVA = "0x49C208", Offset = "0x49C208", VA = "0x49C208")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x6001A9A")]
		[Address(RVA = "0x49CD20", Offset = "0x49CD20", VA = "0x49CD20", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x4001B0E")]
	[FieldOffset(Offset = "0x3C")]
	protected Dir m_Dir;

	[Token(Token = "0x4001B0F")]
	[FieldOffset(Offset = "0x40")]
	public List<UIItemIcon> m_itemList;

	[Token(Token = "0x4001B10")]
	[FieldOffset(Offset = "0x44")]
	public byte m_state;

	[Token(Token = "0x4001B11")]
	public const byte STATE_WORKABLE = 0;

	[Token(Token = "0x4001B12")]
	public const byte STATE_STRETCHING = 1;

	[Token(Token = "0x4001B13")]
	public const byte STATE_RETRACTING = 2;

	[Token(Token = "0x4001B14")]
	public const byte STATE_UNWORKABLE = 3;

	[Token(Token = "0x4001B15")]
	[FieldOffset(Offset = "0x48")]
	protected UIItemIcon m_currentItem;

	[Token(Token = "0x4001B16")]
	[FieldOffset(Offset = "0x4C")]
	protected UIItemIcon m_disableItem;

	[Token(Token = "0x4001B17")]
	[FieldOffset(Offset = "0x50")]
	private byte m_selectIndex;

	[Token(Token = "0x4001B18")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconWidth;

	[Token(Token = "0x4001B19")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconHeight;

	[Token(Token = "0x4001B1A")]
	[FieldOffset(Offset = "0x5C")]
	public Rect m_showRect;

	[Token(Token = "0x4001B1B")]
	[FieldOffset(Offset = "0x6C")]
	private byte[] m_resource;

	[Token(Token = "0x6001A81")]
	[Address(RVA = "0x4982B0", Offset = "0x4982B0", VA = "0x4982B0")]
	public UIComboBox()
	{
	}

	[Token(Token = "0x6001A82")]
	[Address(RVA = "0x498344", Offset = "0x498344", VA = "0x498344")]
	public void Create(UnitUI ui, byte[] res)
	{
	}

	[Token(Token = "0x6001A83")]
	[Address(RVA = "0x498F40", Offset = "0x498F40", VA = "0x498F40")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001A84")]
	[Address(RVA = "0x498F90", Offset = "0x498F90", VA = "0x498F90")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001A85")]
	[Address(RVA = "0x498F38", Offset = "0x498F38", VA = "0x498F38")]
	public void SetState(byte state)
	{
	}

	[Token(Token = "0x6001A86")]
	[Address(RVA = "0x499004", Offset = "0x499004", VA = "0x499004")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001A87")]
	[Address(RVA = "0x499E54", Offset = "0x499E54", VA = "0x499E54")]
	public byte GetSelectIndex()
	{
		return default;
	}

	[Token(Token = "0x6001A88")]
	[Address(RVA = "0x499E5C", Offset = "0x499E5C", VA = "0x499E5C")]
	public void SetComboBox(Dir dir)
	{
	}

	[Token(Token = "0x6001A89")]
	[Address(RVA = "0x499E64", Offset = "0x499E64", VA = "0x499E64", Slot = "17")]
	public virtual void Add(UIItemIcon control)
	{
	}

	[Token(Token = "0x6001A8A")]
	[Address(RVA = "0x499EF8", Offset = "0x499EF8", VA = "0x499EF8", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x6001A8B")]
	[Address(RVA = "0x499F00", Offset = "0x499F00", VA = "0x499F00", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x6001A8C")]
	[Address(RVA = "0x499F08", Offset = "0x499F08", VA = "0x499F08", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001A8D")]
	[Address(RVA = "0x49A0A0", Offset = "0x49A0A0", VA = "0x49A0A0", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001A8E")]
	[Address(RVA = "0x49A240", Offset = "0x49A240", VA = "0x49A240", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001A8F")]
	[Address(RVA = "0x499B68", Offset = "0x499B68", VA = "0x499B68")]
	public void SetActiveItem(int index)
	{
	}

	[Token(Token = "0x6001A90")]
	[Address(RVA = "0x4997C4", Offset = "0x4997C4", VA = "0x4997C4")]
	public void ClearActiveItem()
	{
	}

	[Token(Token = "0x6001A91")]
	[Address(RVA = "0x49C2BC", Offset = "0x49C2BC", VA = "0x49C2BC", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001A92")]
	[Address(RVA = "0x49C560", Offset = "0x49C560", VA = "0x49C560", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
