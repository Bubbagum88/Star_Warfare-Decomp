using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIComboBox : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Dir
	{
		[Token(Token = "0x0")]
		UP,
		[Token(Token = "0x0")]
		DOWN
	}

	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Hide,
		[Token(Token = "0x0")]
		Show,
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex,
		[Token(Token = "0x0")]
		Moved
	}

	[Token(Token = "0x0")]
	public class UIItemIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public FrUIText m_text;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public Vector2 m_textOffsetLeftTop;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public Vector2 m_textOffsetWH;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_icon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		public Vector2 m_iconOffsetLeftTop;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		public Vector2 m_iconOffsetWH;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x68")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x6C")]
		public bool m_active;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x70")]
		private UIComboBox m_combo;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1AB2")]
			[Address(RVA = "0x2735A0", Offset = "0x2735A0", VA = "0x2775A0")]
			get
			{
				return default;
			}
			[Token(Token = "0x1AB3")]
			[Address(RVA = "0x2735AC", Offset = "0x2735AC", VA = "0x2775AC")]
			set
			{
			}
		}

		[Token(Token = "0x1AAE")]
		[Address(RVA = "0x2733D4", Offset = "0x2733D4", VA = "0x2773D4")]
		public UIItemIcon(UIComboBox combo)
		{
		}

		[Token(Token = "0x1AAF")]
		[Address(RVA = "0x2734C4", Offset = "0x2734C4", VA = "0x2774C4", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1AB0")]
		[Address(RVA = "0x273510", Offset = "0x273510", VA = "0x277510", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1AB1")]
		[Address(RVA = "0x273560", Offset = "0x273560", VA = "0x277560")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1AB4")]
		[Address(RVA = "0x273740", Offset = "0x273740", VA = "0x277740")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x1AB5")]
		[Address(RVA = "0x2737A0", Offset = "0x2737A0", VA = "0x2777A0", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public const byte STATE_WORKABLE = 0;

	[Token(Token = "0x0")]
	public const byte STATE_STRETCHING = 1;

	[Token(Token = "0x0")]
	public const byte STATE_RETRACTING = 2;

	[Token(Token = "0x0")]
	public const byte STATE_UNWORKABLE = 3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected Dir m_Dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public List<UIItemIcon> m_itemList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public byte m_state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected UIItemIcon m_currentItem;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected UIItemIcon m_disableItem;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private byte m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private byte[] m_resource;

	[Token(Token = "0x1A9C")]
	[Address(RVA = "0x2738F4", Offset = "0x2738F4", VA = "0x2778F4")]
	public UIComboBox()
	{
	}

	[Token(Token = "0x1A9D")]
	[Address(RVA = "0x273978", Offset = "0x273978", VA = "0x277978")]
	public void Create(UnitUI ui, byte[] res)
	{
	}

	[Token(Token = "0x1A9E")]
	[Address(RVA = "0x273E60", Offset = "0x273E60", VA = "0x277E60")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1A9F")]
	[Address(RVA = "0x273E98", Offset = "0x273E98", VA = "0x277E98")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1AA0")]
	[Address(RVA = "0x273E58", Offset = "0x273E58", VA = "0x277E58")]
	public void SetState(byte state)
	{
	}

	[Token(Token = "0x1AA1")]
	[Address(RVA = "0x273EBC", Offset = "0x273EBC", VA = "0x277EBC")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1AA2")]
	[Address(RVA = "0x274600", Offset = "0x274600", VA = "0x278600")]
	public byte GetSelectIndex()
	{
		return default;
	}

	[Token(Token = "0x1AA3")]
	[Address(RVA = "0x274608", Offset = "0x274608", VA = "0x278608")]
	public void SetComboBox(Dir dir)
	{
	}

	[Token(Token = "0x1AA4")]
	[Address(RVA = "0x27460C", Offset = "0x27460C", VA = "0x27860C", Slot = "17")]
	public virtual void Add(UIItemIcon control)
	{
	}

	[Token(Token = "0x1AA5")]
	[Address(RVA = "0x274640", Offset = "0x274640", VA = "0x278640", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x1AA6")]
	[Address(RVA = "0x274648", Offset = "0x274648", VA = "0x278648", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x1AA7")]
	[Address(RVA = "0x274650", Offset = "0x274650", VA = "0x278650", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1AA8")]
	[Address(RVA = "0x2748F8", Offset = "0x2748F8", VA = "0x2788F8", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1AA9")]
	[Address(RVA = "0x274BA8", Offset = "0x274BA8", VA = "0x278BA8", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1AAA")]
	[Address(RVA = "0x274494", Offset = "0x274494", VA = "0x278494")]
	public void SetActiveItem(int index)
	{
	}

	[Token(Token = "0x1AAB")]
	[Address(RVA = "0x2742B0", Offset = "0x2742B0", VA = "0x2782B0")]
	public void ClearActiveItem()
	{
	}

	[Token(Token = "0x1AAC")]
	[Address(RVA = "0x2765BC", Offset = "0x2765BC", VA = "0x27A5BC", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1AAD")]
	[Address(RVA = "0x2768E4", Offset = "0x2768E4", VA = "0x27A8E4", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
