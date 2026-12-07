using System;
using UnityEngine;

public class MainMenuUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_TOUCH_TO_MENU = 2;

	private const byte STATE_ANIMA = 3;

	private const byte STATE_POP_NAV_MENU = 4;

	private const byte STATE_HANDLE = 5;

	public UIStateManager stateMgr;

	protected NetworkManager networkMgr;

	protected UserState userState;

	private byte state;

	private UIImage touchToMenu;

	private UIImage titleImg;

	private UIImage titleBGImg;

	private int titlePosY;

	private int navigationMenuPosY;

	private static byte[] SOLO_IMG;

	private static byte[] SOLO_IMG_1;

	private static byte[] COOP_IMG;

	private static byte[] COOP_IMG_1;

	private static byte[] GUARD_IMG;

	private static byte[] GUARD_IMG_1;

	private static byte[] VS_IMG;

	private static byte[] VS_IMG_1;

	private UIAnimation titleAnima;

	private UIImage bgBtn;

	private UIClickButton soloBtn;

	private UIClickButton coopBtn;

	private Vector2 soloOffset;

	private Vector2 coopOffset;

	private UIClickButton guardBtn;

	private UIClickButton vsBtn;

	private NavigationMenuUI navigationMenu;

	private MessageBoxUI msgUI;

	private NetLoadingUI netLoadingUI;

	private UIGift giftUI;

	private int count;

	private bool logining;

	private DateTime m_beginTime;

	private UIImage freeGotMithrilImg;

	private UIImage twitterImg;

	private UIImage facebookImg;

	private UIImage adsImg;

	private FrUIText versionTxt;

	private GameObject blink;

	private AdsUI adsui;

	private UIImage New;

	private int opentime;

	private int gtime;

	private bool show;

	public MainMenuUI(UIStateManager stateMgr)
	{
	}

	public void Init()
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public void CheckVersion()
	{
	}

	public void InitFreeGotMithril()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ShowPromotion()
	{
	}

	public void ShowRewardMsg()
	{
	}

	public void ShowMovieMsg()
	{
	}

	private bool UpdateNavMenu()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool UpdateAnima()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool UpdateBlink()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void SetPosition(Rect pos)
	{
	}

	public void HideNetLoading()
	{
	}

	public void IsUploadData()
	{
	}

	public void PopupServerMessage(byte textIndex, byte eventID)
	{
	}

	public void PopupQueryConFirm(byte textIndex, byte eventID)
	{
	}

	public void ShowGift()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	private void LoginAsUser()
	{
	}

	private void Login()
	{
	}

	public string GetRandomString(int length)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void LoginAsGuest()
	{
	}

	public AdsUI GetAds()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ClearDisCount()
	{
	}

	public void ShowMovie()
	{
	}
}
