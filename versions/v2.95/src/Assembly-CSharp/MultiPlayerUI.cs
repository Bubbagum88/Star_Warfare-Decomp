using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MultiPlayerUI : UIHandler, IUIHandle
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
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIImage multiPlayerImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UITextButton createBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UITextButton joinBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIClickButton refreshBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] REFRESH_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] REFRESH_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private UITextButton quickJoinBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] SEARCH_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] SEARCH_ACTIVE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage searchImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Rect clearTextRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIListRoom listRoom;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private CreateRoomUI createRoom;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private PasswordUI inputPassword;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private RoomSearchUI roomSearch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UISliderTab roomCategory;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private byte lastCategoryIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte BG_IMG_ROOM_CATEGORY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private string m_strSearch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private Rect m_searchRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private string m_prevStrSearch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UITextButton detailSearchBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private DateTime time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private DateTime refreshBtnTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private bool bHideGUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private bool m_advancedSearch;

	[Token(Token = "0x1506")]
	[Address(RVA = "0x1ECD90", Offset = "0x1ECD90", VA = "0x1F0D90")]
	public MultiPlayerUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1508")]
	[Address(RVA = "0x1ECFB8", Offset = "0x1ECFB8", VA = "0x1F0FB8", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x1509")]
	[Address(RVA = "0x1ED00C", Offset = "0x1ED00C", VA = "0x1F100C", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x150A")]
	[Address(RVA = "0x1ED114", Offset = "0x1ED114", VA = "0x1F1114")]
	public bool Create()
	{
		return default;
	}

	[Token(Token = "0x150B")]
	[Address(RVA = "0x1EE028", Offset = "0x1EE028", VA = "0x1F2028")]
	public void ResetUIRoom(byte recommendRoomNumber)
	{
	}

	[Token(Token = "0x150C")]
	[Address(RVA = "0x1F0C6C", Offset = "0x1F0C6C", VA = "0x1F4C6C")]
	public void RefreshRoomList(bool bNetLoad)
	{
	}

	[Token(Token = "0x150D")]
	[Address(RVA = "0x1F0934", Offset = "0x1F0934", VA = "0x1F4934")]
	private void InitRoomCategory()
	{
	}

	[Token(Token = "0x150E")]
	[Address(RVA = "0x1EDE98", Offset = "0x1EDE98", VA = "0x1F1E98")]
	public void SetAdvancedBtnText()
	{
	}

	[Token(Token = "0x150F")]
	[Address(RVA = "0x1F13B8", Offset = "0x1F13B8", VA = "0x1F53B8")]
	public void ShowPromotion()
	{
	}

	[Token(Token = "0x1510")]
	[Address(RVA = "0x1F14C4", Offset = "0x1F14C4", VA = "0x1F54C4", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x1511")]
	[Address(RVA = "0x1F187C", Offset = "0x1F187C", VA = "0x1F587C")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x1512")]
	[Address(RVA = "0x1F1C64", Offset = "0x1F1C64", VA = "0x1F5C64")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x1513")]
	[Address(RVA = "0x1F1C88", Offset = "0x1F1C88", VA = "0x1F5C88", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
