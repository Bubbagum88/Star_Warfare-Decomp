using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class NavigationMenuUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Workable,
		[Token(Token = "0x0")]
		Unworkable,
		[Token(Token = "0x0")]
		GotoStore,
		[Token(Token = "0x0")]
		GotoCustomize,
		[Token(Token = "0x0")]
		GotoOptions,
		[Token(Token = "0x0")]
		GotoExtra
	}

	[Token(Token = "0x0")]
	public const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	public const byte STATE_WORKABLE = 1;

	[Token(Token = "0x0")]
	public const byte STATE_STRETCHING = 2;

	[Token(Token = "0x0")]
	public const byte STATE_RETRACTING = 3;

	[Token(Token = "0x0")]
	public const byte STATE_UNWORKABLE = 4;

	[Token(Token = "0x0")]
	public const byte STATE_IAP = 5;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte NAV_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte NAV_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private IAPUI iapUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage navigationMenuImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage activeMenuImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIImage rankImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage IAPImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UITextButton optionTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UITextButton extraTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UITextButton customizeTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UITextButton shopTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UIClickButton facebookBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private Vector2 navigationOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private Vector2 activeOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private Vector2 IAPOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private Vector2 optionOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private Vector2 extraOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private Vector2 customizeOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private Vector2 shopOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private Vector2 rankOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private Vector2 facebookOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	public byte m_state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static int BEGIN_Y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB5")]
	private byte m_rank;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private float m_time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private bool m_bIncrease;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	private DateTime m_beginTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	private byte m_count;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCD")]
	private byte m_interval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	private UIImage ipadImg;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x1520")]
		[Address(RVA = "0x1E3790", Offset = "0x1E3790", VA = "0x1E7790")]
		get
		{
			return default;
		}
		[Token(Token = "0x1521")]
		[Address(RVA = "0x1E379C", Offset = "0x1E379C", VA = "0x1E779C")]
		set
		{
		}
	}

	[Token(Token = "0x151D")]
	[Address(RVA = "0x1D15F0", Offset = "0x1D15F0", VA = "0x1D55F0")]
	public NavigationMenuUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x151F")]
	[Address(RVA = "0x1D1604", Offset = "0x1D1604", VA = "0x1D5604")]
	public void Create()
	{
	}

	[Token(Token = "0x1522")]
	[Address(RVA = "0x1F3B1C", Offset = "0x1F3B1C", VA = "0x1F7B1C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1523")]
	[Address(RVA = "0x1F46FC", Offset = "0x1F46FC", VA = "0x1F86FC")]
	private void SetNavVisable(bool bVisable)
	{
	}

	[Token(Token = "0x1524")]
	[Address(RVA = "0x1E5780", Offset = "0x1E5780", VA = "0x1E9780")]
	public bool IsWorkingIAP()
	{
		return default;
	}

	[Token(Token = "0x1525")]
	[Address(RVA = "0x1F4740", Offset = "0x1F4740", VA = "0x1F8740", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1526")]
	[Address(RVA = "0x1F4748", Offset = "0x1F4748", VA = "0x1F8748", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1527")]
	[Address(RVA = "0x1F4804", Offset = "0x1F4804", VA = "0x1F8804")]
	public void ShowIAP()
	{
	}

	[Token(Token = "0x1528")]
	[Address(RVA = "0x1F484C", Offset = "0x1F484C", VA = "0x1F884C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
