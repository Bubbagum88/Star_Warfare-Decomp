using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class GameUI : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private GameUIStatus mUIStatus;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private GameUIBundle mGameUIBundle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private GameSubUI mGameSubUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private GameSubUI mNextGameSubUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private bool mIsRemoveSubUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private GameUIListener mGameUIListener;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private List<GameUITouchEvent> mTouchList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private List<ComponentUI> mComponentList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private bool mIsStart;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31")]
	protected bool mIsHide;

	[Token(Token = "0x0")]
	public GameUIStatus UIStatus
	{
		[Token(Token = "0x180E")]
		[Address(RVA = "0x237514", Offset = "0x237514", VA = "0x23B514")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x180D")]
	[Address(RVA = "0x236CBC", Offset = "0x236CBC", VA = "0x23ACBC")]
	protected GameUI()
	{
	}

	[Token(Token = "0x180F")]
	[Address(RVA = "0x237ED8", Offset = "0x237ED8", VA = "0x23BED8")]
	public void InitUI(GameUIStatus uiStatus)
	{
	}

	[Token(Token = "0x1810")]
	[Address(RVA = "0x237040", Offset = "0x237040", VA = "0x23B040")]
	public void SetListener(GameUIListener listener)
	{
	}

	[Token(Token = "0x1811")]
	[Address(RVA = "0x237EE4", Offset = "0x237EE4", VA = "0x23BEE4")]
	public void SetGameUIBundle(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x1812")]
	[Address(RVA = "0x23703C", Offset = "0x23703C", VA = "0x23B03C", Slot = "4")]
	protected virtual void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x1813")]
	[Address(RVA = "0x237EE8", Offset = "0x237EE8", VA = "0x23BEE8")]
	public void LoadSubUI(GameSubUI gameSubUI)
	{
	}

	[Token(Token = "0x1814")]
	[Address(RVA = "0x237EF0", Offset = "0x237EF0", VA = "0x23BEF0")]
	public void RemoveSubUI()
	{
	}

	[Token(Token = "0x1815")]
	[Address(RVA = "0x237EF8", Offset = "0x237EF8", VA = "0x23BEF8")]
	private void Update()
	{
	}

	[Token(Token = "0x1816")]
	[Address(RVA = "0x23724C", Offset = "0x23724C", VA = "0x23B24C", Slot = "5")]
	protected virtual void OnUIUpdate()
	{
	}

	[Token(Token = "0x1817")]
	[Address(RVA = "0x2384E0", Offset = "0x2384E0", VA = "0x23C4E0")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x1818")]
	[Address(RVA = "0x238548", Offset = "0x238548", VA = "0x23C548", Slot = "6")]
	protected virtual void OnUIDestroy()
	{
	}

	[Token(Token = "0x1819")]
	[Address(RVA = "0x23854C", Offset = "0x23854C", VA = "0x23C54C")]
	public void Show()
	{
	}

	[Token(Token = "0x181A")]
	[Address(RVA = "0x2375F4", Offset = "0x2375F4", VA = "0x23B5F4", Slot = "7")]
	protected virtual void OnShow()
	{
	}

	[Token(Token = "0x181B")]
	[Address(RVA = "0x238590", Offset = "0x238590", VA = "0x23C590")]
	public void Hide()
	{
	}

	[Token(Token = "0x181C")]
	[Address(RVA = "0x2385D4", Offset = "0x2385D4", VA = "0x23C5D4")]
	public bool IsHide()
	{
		return default;
	}

	[Token(Token = "0x181D")]
	[Address(RVA = "0x2375D4", Offset = "0x2375D4", VA = "0x23B5D4", Slot = "8")]
	protected virtual void OnHide()
	{
	}

	[Token(Token = "0x181E")]
	[Address(RVA = "0x237AB0", Offset = "0x237AB0", VA = "0x23BAB0")]
	public void AddTouchEvent(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x181F")]
	[Address(RVA = "0x2385DC", Offset = "0x2385DC", VA = "0x23C5DC", Slot = "9")]
	protected virtual bool IsCanInit()
	{
		return default;
	}

	[Token(Token = "0x1820")]
	[Address(RVA = "0x23775C", Offset = "0x23775C", VA = "0x23B75C")]
	public void AddComponent(ComponentUI componentUI)
	{
	}
}
