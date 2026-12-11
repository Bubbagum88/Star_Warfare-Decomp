using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000439")]
public class UISliderStage : UIPanelX, UIHandler
{
	[Token(Token = "0x200043A")]
	public enum Command
	{
		[Token(Token = "0x4001C8C")]
		Click,
		[Token(Token = "0x4001C8D")]
		SelectIndex
	}

	[Token(Token = "0x200043B")]
	public class UIStageIcon : UIPanelX
	{
		[Token(Token = "0x4001C8E")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_Lock;

		[Token(Token = "0x4001C8F")]
		[FieldOffset(Offset = "0x40")]
		public bool m_bLock;

		[Token(Token = "0x4001C90")]
		[FieldOffset(Offset = "0x44")]
		public UIClickButton m_background;

		[Token(Token = "0x4001C91")]
		[FieldOffset(Offset = "0x48")]
		public UIImage m_level;

		[Token(Token = "0x4001C92")]
		[FieldOffset(Offset = "0x4C")]
		public bool m_bLevel;

		[Token(Token = "0x4001C93")]
		[FieldOffset(Offset = "0x50")]
		public float m_size;

		[Token(Token = "0x4001C94")]
		[FieldOffset(Offset = "0x54")]
		protected int m_TouchFingerId;

		[Token(Token = "0x6001C5F")]
		[Address(RVA = "0x50A144", Offset = "0x50A144", VA = "0x50A144")]
		public UIStageIcon()
		{
		}

		[Token(Token = "0x6001C60")]
		[Address(RVA = "0x50A154", Offset = "0x50A154", VA = "0x50A154", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x6001C61")]
		[Address(RVA = "0x50A2B0", Offset = "0x50A2B0", VA = "0x50A2B0", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001C62")]
		[Address(RVA = "0x508460", Offset = "0x508460", VA = "0x508460")]
		public void SetParentEx(UIContainer parent)
		{
		}
	}

	[Token(Token = "0x4001C7E")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIStageIcon> m_StageIcons;

	[Token(Token = "0x4001C7F")]
	[FieldOffset(Offset = "0x40")]
	public List<UIStageIcon> m_drawStageIcons;

	[Token(Token = "0x4001C80")]
	[FieldOffset(Offset = "0x44")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001C81")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] ARROW_LEFT_IMG;

	[Token(Token = "0x4001C82")]
	[FieldOffset(Offset = "0x4")]
	public static byte[] ARROW_RIGHT_IMG;

	[Token(Token = "0x4001C83")]
	[FieldOffset(Offset = "0x48")]
	public Rect m_showRect;

	[Token(Token = "0x4001C84")]
	[FieldOffset(Offset = "0x58")]
	protected int m_IconWidth;

	[Token(Token = "0x4001C85")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_IconHeight;

	[Token(Token = "0x4001C86")]
	[FieldOffset(Offset = "0x60")]
	protected int m_LockIconWidth;

	[Token(Token = "0x4001C87")]
	[FieldOffset(Offset = "0x64")]
	protected int m_LockIconHeight;

	[Token(Token = "0x4001C88")]
	[FieldOffset(Offset = "0x68")]
	protected int m_LevelIconWidth;

	[Token(Token = "0x4001C89")]
	[FieldOffset(Offset = "0x6C")]
	protected int m_LevelIconHeight;

	[Token(Token = "0x4001C8A")]
	[FieldOffset(Offset = "0x70")]
	protected Vector2 m_LevelIconOffset;

	[Token(Token = "0x6001C4E")]
	[Address(RVA = "0x508004", Offset = "0x508004", VA = "0x508004")]
	public UISliderStage()
	{
	}

	[Token(Token = "0x6001C4F")]
	[Address(RVA = "0x5080CC", Offset = "0x5080CC", VA = "0x5080CC")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001C50")]
	[Address(RVA = "0x508324", Offset = "0x508324", VA = "0x508324")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001C51")]
	[Address(RVA = "0x5083CC", Offset = "0x5083CC", VA = "0x5083CC", Slot = "17")]
	public virtual void Add(UIStageIcon stage)
	{
	}

	[Token(Token = "0x6001C52")]
	[Address(RVA = "0x5084E4", Offset = "0x5084E4", VA = "0x5084E4")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x6001C53")]
	[Address(RVA = "0x5084F4", Offset = "0x5084F4", VA = "0x5084F4")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C54")]
	[Address(RVA = "0x5085E4", Offset = "0x5085E4", VA = "0x5085E4")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001C55")]
	[Address(RVA = "0x508858", Offset = "0x508858", VA = "0x508858")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x6001C56")]
	[Address(RVA = "0x508880", Offset = "0x508880", VA = "0x508880", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001C57")]
	[Address(RVA = "0x5089D4", Offset = "0x5089D4", VA = "0x5089D4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001C58")]
	[Address(RVA = "0x508C48", Offset = "0x508C48", VA = "0x508C48", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001C59")]
	[Address(RVA = "0x5087B8", Offset = "0x5087B8", VA = "0x5087B8")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x6001C5A")]
	[Address(RVA = "0x508670", Offset = "0x508670", VA = "0x508670")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x6001C5B")]
	[Address(RVA = "0x509AB0", Offset = "0x509AB0", VA = "0x509AB0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001C5C")]
	[Address(RVA = "0x509D8C", Offset = "0x509D8C", VA = "0x509D8C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001C5D")]
	[Address(RVA = "0x509818", Offset = "0x509818", VA = "0x509818")]
	public bool Sort(UIStageIcon icon)
	{
		return default;
	}
}
