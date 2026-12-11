using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000372")]
public class TutorialUI : IUIHandle, UIHandler
{
	[Token(Token = "0x40015D7")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40015D8")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x40015D9")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x40015DA")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x40015DB")]
	[FieldOffset(Offset = "0xC")]
	private byte state;

	[Token(Token = "0x40015DC")]
	[FieldOffset(Offset = "0x10")]
	private UIImage[] tutorialImg;

	[Token(Token = "0x40015DD")]
	[FieldOffset(Offset = "0x14")]
	private UIScroller m_scroller;

	[Token(Token = "0x40015DE")]
	[FieldOffset(Offset = "0x18")]
	protected int m_IconWidth;

	[Token(Token = "0x40015DF")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_IconHeight;

	[Token(Token = "0x40015E0")]
	[FieldOffset(Offset = "0x20")]
	protected Rect m_showRect;

	[Token(Token = "0x40015E1")]
	[FieldOffset(Offset = "0x30")]
	protected int m_selectIndex;

	[Token(Token = "0x40015E2")]
	[FieldOffset(Offset = "0x34")]
	private UIImage[] pageNavImg;

	[Token(Token = "0x40015E3")]
	[FieldOffset(Offset = "0x38")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x40015E4")]
	[FieldOffset(Offset = "0x3C")]
	private FadeAnimationScript fade;

	[Token(Token = "0x60015CB")]
	[Address(RVA = "0x1982DC", Offset = "0x1982DC", VA = "0x1982DC")]
	public TutorialUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60015CC")]
	[Address(RVA = "0x198368", Offset = "0x198368", VA = "0x198368", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x60015CD")]
	[Address(RVA = "0x198420", Offset = "0x198420", VA = "0x198420", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x60015CE")]
	[Address(RVA = "0x198488", Offset = "0x198488", VA = "0x198488")]
	public void Create()
	{
	}

	[Token(Token = "0x60015CF")]
	[Address(RVA = "0x199560", Offset = "0x199560", VA = "0x199560")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x60015D0")]
	[Address(RVA = "0x199620", Offset = "0x199620", VA = "0x199620", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x60015D1")]
	[Address(RVA = "0x19980C", Offset = "0x19980C", VA = "0x19980C")]
	private void UpdateTutorial()
	{
	}

	[Token(Token = "0x60015D2")]
	[Address(RVA = "0x199A48", Offset = "0x199A48", VA = "0x199A48")]
	private void GotoSolo()
	{
	}

	[Token(Token = "0x60015D3")]
	[Address(RVA = "0x199B48", Offset = "0x199B48", VA = "0x199B48", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
