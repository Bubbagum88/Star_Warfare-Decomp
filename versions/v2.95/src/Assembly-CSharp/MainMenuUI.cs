using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MainMenuUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_TOUCH_TO_MENU = 2;

	[Token(Token = "0x0")]
	private const byte STATE_ANIMA = 3;

	[Token(Token = "0x0")]
	private const byte STATE_POP_NAV_MENU = 4;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 5;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIImage touchToMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage titleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UIImage titleBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int titlePosY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private int navigationMenuPosY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] SOLO_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] SOLO_IMG_1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] COOP_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] COOP_IMG_1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] GUARD_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] GUARD_IMG_1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private static byte[] VS_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private static byte[] VS_IMG_1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UIAnimation titleAnima;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UIImage bgBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIClickButton soloBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIClickButton coopBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private Vector2 soloOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private Vector2 coopOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIClickButton guardBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIClickButton vsBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIGift giftUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private int count;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private bool logining;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private DateTime m_beginTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UIImage freeGotMithrilImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage twitterImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UIImage facebookImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private UIImage adsImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private FrUIText versionTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private GameObject blink;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private AdsUI adsui;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private UIImage New;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private int opentime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private int gtime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private bool show;

	[Token(Token = "0x14C3")]
	[Address(RVA = "0x1E21C0", Offset = "0x1E21C0", VA = "0x1E61C0")]
	public MainMenuUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x14C5")]
	[Address(RVA = "0x1E2438", Offset = "0x1E2438", VA = "0x1E6438", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x14C6")]
	[Address(RVA = "0x1E24F4", Offset = "0x1E24F4", VA = "0x1E64F4", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x14C7")]
	[Address(RVA = "0x1E2540", Offset = "0x1E2540", VA = "0x1E6540")]
	public void Create()
	{
	}

	[Token(Token = "0x14C8")]
	[Address(RVA = "0x1E40DC", Offset = "0x1E40DC", VA = "0x1E80DC")]
	public void CheckVersion()
	{
	}

	[Token(Token = "0x14C9")]
	[Address(RVA = "0x1E3E74", Offset = "0x1E3E74", VA = "0x1E7E74")]
	public void InitFreeGotMithril()
	{
	}

	[Token(Token = "0x14CA")]
	[Address(RVA = "0x1E40E0", Offset = "0x1E40E0", VA = "0x1E80E0", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x14CB")]
	[Address(RVA = "0x1E5678", Offset = "0x1E5678", VA = "0x1E9678")]
	public void ShowPromotion()
	{
	}

	[Token(Token = "0x14CC")]
	[Address(RVA = "0x1E534C", Offset = "0x1E534C", VA = "0x1E934C")]
	public void ShowRewardMsg()
	{
	}

	[Token(Token = "0x14CD")]
	[Address(RVA = "0x1E5798", Offset = "0x1E5798", VA = "0x1E9798")]
	public void ShowMovieMsg()
	{
	}

	[Token(Token = "0x14CE")]
	[Address(RVA = "0x1E4AD8", Offset = "0x1E4AD8", VA = "0x1E8AD8")]
	private bool UpdateNavMenu()
	{
		return default;
	}

	[Token(Token = "0x14CF")]
	[Address(RVA = "0x1E4930", Offset = "0x1E4930", VA = "0x1E8930")]
	private bool UpdateAnima()
	{
		return default;
	}

	[Token(Token = "0x14D0")]
	[Address(RVA = "0x1E58D4", Offset = "0x1E58D4", VA = "0x1E98D4")]
	private bool UpdateBlink()
	{
		return default;
	}

	[Token(Token = "0x14D1")]
	[Address(RVA = "0x1E4760", Offset = "0x1E4760", VA = "0x1E8760")]
	private void SetPosition(Rect pos)
	{
	}

	[Token(Token = "0x14D2")]
	[Address(RVA = "0x1E58D8", Offset = "0x1E58D8", VA = "0x1E98D8")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x14D3")]
	[Address(RVA = "0x1E58FC", Offset = "0x1E58FC", VA = "0x1E98FC")]
	public void IsUploadData()
	{
	}

	[Token(Token = "0x14D4")]
	[Address(RVA = "0x1E5E88", Offset = "0x1E5E88", VA = "0x1E9E88")]
	public void PopupServerMessage(byte textIndex, byte eventID)
	{
	}

	[Token(Token = "0x14D5")]
	[Address(RVA = "0x1E5FC8", Offset = "0x1E5FC8", VA = "0x1E9FC8")]
	public void PopupQueryConFirm(byte textIndex, byte eventID)
	{
	}

	[Token(Token = "0x14D6")]
	[Address(RVA = "0x1E60F0", Offset = "0x1E60F0", VA = "0x1EA0F0")]
	public void ShowGift()
	{
	}

	[Token(Token = "0x14D7")]
	[Address(RVA = "0x1E6114", Offset = "0x1E6114", VA = "0x1EA114", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x14D8")]
	[Address(RVA = "0x1E4D54", Offset = "0x1E4D54", VA = "0x1E8D54")]
	private void LoginAsUser()
	{
	}

	[Token(Token = "0x14D9")]
	[Address(RVA = "0x1E7094", Offset = "0x1E7094", VA = "0x1EB094")]
	private void Login()
	{
	}

	[Token(Token = "0x14DA")]
	[Address(RVA = "0x1E7B70", Offset = "0x1E7B70", VA = "0x1EBB70")]
	public string GetRandomString(int length)
	{
		return null;
	}

	[Token(Token = "0x14DB")]
	[Address(RVA = "0x1E728C", Offset = "0x1E728C", VA = "0x1EB28C")]
	public void LoginAsGuest()
	{
	}

	[Token(Token = "0x14DC")]
	[Address(RVA = "0x1E7C70", Offset = "0x1E7C70", VA = "0x1EBC70")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x14DD")]
	[Address(RVA = "0x1E4030", Offset = "0x1E4030", VA = "0x1E8030")]
	public void ClearDisCount()
	{
	}

	[Token(Token = "0x14DE")]
	[Address(RVA = "0x1E75DC", Offset = "0x1E75DC", VA = "0x1EB5DC")]
	public void ShowMovie()
	{
	}
}
