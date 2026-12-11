using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000430")]
public class UISliderNetStage : UIPanelX, UIHandler
{
	[Token(Token = "0x2000431")]
	public enum Command
	{
		[Token(Token = "0x4001C4D")]
		Click,
		[Token(Token = "0x4001C4E")]
		SelectIndex
	}

	[Token(Token = "0x2000432")]
	public class UIStageIcon : UIPanelX
	{
		[Token(Token = "0x4001C4F")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_Lock;

		[Token(Token = "0x4001C50")]
		[FieldOffset(Offset = "0x40")]
		public bool m_bLock;

		[Token(Token = "0x4001C51")]
		[FieldOffset(Offset = "0x44")]
		public UIImage m_background;

		[Token(Token = "0x4001C52")]
		[FieldOffset(Offset = "0x48")]
		public float m_size;

		[Token(Token = "0x4001C53")]
		[FieldOffset(Offset = "0x4C")]
		protected int m_TouchFingerId;

		[Token(Token = "0x1700026D")]
		public new Rect Rect
		{
			[Token(Token = "0x6001C18")]
			[Address(RVA = "0x503794", Offset = "0x503794", VA = "0x503794")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001C19")]
			[Address(RVA = "0x502A6C", Offset = "0x502A6C", VA = "0x502A6C")]
			set
			{
			}
		}

		[Token(Token = "0x6001C14")]
		[Address(RVA = "0x5035D8", Offset = "0x5035D8", VA = "0x5035D8")]
		public UIStageIcon()
		{
		}

		[Token(Token = "0x6001C15")]
		[Address(RVA = "0x5035E8", Offset = "0x5035E8", VA = "0x5035E8", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x6001C16")]
		[Address(RVA = "0x503744", Offset = "0x503744", VA = "0x503744", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001C17")]
		[Address(RVA = "0x501BAC", Offset = "0x501BAC", VA = "0x501BAC")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001C1A")]
		[Address(RVA = "0x5037A8", Offset = "0x5037A8", VA = "0x5037A8", Slot = "5")]
		public override void Draw()
		{
		}
	}

	[Token(Token = "0x4001C42")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIStageIcon> m_StageIcons;

	[Token(Token = "0x4001C43")]
	[FieldOffset(Offset = "0x40")]
	public List<UIStageIcon> m_drawStageIcons;

	[Token(Token = "0x4001C44")]
	[FieldOffset(Offset = "0x44")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001C45")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] ARROW_LEFT_IMG;

	[Token(Token = "0x4001C46")]
	[FieldOffset(Offset = "0x4")]
	public static byte[] ARROW_RIGHT_IMG;

	[Token(Token = "0x4001C47")]
	[FieldOffset(Offset = "0x48")]
	public Rect m_showRect;

	[Token(Token = "0x4001C48")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconWidth;

	[Token(Token = "0x4001C49")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_IconHeight;

	[Token(Token = "0x4001C4A")]
	[FieldOffset(Offset = "0x60")]
	protected int m_LockIconWidth;

	[Token(Token = "0x4001C4B")]
	[FieldOffset(Offset = "0x64")]
	protected int m_LockIconHeight;

	[Token(Token = "0x6001C03")]
	[Address(RVA = "0x501854", Offset = "0x501854", VA = "0x501854")]
	public UISliderNetStage()
	{
	}

	[Token(Token = "0x6001C04")]
	[Address(RVA = "0x50191C", Offset = "0x50191C", VA = "0x50191C")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001C05")]
	[Address(RVA = "0x501A70", Offset = "0x501A70", VA = "0x501A70")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001C06")]
	[Address(RVA = "0x501B18", Offset = "0x501B18", VA = "0x501B18", Slot = "17")]
	public virtual void Add(UIStageIcon stage)
	{
	}

	[Token(Token = "0x6001C07")]
	[Address(RVA = "0x501C10", Offset = "0x501C10", VA = "0x501C10")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x6001C08")]
	[Address(RVA = "0x501C20", Offset = "0x501C20", VA = "0x501C20")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C09")]
	[Address(RVA = "0x501D10", Offset = "0x501D10", VA = "0x501D10")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001C0A")]
	[Address(RVA = "0x501D7C", Offset = "0x501D7C", VA = "0x501D7C")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x6001C0B")]
	[Address(RVA = "0x501DA4", Offset = "0x501DA4", VA = "0x501DA4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001C0C")]
	[Address(RVA = "0x501EF8", Offset = "0x501EF8", VA = "0x501EF8", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001C0D")]
	[Address(RVA = "0x502168", Offset = "0x502168", VA = "0x502168", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001C0E")]
	[Address(RVA = "0x502D90", Offset = "0x502D90", VA = "0x502D90")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x6001C0F")]
	[Address(RVA = "0x502E30", Offset = "0x502E30", VA = "0x502E30")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x6001C10")]
	[Address(RVA = "0x502F78", Offset = "0x502F78", VA = "0x502F78", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001C11")]
	[Address(RVA = "0x503254", Offset = "0x503254", VA = "0x503254", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001C12")]
	[Address(RVA = "0x502AF8", Offset = "0x502AF8", VA = "0x502AF8")]
	public bool Sort(UIStageIcon icon)
	{
		return default;
	}
}
