using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ReadyGameMasterUI : UIHandler, IUIHandle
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
	[FieldOffset(Offset = "0xD")]
	private bool mIsTimeSync;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte BRIEF_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5")]
	private static byte BRIEF_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UIImage readyGameImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIImage mapBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage briefBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UITextImage briefImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIClickButton startBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] START_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] START_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] START_NORMAL_FOR_VS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] START_PRESSED_FOR_VS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private UIListPlayer listPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private DateTime m_time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UIImage m_waitingTimeImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private static int WAITING_TIMER;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage m_gameModeImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private FrUIText m_winConditionTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UINumeric m_winValueNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private FrUIText m_autoBalanceTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage m_autoBalanceImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage ipadImg;

	[Token(Token = "0x1571")]
	[Address(RVA = "0x1FCBF4", Offset = "0x1FCBF4", VA = "0x200BF4")]
	public ReadyGameMasterUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1573")]
	[Address(RVA = "0x1FCDA4", Offset = "0x1FCDA4", VA = "0x200DA4", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x1574")]
	[Address(RVA = "0x1FCE34", Offset = "0x1FCE34", VA = "0x200E34", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x1575")]
	[Address(RVA = "0x1FCE70", Offset = "0x1FCE70", VA = "0x200E70")]
	public bool Create()
	{
		return default;
	}

	[Token(Token = "0x1576")]
	[Address(RVA = "0x1FE274", Offset = "0x1FE274", VA = "0x202274")]
	public void InitWinInfo()
	{
	}

	[Token(Token = "0x1577")]
	[Address(RVA = "0x1FDCD0", Offset = "0x1FDCD0", VA = "0x201CD0")]
	public void InitStartGameBtn()
	{
	}

	[Token(Token = "0x1578")]
	[Address(RVA = "0x1FDEC8", Offset = "0x1FDEC8", VA = "0x201EC8")]
	public void AddDecorate(UnitUI ui)
	{
	}

	[Token(Token = "0x1579")]
	[Address(RVA = "0x1FE0FC", Offset = "0x1FE0FC", VA = "0x2020FC")]
	public void ResetUIPlayer()
	{
	}

	[Token(Token = "0x157A")]
	[Address(RVA = "0x1FF51C", Offset = "0x1FF51C", VA = "0x20351C")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x157B")]
	[Address(RVA = "0x1FEAAC", Offset = "0x1FEAAC", VA = "0x202AAC")]
	public void ResetUIPlayerForSurvivalOrBoss()
	{
	}

	[Token(Token = "0x157C")]
	[Address(RVA = "0x1FF1EC", Offset = "0x1FF1EC", VA = "0x2031EC")]
	public void ResetUIPlayerForFFA()
	{
	}

	[Token(Token = "0x157D")]
	[Address(RVA = "0x1FEE7C", Offset = "0x1FEE7C", VA = "0x202E7C")]
	public void ResetUIPlayerForTDM()
	{
	}

	[Token(Token = "0x157E")]
	[Address(RVA = "0x1FF540", Offset = "0x1FF540", VA = "0x203540")]
	public void ResetStartBtn()
	{
	}

	[Token(Token = "0x157F")]
	[Address(RVA = "0x1FF5D8", Offset = "0x1FF5D8", VA = "0x2035D8", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x1580")]
	[Address(RVA = "0x1FF9B4", Offset = "0x1FF9B4", VA = "0x2039B4")]
	private void StartGame()
	{
	}

	[Token(Token = "0x1581")]
	[Address(RVA = "0x1FFB50", Offset = "0x1FFB50", VA = "0x203B50")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x1582")]
	[Address(RVA = "0x1FFD40", Offset = "0x1FFD40", VA = "0x203D40")]
	private int GetPlayerNumInTeam(RoomPlayer[] players, bool blue)
	{
		return default;
	}

	[Token(Token = "0x1583")]
	[Address(RVA = "0x1FFD94", Offset = "0x1FFD94", VA = "0x203D94")]
	public bool IsSameTeam(int scrSeat, int dstSeat)
	{
		return default;
	}

	[Token(Token = "0x1584")]
	[Address(RVA = "0x1FFDB8", Offset = "0x1FFDB8", VA = "0x203DB8")]
	public bool IsBlueTeam(int seatID)
	{
		return default;
	}

	[Token(Token = "0x1585")]
	[Address(RVA = "0x1FFDC4", Offset = "0x1FFDC4", VA = "0x203DC4", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
