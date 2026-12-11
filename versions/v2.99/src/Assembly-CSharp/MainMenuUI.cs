using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000357")]
public class MainMenuUI : IUIHandle, UIHandler
{
	[Token(Token = "0x400139B")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x400139C")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x400139D")]
	[FieldOffset(Offset = "0x10")]
	protected UserState userState;

	[Token(Token = "0x400139E")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x400139F")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x40013A0")]
	private const byte STATE_TOUCH_TO_MENU = 2;

	[Token(Token = "0x40013A1")]
	private const byte STATE_ANIMA = 3;

	[Token(Token = "0x40013A2")]
	private const byte STATE_POP_NAV_MENU = 4;

	[Token(Token = "0x40013A3")]
	private const byte STATE_HANDLE = 5;

	[Token(Token = "0x40013A4")]
	[FieldOffset(Offset = "0x14")]
	private byte state;

	[Token(Token = "0x40013A5")]
	[FieldOffset(Offset = "0x18")]
	private UIImage touchToMenu;

	[Token(Token = "0x40013A6")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage titleImg;

	[Token(Token = "0x40013A7")]
	[FieldOffset(Offset = "0x20")]
	private UIImage titleBGImg;

	[Token(Token = "0x40013A8")]
	[FieldOffset(Offset = "0x24")]
	private int titlePosY;

	[Token(Token = "0x40013A9")]
	[FieldOffset(Offset = "0x28")]
	private int navigationMenuPosY;

	[Token(Token = "0x40013AA")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] SOLO_IMG;

	[Token(Token = "0x40013AB")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] SOLO_IMG_1;

	[Token(Token = "0x40013AC")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] COOP_IMG;

	[Token(Token = "0x40013AD")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] COOP_IMG_1;

	[Token(Token = "0x40013AE")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] GUARD_IMG;

	[Token(Token = "0x40013AF")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] GUARD_IMG_1;

	[Token(Token = "0x40013B0")]
	[FieldOffset(Offset = "0x18")]
	private static byte[] VS_IMG;

	[Token(Token = "0x40013B1")]
	[FieldOffset(Offset = "0x1C")]
	private static byte[] VS_IMG_1;

	[Token(Token = "0x40013B2")]
	[FieldOffset(Offset = "0x2C")]
	private UIAnimation titleAnima;

	[Token(Token = "0x40013B3")]
	[FieldOffset(Offset = "0x30")]
	private UIImage bgBtn;

	[Token(Token = "0x40013B4")]
	[FieldOffset(Offset = "0x34")]
	private UIClickButton soloBtn;

	[Token(Token = "0x40013B5")]
	[FieldOffset(Offset = "0x38")]
	private UIClickButton coopBtn;

	[Token(Token = "0x40013B6")]
	[FieldOffset(Offset = "0x3C")]
	private Vector2 soloOffset;

	[Token(Token = "0x40013B7")]
	[FieldOffset(Offset = "0x44")]
	private Vector2 coopOffset;

	[Token(Token = "0x40013B8")]
	[FieldOffset(Offset = "0x4C")]
	private UIClickButton guardBtn;

	[Token(Token = "0x40013B9")]
	[FieldOffset(Offset = "0x50")]
	private UIClickButton vsBtn;

	[Token(Token = "0x40013BA")]
	[FieldOffset(Offset = "0x54")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x40013BB")]
	[FieldOffset(Offset = "0x58")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x40013BC")]
	[FieldOffset(Offset = "0x5C")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x40013BD")]
	[FieldOffset(Offset = "0x60")]
	private UIGift giftUI;

	[Token(Token = "0x40013BE")]
	[FieldOffset(Offset = "0x64")]
	private int count;

	[Token(Token = "0x40013BF")]
	[FieldOffset(Offset = "0x68")]
	private bool logining;

	[Token(Token = "0x40013C0")]
	[FieldOffset(Offset = "0x70")]
	private DateTime m_beginTime;

	[Token(Token = "0x40013C1")]
	[FieldOffset(Offset = "0x80")]
	private UIImage freeGotMithrilImg;

	[Token(Token = "0x40013C2")]
	[FieldOffset(Offset = "0x84")]
	private UIImage twitterImg;

	[Token(Token = "0x40013C3")]
	[FieldOffset(Offset = "0x88")]
	private UIImage facebookImg;

	[Token(Token = "0x40013C4")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage adsImg;

	[Token(Token = "0x40013C5")]
	[FieldOffset(Offset = "0x90")]
	private FrUIText versionTxt;

	[Token(Token = "0x40013C6")]
	[FieldOffset(Offset = "0x94")]
	private GameObject blink;

	[Token(Token = "0x40013C7")]
	[FieldOffset(Offset = "0x98")]
	private AdsUI adsui;

	[Token(Token = "0x40013C8")]
	[FieldOffset(Offset = "0x9C")]
	private UIImage New;

	[Token(Token = "0x40013C9")]
	[FieldOffset(Offset = "0xA0")]
	private int opentime;

	[Token(Token = "0x40013CA")]
	[FieldOffset(Offset = "0xA4")]
	private int gtime;

	[Token(Token = "0x40013CB")]
	[FieldOffset(Offset = "0xA8")]
	private bool show;

	[Token(Token = "0x40013CC")]
	[FieldOffset(Offset = "0xAC")]
	private string[] usernameStringList;

	[Token(Token = "0x60014B0")]
	[Address(RVA = "0x279474", Offset = "0x279474", VA = "0x279474")]
	public MainMenuUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60014B1")]
	[Address(RVA = "0x27AD58", Offset = "0x27AD58", VA = "0x27AD58", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x60014B2")]
	[Address(RVA = "0x27AF34", Offset = "0x27AF34", VA = "0x27AF34", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x60014B3")]
	[Address(RVA = "0x27B038", Offset = "0x27B038", VA = "0x27B038")]
	public void Create()
	{
	}

	[Token(Token = "0x60014B4")]
	[Address(RVA = "0x27D3A4", Offset = "0x27D3A4", VA = "0x27D3A4")]
	public void SetRoleName()
	{
	}

	[Token(Token = "0x60014B5")]
	[Address(RVA = "0x27CB78", Offset = "0x27CB78", VA = "0x27CB78")]
	public void InitFreeGotMithril()
	{
	}

	[Token(Token = "0x60014B6")]
	[Address(RVA = "0x27D658", Offset = "0x27D658", VA = "0x27D658", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x60014B7")]
	[Address(RVA = "0x27F6CC", Offset = "0x27F6CC", VA = "0x27F6CC")]
	public void ShowPromotion()
	{
	}

	[Token(Token = "0x60014B8")]
	[Address(RVA = "0x27F22C", Offset = "0x27F22C", VA = "0x27F22C")]
	public void ShowRewardMsg()
	{
	}

	[Token(Token = "0x60014B9")]
	[Address(RVA = "0x27FF28", Offset = "0x27FF28", VA = "0x27FF28")]
	public void ShowMovieMsg()
	{
	}

	[Token(Token = "0x60014BA")]
	[Address(RVA = "0x27E874", Offset = "0x27E874", VA = "0x27E874")]
	private bool UpdateNavMenu()
	{
		return default;
	}

	[Token(Token = "0x60014BB")]
	[Address(RVA = "0x27E5D4", Offset = "0x27E5D4", VA = "0x27E5D4")]
	private bool UpdateAnima()
	{
		return default;
	}

	[Token(Token = "0x60014BC")]
	[Address(RVA = "0x2807B8", Offset = "0x2807B8", VA = "0x2807B8")]
	private bool UpdateBlink()
	{
		return default;
	}

	[Token(Token = "0x60014BD")]
	[Address(RVA = "0x27E2FC", Offset = "0x27E2FC", VA = "0x27E2FC")]
	private void SetPosition(Rect pos)
	{
	}

	[Token(Token = "0x60014BE")]
	[Address(RVA = "0x2807C0", Offset = "0x2807C0", VA = "0x2807C0")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x60014BF")]
	[Address(RVA = "0x2807F0", Offset = "0x2807F0", VA = "0x2807F0")]
	public void IsUploadData()
	{
	}

	[Token(Token = "0x60014C0")]
	[Address(RVA = "0x281018", Offset = "0x281018", VA = "0x281018")]
	public void PopupServerMessage(byte textIndex, byte eventID)
	{
	}

	[Token(Token = "0x60014C1")]
	[Address(RVA = "0x2811A0", Offset = "0x2811A0", VA = "0x2811A0")]
	public void PopupQueryConFirm(byte textIndex, byte eventID)
	{
	}

	[Token(Token = "0x60014C2")]
	[Address(RVA = "0x281304", Offset = "0x281304", VA = "0x281304")]
	public void ShowGift()
	{
	}

	[Token(Token = "0x60014C3")]
	[Address(RVA = "0x281334", Offset = "0x281334", VA = "0x281334", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60014C4")]
	[Address(RVA = "0x283870", Offset = "0x283870", VA = "0x283870")]
	private string ValueToChar(int value)
	{
		return null;
	}

	[Token(Token = "0x60014C5")]
	[Address(RVA = "0x28395C", Offset = "0x28395C", VA = "0x28395C")]
	private string ValueToString(int value, int length)
	{
		return null;
	}

	[Token(Token = "0x60014C6")]
	[Address(RVA = "0x282A18", Offset = "0x282A18", VA = "0x282A18")]
	private void LoginAsUser()
	{
	}

	[Token(Token = "0x60014C7")]
	[Address(RVA = "0x282A0C", Offset = "0x282A0C", VA = "0x282A0C")]
	private void Login()
	{
	}

	[Token(Token = "0x60014C8")]
	[Address(RVA = "0x283B98", Offset = "0x283B98", VA = "0x283B98")]
	public string GetRandomString(int length)
	{
		return null;
	}

	[Token(Token = "0x60014C9")]
	[Address(RVA = "0x28310C", Offset = "0x28310C", VA = "0x28310C")]
	public void LoginAsGuest()
	{
	}

	[Token(Token = "0x60014CA")]
	[Address(RVA = "0x283D08", Offset = "0x283D08", VA = "0x283D08")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x60014CB")]
	[Address(RVA = "0x27D518", Offset = "0x27D518", VA = "0x27D518")]
	public void ClearDisCount()
	{
	}

	[Token(Token = "0x60014CC")]
	[Address(RVA = "0x2836C4", Offset = "0x2836C4", VA = "0x2836C4")]
	public void ShowMovie()
	{
	}
}
