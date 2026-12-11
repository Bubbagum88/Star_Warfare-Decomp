using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200042A")]
public class UISliderIAP : UIPanelX, UIHandler
{
	[Token(Token = "0x200042B")]
	public enum Command
	{
		[Token(Token = "0x4001C11")]
		Click,
		[Token(Token = "0x4001C12")]
		SelectIndex
	}

	[Token(Token = "0x200042C")]
	public class UIIAPIcon : UIPanelX
	{
		[Token(Token = "0x4001C13")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001C14")]
		[FieldOffset(Offset = "0x40")]
		public UINumericButton m_buyBtn;

		[Token(Token = "0x4001C15")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_mithril;

		[Token(Token = "0x4001C16")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_original;

		[Token(Token = "0x4001C17")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_saving;

		[Token(Token = "0x4001C18")]
		[FieldOffset(Offset = "0x50")]
		public UIImage m_decorate;

		[Token(Token = "0x4001C19")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_rankimg;

		[Token(Token = "0x4001C1A")]
		[FieldOffset(Offset = "0x58")]
		public UIImage m_expBarImgBG;

		[Token(Token = "0x4001C1B")]
		[FieldOffset(Offset = "0x5C")]
		public UIImage m_expBarImg;

		[Token(Token = "0x4001C1C")]
		[FieldOffset(Offset = "0x60")]
		public UIImage m_rankdes;

		[Token(Token = "0x4001C1D")]
		[FieldOffset(Offset = "0x64")]
		public int id;

		[Token(Token = "0x4001C1E")]
		[FieldOffset(Offset = "0x68")]
		private Vector2 m_buyBtnOffset;

		[Token(Token = "0x4001C1F")]
		[FieldOffset(Offset = "0x70")]
		private Vector2 m_mithrilOffset;

		[Token(Token = "0x4001C20")]
		[FieldOffset(Offset = "0x78")]
		private Vector2 m_originalOffset;

		[Token(Token = "0x4001C21")]
		[FieldOffset(Offset = "0x80")]
		private Vector2 m_savingOffset;

		[Token(Token = "0x4001C22")]
		[FieldOffset(Offset = "0x88")]
		private Vector2 m_decorateOffset;

		[Token(Token = "0x4001C23")]
		[FieldOffset(Offset = "0x90")]
		private Vector2 m_rankimgOffset;

		[Token(Token = "0x4001C24")]
		[FieldOffset(Offset = "0x98")]
		private Vector2 m_expBarImgBGOffset;

		[Token(Token = "0x4001C25")]
		[FieldOffset(Offset = "0xA0")]
		private Vector2 m_ranknameOffset;

		[Token(Token = "0x4001C26")]
		[FieldOffset(Offset = "0xA8")]
		private Vector2 m_rankdesOffset;

		[Token(Token = "0x4001C27")]
		[FieldOffset(Offset = "0xB0")]
		private Vector2 m_expBarImgOffset;

		[Token(Token = "0x4001C28")]
		[FieldOffset(Offset = "0xB8")]
		public int width;

		[Token(Token = "0x4001C29")]
		[FieldOffset(Offset = "0xBC")]
		public float m_size;

		[Token(Token = "0x4001C2A")]
		[FieldOffset(Offset = "0xC0")]
		protected int m_TouchFingerId;

		[Token(Token = "0x1700026C")]
		public new Rect Rect
		{
			[Token(Token = "0x6001BED")]
			[Address(RVA = "0x4FF564", Offset = "0x4FF564", VA = "0x4FF564")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001BEE")]
			[Address(RVA = "0x4FC1E0", Offset = "0x4FC1E0", VA = "0x4FC1E0")]
			set
			{
			}
		}

		[Token(Token = "0x6001BD7")]
		[Address(RVA = "0x4FD628", Offset = "0x4FD628", VA = "0x4FD628")]
		public UIIAPIcon()
		{
		}

		[Token(Token = "0x6001BD8")]
		[Address(RVA = "0x4FD7F4", Offset = "0x4FD7F4", VA = "0x4FD7F4", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x6001BD9")]
		[Address(RVA = "0x4FD880", Offset = "0x4FD880", VA = "0x4FD880")]
		public void SetRank(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x6001BDA")]
		[Address(RVA = "0x4FDA78", Offset = "0x4FDA78", VA = "0x4FDA78")]
		public void ResetRank(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x6001BDB")]
		[Address(RVA = "0x4FDC1C", Offset = "0x4FDC1C", VA = "0x4FDC1C")]
		public void SetExpBar(UnitUI ui)
		{
		}

		[Token(Token = "0x6001BDC")]
		[Address(RVA = "0x4FCFF4", Offset = "0x4FCFF4", VA = "0x4FCFF4")]
		public void SetExpBarClip(int width)
		{
		}

		[Token(Token = "0x6001BDD")]
		[Address(RVA = "0x4FDFE0", Offset = "0x4FDFE0", VA = "0x4FDFE0")]
		public void SetRankDes(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x6001BDE")]
		[Address(RVA = "0x4FE1D8", Offset = "0x4FE1D8", VA = "0x4FE1D8")]
		public void RestRankDes(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x6001BDF")]
		[Address(RVA = "0x4FE220", Offset = "0x4FE220", VA = "0x4FE220")]
		public void SetBackground(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x6001BE0")]
		[Address(RVA = "0x4FE2B8", Offset = "0x4FE2B8", VA = "0x4FE2B8")]
		public void SetBackground(UnitUI ui, int frame, int type)
		{
		}

		[Token(Token = "0x6001BE1")]
		[Address(RVA = "0x4FE35C", Offset = "0x4FE35C", VA = "0x4FE35C")]
		public void ResetBackground(UnitUI ui, int frame)
		{
		}

		[Token(Token = "0x6001BE2")]
		[Address(RVA = "0x4FE3F4", Offset = "0x4FE3F4", VA = "0x4FE3F4")]
		public void SetDecorate(UnitUI ui, int frame, int module)
		{
		}

		[Token(Token = "0x6001BE3")]
		[Address(RVA = "0x4FE5F0", Offset = "0x4FE5F0", VA = "0x4FE5F0")]
		public void ResetDecorate(UnitUI ui, int frame, int module)
		{
		}

		[Token(Token = "0x6001BE4")]
		[Address(RVA = "0x4FE7EC", Offset = "0x4FE7EC", VA = "0x4FE7EC")]
		public void SetBuyBtn(UnitUI ui, int frame, int normalModule, int pressedModule)
		{
		}

		[Token(Token = "0x6001BE5")]
		[Address(RVA = "0x4FEA20", Offset = "0x4FEA20", VA = "0x4FEA20")]
		public void SetBuyBtnPress(UnitUI ui, int frame, int pressedModule)
		{
		}

		[Token(Token = "0x6001BE6")]
		[Address(RVA = "0x4FEB30", Offset = "0x4FEB30", VA = "0x4FEB30")]
		public void ResetBuyBtn(UnitUI ui, int frame, int normalModule, int pressedModule)
		{
		}

		[Token(Token = "0x6001BE7")]
		[Address(RVA = "0x4FED64", Offset = "0x4FED64", VA = "0x4FED64")]
		public void SetBuyBtnText(UnitUI ui, int frame, string price)
		{
		}

		[Token(Token = "0x6001BE8")]
		[Address(RVA = "0x4FEEF4", Offset = "0x4FEEF4", VA = "0x4FEEF4")]
		public void SetMithril(UnitUI ui, int frame, string mithril, Rect rct)
		{
		}

		[Token(Token = "0x6001BE9")]
		[Address(RVA = "0x4FF11C", Offset = "0x4FF11C", VA = "0x4FF11C")]
		public void SetOriginal(UnitUI ui, int frame, string original, Rect rct)
		{
		}

		[Token(Token = "0x6001BEA")]
		[Address(RVA = "0x4FF340", Offset = "0x4FF340", VA = "0x4FF340")]
		public void SetSaving(UnitUI ui, int frame, string saving, Rect rct)
		{
		}

		[Token(Token = "0x6001BEB")]
		[Address(RVA = "0x4FB40C", Offset = "0x4FB40C", VA = "0x4FB40C")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001BEC")]
		[Address(RVA = "0x4FCDC4", Offset = "0x4FCDC4", VA = "0x4FCDC4")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x6001BEF")]
		[Address(RVA = "0x4FF578", Offset = "0x4FF578", VA = "0x4FF578", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001BF0")]
		[Address(RVA = "0x4FF778", Offset = "0x4FF778", VA = "0x4FF778", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x4001C0B")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIIAPIcon> m_IAPIcons;

	[Token(Token = "0x4001C0C")]
	[FieldOffset(Offset = "0x40")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001C0D")]
	[FieldOffset(Offset = "0x44")]
	public Rect m_showRect;

	[Token(Token = "0x4001C0E")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconWidth;

	[Token(Token = "0x4001C0F")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconHeight;

	[Token(Token = "0x6001BCA")]
	[Address(RVA = "0x4FB190", Offset = "0x4FB190", VA = "0x4FB190")]
	public UISliderIAP()
	{
	}

	[Token(Token = "0x6001BCB")]
	[Address(RVA = "0x4FB240", Offset = "0x4FB240", VA = "0x4FB240")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001BCC")]
	[Address(RVA = "0x4FB2F8", Offset = "0x4FB2F8", VA = "0x4FB2F8")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001BCD")]
	[Address(RVA = "0x4FB378", Offset = "0x4FB378", VA = "0x4FB378", Slot = "17")]
	public virtual void Add(UIIAPIcon icon)
	{
	}

	[Token(Token = "0x6001BCE")]
	[Address(RVA = "0x4FB5F8", Offset = "0x4FB5F8", VA = "0x4FB5F8")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x6001BCF")]
	[Address(RVA = "0x4FB608", Offset = "0x4FB608", VA = "0x4FB608")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001BD0")]
	[Address(RVA = "0x4FB6F8", Offset = "0x4FB6F8", VA = "0x4FB6F8")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001BD1")]
	[Address(RVA = "0x4FB764", Offset = "0x4FB764", VA = "0x4FB764")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x6001BD2")]
	[Address(RVA = "0x4FB78C", Offset = "0x4FB78C", VA = "0x4FB78C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001BD3")]
	[Address(RVA = "0x4FBBD8", Offset = "0x4FBBD8", VA = "0x4FBBD8", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001BD4")]
	[Address(RVA = "0x4FBD40", Offset = "0x4FBD40", VA = "0x4FBD40", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001BD5")]
	[Address(RVA = "0x4FD178", Offset = "0x4FD178", VA = "0x4FD178", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001BD6")]
	[Address(RVA = "0x4FD404", Offset = "0x4FD404", VA = "0x4FD404", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
