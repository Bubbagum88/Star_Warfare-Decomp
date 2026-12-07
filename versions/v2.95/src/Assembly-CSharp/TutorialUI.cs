using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TutorialUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UIImage[] tutorialImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected int m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIImage[] pageNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private FadeAnimationScript fade;

	[Token(Token = "0x15DB")]
	[Address(RVA = "0x213C54", Offset = "0x213C54", VA = "0x217C54")]
	public TutorialUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x15DC")]
	[Address(RVA = "0x213CC0", Offset = "0x213CC0", VA = "0x217CC0", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x15DD")]
	[Address(RVA = "0x213D18", Offset = "0x213D18", VA = "0x217D18", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x15DE")]
	[Address(RVA = "0x213D4C", Offset = "0x213D4C", VA = "0x217D4C")]
	public void Create()
	{
	}

	[Token(Token = "0x15DF")]
	[Address(RVA = "0x2142F8", Offset = "0x2142F8", VA = "0x2182F8")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x15E0")]
	[Address(RVA = "0x214358", Offset = "0x214358", VA = "0x218358", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x15E1")]
	[Address(RVA = "0x214474", Offset = "0x214474", VA = "0x218474")]
	private void UpdateTutorial()
	{
	}

	[Token(Token = "0x15E2")]
	[Address(RVA = "0x214604", Offset = "0x214604", VA = "0x218604")]
	private void GotoSolo()
	{
	}

	[Token(Token = "0x15E3")]
	[Address(RVA = "0x2146B8", Offset = "0x2146B8", VA = "0x2186B8", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
