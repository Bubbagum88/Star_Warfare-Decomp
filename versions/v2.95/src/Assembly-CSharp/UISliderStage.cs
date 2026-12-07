using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderStage : UIPanelX, UIHandler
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
	public class UIStageIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_Lock;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public bool m_bLock;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public UIClickButton m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public UIImage m_level;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public bool m_bLevel;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		public float m_size;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		protected int m_TouchFingerId;

		[Token(Token = "0x1C72")]
		[Address(RVA = "0x942FC", Offset = "0x942FC", VA = "0x982FC")]
		public UIStageIcon()
		{
		}

		[Token(Token = "0x1C73")]
		[Address(RVA = "0x94308", Offset = "0x94308", VA = "0x98308", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x1C74")]
		[Address(RVA = "0x943C0", Offset = "0x943C0", VA = "0x983C0", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1C75")]
		[Address(RVA = "0x9440C", Offset = "0x9440C", VA = "0x9840C")]
		public void SetParentEx(UIContainer parent)
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIStageIcon> m_StageIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public List<UIStageIcon> m_drawStageIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] ARROW_LEFT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static byte[] ARROW_RIGHT_IMG;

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
	protected int m_LockIconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected int m_LockIconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected int m_LevelIconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected int m_LevelIconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected Vector2 m_LevelIconOffset;

	[Token(Token = "0x1C61")]
	[Address(RVA = "0x9444C", Offset = "0x9444C", VA = "0x9844C")]
	public UISliderStage()
	{
	}

	[Token(Token = "0x1C63")]
	[Address(RVA = "0x945F4", Offset = "0x945F4", VA = "0x985F4")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1C64")]
	[Address(RVA = "0x947B4", Offset = "0x947B4", VA = "0x987B4")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1C65")]
	[Address(RVA = "0x947F0", Offset = "0x947F0", VA = "0x987F0", Slot = "17")]
	public virtual void Add(UIStageIcon stage)
	{
	}

	[Token(Token = "0x1C66")]
	[Address(RVA = "0x94824", Offset = "0x94824", VA = "0x98824")]
	public void SetClipRect(Rect clip)
	{
	}

	[Token(Token = "0x1C67")]
	[Address(RVA = "0x94834", Offset = "0x94834", VA = "0x98834")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1C68")]
	[Address(RVA = "0x948AC", Offset = "0x948AC", VA = "0x988AC")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1C69")]
	[Address(RVA = "0x94B64", Offset = "0x94B64", VA = "0x98B64")]
	public bool GetScrollerState()
	{
		return default;
	}

	[Token(Token = "0x1C6A")]
	[Address(RVA = "0x94B78", Offset = "0x94B78", VA = "0x98B78", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1C6B")]
	[Address(RVA = "0x94DE0", Offset = "0x94DE0", VA = "0x98DE0", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1C6C")]
	[Address(RVA = "0x951A0", Offset = "0x951A0", VA = "0x991A0", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1C6D")]
	[Address(RVA = "0x94B30", Offset = "0x94B30", VA = "0x98B30")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x1C6E")]
	[Address(RVA = "0x948EC", Offset = "0x948EC", VA = "0x988EC")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x1C6F")]
	[Address(RVA = "0x95A5C", Offset = "0x95A5C", VA = "0x99A5C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1C70")]
	[Address(RVA = "0x95E14", Offset = "0x95E14", VA = "0x99E14", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1C71")]
	[Address(RVA = "0x958E4", Offset = "0x958E4", VA = "0x998E4")]
	public bool Sort(UIStageIcon icon)
	{
		return default;
	}
}
