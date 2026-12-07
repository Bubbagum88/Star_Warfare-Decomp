using System;
using UnityEngine;

public class MultiPlayerUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	private byte state;

	private static byte[] BG_IMG;

	private NavigationBarUI navigationBar;

	private NavigationMenuUI navigationMenu;

	private UIImage multiPlayerImg;

	private UITextButton createBtn;

	private UITextButton joinBtn;

	private UIClickButton refreshBtn;

	private static byte[] REFRESH_NORMAL;

	private static byte[] REFRESH_PRESSED;

	private UITextButton quickJoinBtn;

	private static byte[] SEARCH_NORMAL;

	private static byte[] SEARCH_ACTIVE;

	private UIImage searchImg;

	private Rect clearTextRect;

	private UIListRoom listRoom;

	private CreateRoomUI createRoom;

	private PasswordUI inputPassword;

	private RoomSearchUI roomSearch;

	private UISliderTab roomCategory;

	private byte lastCategoryIndex;

	private static byte BG_IMG_ROOM_CATEGORY;

	private NetLoadingUI netLoadingUI;

	private string m_strSearch;

	private Rect m_searchRect;

	private string m_prevStrSearch;

	private UITextButton detailSearchBtn;

	private DateTime time;

	private DateTime refreshBtnTime;

	private bool bHideGUI;

	private MessageBoxUI msgUI;

	private bool m_advancedSearch;

	public MultiPlayerUI(UIStateManager stateMgr)
	{
	}

	public void Init()
	{
	}

	public void Close()
	{
	}

	public bool Create()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetUIRoom(byte recommendRoomNumber)
	{
	}

	public void RefreshRoomList(bool bNetLoad)
	{
	}

	private void InitRoomCategory()
	{
	}

	public void SetAdvancedBtnText()
	{
	}

	public void ShowPromotion()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void OnGUI()
	{
	}

	public void HideNetLoading()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
