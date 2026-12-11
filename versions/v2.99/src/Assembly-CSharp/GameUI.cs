using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003CF")]
public abstract class GameUI : MonoBehaviour
{
	[Token(Token = "0x40018BD")]
	[FieldOffset(Offset = "0xC")]
	private GameUIStatus mUIStatus;

	[Token(Token = "0x40018BE")]
	[FieldOffset(Offset = "0x10")]
	private GameUIBundle mGameUIBundle;

	[Token(Token = "0x40018BF")]
	[FieldOffset(Offset = "0x14")]
	private GameSubUI mGameSubUI;

	[Token(Token = "0x40018C0")]
	[FieldOffset(Offset = "0x18")]
	private GameSubUI mNextGameSubUI;

	[Token(Token = "0x40018C1")]
	[FieldOffset(Offset = "0x1C")]
	private bool mIsRemoveSubUI;

	[Token(Token = "0x40018C2")]
	[FieldOffset(Offset = "0x20")]
	private GameUIListener mGameUIListener;

	[Token(Token = "0x40018C3")]
	[FieldOffset(Offset = "0x24")]
	private List<GameUITouchEvent> mTouchList;

	[Token(Token = "0x40018C4")]
	[FieldOffset(Offset = "0x28")]
	private List<ComponentUI> mComponentList;

	[Token(Token = "0x40018C5")]
	[FieldOffset(Offset = "0x2C")]
	private bool mIsStart;

	[Token(Token = "0x40018C6")]
	[FieldOffset(Offset = "0x2D")]
	protected bool mIsHide;

	[Token(Token = "0x1700022E")]
	public GameUIStatus UIStatus
	{
		[Token(Token = "0x60018A9")]
		[Address(RVA = "0x155D64", Offset = "0x155D64", VA = "0x155D64")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x60018A8")]
	[Address(RVA = "0x155C14", Offset = "0x155C14", VA = "0x155C14")]
	protected GameUI()
	{
	}

	[Token(Token = "0x60018AA")]
	[Address(RVA = "0x155D6C", Offset = "0x155D6C", VA = "0x155D6C")]
	public void InitUI(GameUIStatus uiStatus)
	{
	}

	[Token(Token = "0x60018AB")]
	[Address(RVA = "0x155D7C", Offset = "0x155D7C", VA = "0x155D7C")]
	public void SetListener(GameUIListener listener)
	{
	}

	[Token(Token = "0x60018AC")]
	[Address(RVA = "0x155E20", Offset = "0x155E20", VA = "0x155E20")]
	public void SetGameUIBundle(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x60018AD")]
	[Address(RVA = "0x155E28", Offset = "0x155E28", VA = "0x155E28", Slot = "4")]
	protected virtual void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x60018AE")]
	[Address(RVA = "0x155E2C", Offset = "0x155E2C", VA = "0x155E2C")]
	public void LoadSubUI(GameSubUI gameSubUI)
	{
	}

	[Token(Token = "0x60018AF")]
	[Address(RVA = "0x155E38", Offset = "0x155E38", VA = "0x155E38")]
	public void RemoveSubUI()
	{
	}

	[Token(Token = "0x60018B0")]
	[Address(RVA = "0x155E44", Offset = "0x155E44", VA = "0x155E44")]
	private void Update()
	{
	}

	[Token(Token = "0x60018B1")]
	[Address(RVA = "0x156328", Offset = "0x156328", VA = "0x156328", Slot = "5")]
	protected virtual void OnUIUpdate()
	{
	}

	[Token(Token = "0x60018B2")]
	[Address(RVA = "0x15632C", Offset = "0x15632C", VA = "0x15632C")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x60018B3")]
	[Address(RVA = "0x156410", Offset = "0x156410", VA = "0x156410", Slot = "6")]
	protected virtual void OnUIDestroy()
	{
	}

	[Token(Token = "0x60018B4")]
	[Address(RVA = "0x156414", Offset = "0x156414", VA = "0x156414")]
	public void Show()
	{
	}

	[Token(Token = "0x60018B5")]
	[Address(RVA = "0x156470", Offset = "0x156470", VA = "0x156470", Slot = "7")]
	protected virtual void OnShow()
	{
	}

	[Token(Token = "0x60018B6")]
	[Address(RVA = "0x156474", Offset = "0x156474", VA = "0x156474")]
	public void Hide()
	{
	}

	[Token(Token = "0x60018B7")]
	[Address(RVA = "0x1564D0", Offset = "0x1564D0", VA = "0x1564D0")]
	public bool IsHide()
	{
		return default;
	}

	[Token(Token = "0x60018B8")]
	[Address(RVA = "0x1564D8", Offset = "0x1564D8", VA = "0x1564D8", Slot = "8")]
	protected virtual void OnHide()
	{
	}

	[Token(Token = "0x60018B9")]
	[Address(RVA = "0x1564DC", Offset = "0x1564DC", VA = "0x1564DC")]
	public void AddTouchEvent(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x60018BA")]
	[Address(RVA = "0x156558", Offset = "0x156558", VA = "0x156558", Slot = "9")]
	protected virtual bool IsCanInit()
	{
		return default;
	}

	[Token(Token = "0x60018BB")]
	[Address(RVA = "0x156560", Offset = "0x156560", VA = "0x156560")]
	public void AddComponent(ComponentUI componentUI)
	{
	}
}
