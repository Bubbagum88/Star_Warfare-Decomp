using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200035A")]
public class MultiPlayerUI : IUIHandle, UIHandler
{
	[Token(Token = "0x4001421")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001422")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x4001423")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x4001424")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x4001425")]
	[FieldOffset(Offset = "0xC")]
	private byte state;

	[Token(Token = "0x4001426")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x4001427")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x4001428")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x4001429")]
	[FieldOffset(Offset = "0x18")]
	private UIImage multiPlayerImg;

	[Token(Token = "0x400142A")]
	[FieldOffset(Offset = "0x1C")]
	private UITextButton createBtn;

	[Token(Token = "0x400142B")]
	[FieldOffset(Offset = "0x20")]
	private UITextButton joinBtn;

	[Token(Token = "0x400142C")]
	[FieldOffset(Offset = "0x24")]
	private UIClickButton refreshBtn;

	[Token(Token = "0x400142D")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] REFRESH_NORMAL;

	[Token(Token = "0x400142E")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] REFRESH_PRESSED;

	[Token(Token = "0x400142F")]
	[FieldOffset(Offset = "0x28")]
	private UITextButton quickJoinBtn;

	[Token(Token = "0x4001430")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] SEARCH_NORMAL;

	[Token(Token = "0x4001431")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] SEARCH_ACTIVE;

	[Token(Token = "0x4001432")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage searchImg;

	[Token(Token = "0x4001433")]
	[FieldOffset(Offset = "0x30")]
	private Rect clearTextRect;

	[Token(Token = "0x4001434")]
	[FieldOffset(Offset = "0x40")]
	private UIListRoom listRoom;

	[Token(Token = "0x4001435")]
	[FieldOffset(Offset = "0x44")]
	private CreateRoomUI createRoom;

	[Token(Token = "0x4001436")]
	[FieldOffset(Offset = "0x48")]
	private PasswordUI inputPassword;

	[Token(Token = "0x4001437")]
	[FieldOffset(Offset = "0x4C")]
	private RoomSearchUI roomSearch;

	[Token(Token = "0x4001438")]
	[FieldOffset(Offset = "0x50")]
	private UISliderTab roomCategory;

	[Token(Token = "0x4001439")]
	[FieldOffset(Offset = "0x54")]
	private byte lastCategoryIndex;

	[Token(Token = "0x400143A")]
	[FieldOffset(Offset = "0x14")]
	private static byte BG_IMG_ROOM_CATEGORY;

	[Token(Token = "0x400143B")]
	[FieldOffset(Offset = "0x58")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x400143C")]
	[FieldOffset(Offset = "0x5C")]
	private string m_strSearch;

	[Token(Token = "0x400143D")]
	[FieldOffset(Offset = "0x60")]
	private Rect m_searchRect;

	[Token(Token = "0x400143E")]
	[FieldOffset(Offset = "0x70")]
	private string m_prevStrSearch;

	[Token(Token = "0x400143F")]
	[FieldOffset(Offset = "0x74")]
	private UITextButton detailSearchBtn;

	[Token(Token = "0x4001440")]
	[FieldOffset(Offset = "0x78")]
	private DateTime time;

	[Token(Token = "0x4001441")]
	[FieldOffset(Offset = "0x88")]
	private DateTime refreshBtnTime;

	[Token(Token = "0x4001442")]
	[FieldOffset(Offset = "0x98")]
	private bool bHideGUI;

	[Token(Token = "0x4001443")]
	[FieldOffset(Offset = "0x9C")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x4001444")]
	[FieldOffset(Offset = "0xA0")]
	private bool m_advancedSearch;

	[Token(Token = "0x60014F5")]
	[Address(RVA = "0x2A4120", Offset = "0x2A4120", VA = "0x2A4120")]
	public MultiPlayerUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60014F6")]
	[Address(RVA = "0x2A4E14", Offset = "0x2A4E14", VA = "0x2A4E14", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x60014F7")]
	[Address(RVA = "0x2A55AC", Offset = "0x2A55AC", VA = "0x2A55AC", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x60014F8")]
	[Address(RVA = "0x2A81BC", Offset = "0x2A81BC", VA = "0x2A81BC")]
	public bool Create()
	{
		return default;
	}

	[Token(Token = "0x60014F9")]
	[Address(RVA = "0x2A70CC", Offset = "0x2A70CC", VA = "0x2A70CC")]
	public void ResetUIRoom(byte recommendRoomNumber)
	{
	}

	[Token(Token = "0x60014FA")]
	[Address(RVA = "0x2A9BFC", Offset = "0x2A9BFC", VA = "0x2A9BFC")]
	public void RefreshRoomList(bool bNetLoad)
	{
	}

	[Token(Token = "0x60014FB")]
	[Address(RVA = "0x2A9668", Offset = "0x2A9668", VA = "0x2A9668")]
	private void InitRoomCategory()
	{
	}

	[Token(Token = "0x60014FC")]
	[Address(RVA = "0x2A9474", Offset = "0x2A9474", VA = "0x2A9474")]
	public void SetAdvancedBtnText()
	{
	}

	[Token(Token = "0x60014FD")]
	[Address(RVA = "0x2AA188", Offset = "0x2AA188", VA = "0x2AA188")]
	public void ShowPromotion()
	{
	}

	[Token(Token = "0x60014FE")]
	[Address(RVA = "0x2A5D40", Offset = "0x2A5D40", VA = "0x2A5D40", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x60014FF")]
	[Address(RVA = "0x2A6218", Offset = "0x2A6218", VA = "0x2A6218")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x6001500")]
	[Address(RVA = "0x2A6900", Offset = "0x2A6900", VA = "0x2A6900")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x6001501")]
	[Address(RVA = "0x2AA318", Offset = "0x2AA318", VA = "0x2AA318", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
