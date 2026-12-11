using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200035D")]
public class NavigationMenuUI : UIPanelX, UIHandler
{
	[Token(Token = "0x200035E")]
	public enum Command
	{
		[Token(Token = "0x400147F")]
		Workable,
		[Token(Token = "0x4001480")]
		Unworkable,
		[Token(Token = "0x4001481")]
		GotoStore,
		[Token(Token = "0x4001482")]
		GotoCustomize,
		[Token(Token = "0x4001483")]
		GotoOptions,
		[Token(Token = "0x4001484")]
		GotoExtra
	}

	[Token(Token = "0x4001457")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001458")]
	[FieldOffset(Offset = "0x0")]
	private static byte NAV_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x4001459")]
	[FieldOffset(Offset = "0x1")]
	private static byte NAV_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x400145A")]
	[FieldOffset(Offset = "0x40")]
	private IAPUI iapUI;

	[Token(Token = "0x400145B")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x400145C")]
	[FieldOffset(Offset = "0x48")]
	private UIImage navigationMenuImg;

	[Token(Token = "0x400145D")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage activeMenuImg;

	[Token(Token = "0x400145E")]
	[FieldOffset(Offset = "0x50")]
	private UIImage rankImg;

	[Token(Token = "0x400145F")]
	[FieldOffset(Offset = "0x54")]
	private UIImage IAPImg;

	[Token(Token = "0x4001460")]
	[FieldOffset(Offset = "0x58")]
	private UITextButton optionTxtBtn;

	[Token(Token = "0x4001461")]
	[FieldOffset(Offset = "0x5C")]
	private UITextButton roleNameBtn;

	[Token(Token = "0x4001462")]
	[FieldOffset(Offset = "0x60")]
	private FrUIText roleNameTxt;

	[Token(Token = "0x4001463")]
	[FieldOffset(Offset = "0x64")]
	private UITextButton customizeTxtBtn;

	[Token(Token = "0x4001464")]
	[FieldOffset(Offset = "0x68")]
	private UITextButton shopTxtBtn;

	[Token(Token = "0x4001465")]
	[FieldOffset(Offset = "0x6C")]
	private Vector2 navigationOffset;

	[Token(Token = "0x4001466")]
	[FieldOffset(Offset = "0x74")]
	private Vector2 activeOffset;

	[Token(Token = "0x4001467")]
	[FieldOffset(Offset = "0x7C")]
	private Vector2 IAPOffset;

	[Token(Token = "0x4001468")]
	[FieldOffset(Offset = "0x84")]
	private Vector2 optionOffset;

	[Token(Token = "0x4001469")]
	[FieldOffset(Offset = "0x8C")]
	private Vector2 extraOffset;

	[Token(Token = "0x400146A")]
	[FieldOffset(Offset = "0x94")]
	private Vector2 customizeOffset;

	[Token(Token = "0x400146B")]
	[FieldOffset(Offset = "0x9C")]
	private Vector2 shopOffset;

	[Token(Token = "0x400146C")]
	[FieldOffset(Offset = "0xA4")]
	private Vector2 rankOffset;

	[Token(Token = "0x400146D")]
	[FieldOffset(Offset = "0xAC")]
	private Vector2 rolenameOffset;

	[Token(Token = "0x400146E")]
	[FieldOffset(Offset = "0xB4")]
	private Vector2 changenameOffset;

	[Token(Token = "0x400146F")]
	[FieldOffset(Offset = "0xBC")]
	public byte m_state;

	[Token(Token = "0x4001470")]
	public const byte STATE_INIT = 0;

	[Token(Token = "0x4001471")]
	public const byte STATE_WORKABLE = 1;

	[Token(Token = "0x4001472")]
	public const byte STATE_STRETCHING = 2;

	[Token(Token = "0x4001473")]
	public const byte STATE_RETRACTING = 3;

	[Token(Token = "0x4001474")]
	public const byte STATE_UNWORKABLE = 4;

	[Token(Token = "0x4001475")]
	public const byte STATE_IAP = 5;

	[Token(Token = "0x4001476")]
	[FieldOffset(Offset = "0x4")]
	private static int BEGIN_Y;

	[Token(Token = "0x4001477")]
	[FieldOffset(Offset = "0xBD")]
	private byte m_rank;

	[Token(Token = "0x4001478")]
	[FieldOffset(Offset = "0xC0")]
	private float m_time;

	[Token(Token = "0x4001479")]
	[FieldOffset(Offset = "0xC4")]
	private bool m_bIncrease;

	[Token(Token = "0x400147A")]
	[FieldOffset(Offset = "0xC8")]
	private DateTime m_beginTime;

	[Token(Token = "0x400147B")]
	[FieldOffset(Offset = "0xD8")]
	private byte m_count;

	[Token(Token = "0x400147C")]
	[FieldOffset(Offset = "0xD9")]
	private byte m_interval;

	[Token(Token = "0x400147D")]
	[FieldOffset(Offset = "0xDC")]
	private UIImage ipadImg;

	[Token(Token = "0x1700020D")]
	public new Rect Rect
	{
		[Token(Token = "0x600150F")]
		[Address(RVA = "0x436580", Offset = "0x436580", VA = "0x436580")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001510")]
		[Address(RVA = "0x435994", Offset = "0x435994", VA = "0x435994")]
		set
		{
		}
	}

	[Token(Token = "0x600150C")]
	[Address(RVA = "0x433614", Offset = "0x433614", VA = "0x433614")]
	public NavigationMenuUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600150D")]
	[Address(RVA = "0x433634", Offset = "0x433634", VA = "0x433634")]
	public void Create()
	{
	}

	[Token(Token = "0x600150E")]
	[Address(RVA = "0x43588C", Offset = "0x43588C", VA = "0x43588C")]
	public string UpdateRoleName()
	{
		return null;
	}

	[Token(Token = "0x6001511")]
	[Address(RVA = "0x436594", Offset = "0x436594", VA = "0x436594", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001512")]
	[Address(RVA = "0x437970", Offset = "0x437970", VA = "0x437970")]
	private void SetNavVisable(bool bVisable)
	{
	}

	[Token(Token = "0x6001513")]
	[Address(RVA = "0x437A24", Offset = "0x437A24", VA = "0x437A24")]
	public bool IsWorkingIAP()
	{
		return default;
	}

	[Token(Token = "0x6001514")]
	[Address(RVA = "0x437A4C", Offset = "0x437A4C", VA = "0x437A4C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001515")]
	[Address(RVA = "0x437A54", Offset = "0x437A54", VA = "0x437A54", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001516")]
	[Address(RVA = "0x437B38", Offset = "0x437B38", VA = "0x437B38")]
	public void ShowIAP()
	{
	}

	[Token(Token = "0x6001517")]
	[Address(RVA = "0x437BBC", Offset = "0x437BBC", VA = "0x437BBC", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
