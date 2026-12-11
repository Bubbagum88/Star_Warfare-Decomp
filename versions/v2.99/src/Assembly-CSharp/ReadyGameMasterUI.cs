using System;
using Il2CppDummyDll;

[Token(Token = "0x2000369")]
public class ReadyGameMasterUI : IUIHandle, UIHandler
{
	[Token(Token = "0x4001519")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x400151A")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x400151B")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x400151C")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x400151D")]
	[FieldOffset(Offset = "0xC")]
	private byte state;

	[Token(Token = "0x400151E")]
	[FieldOffset(Offset = "0xD")]
	private bool mIsTimeSync;

	[Token(Token = "0x400151F")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x4001520")]
	[FieldOffset(Offset = "0x4")]
	private static byte BRIEF_BEGIN_IMG;

	[Token(Token = "0x4001521")]
	[FieldOffset(Offset = "0x5")]
	private static byte BRIEF_COUNT_IMG;

	[Token(Token = "0x4001522")]
	[FieldOffset(Offset = "0x10")]
	private UIImage readyGameImg;

	[Token(Token = "0x4001523")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x4001524")]
	[FieldOffset(Offset = "0x18")]
	private UIImage mapBGImg;

	[Token(Token = "0x4001525")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage briefBGImg;

	[Token(Token = "0x4001526")]
	[FieldOffset(Offset = "0x20")]
	private UITextImage briefImg;

	[Token(Token = "0x4001527")]
	[FieldOffset(Offset = "0x24")]
	private UIClickButton startBtn;

	[Token(Token = "0x4001528")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] START_NORMAL;

	[Token(Token = "0x4001529")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] START_PRESSED;

	[Token(Token = "0x400152A")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] START_NORMAL_FOR_VS;

	[Token(Token = "0x400152B")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] START_PRESSED_FOR_VS;

	[Token(Token = "0x400152C")]
	[FieldOffset(Offset = "0x28")]
	private UIListPlayer listPlayer;

	[Token(Token = "0x400152D")]
	[FieldOffset(Offset = "0x2C")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x400152E")]
	[FieldOffset(Offset = "0x30")]
	private DateTime m_time;

	[Token(Token = "0x400152F")]
	[FieldOffset(Offset = "0x40")]
	private UIImage m_waitingTimeImg;

	[Token(Token = "0x4001530")]
	[FieldOffset(Offset = "0x44")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x4001531")]
	[FieldOffset(Offset = "0x18")]
	private static int WAITING_TIMER;

	[Token(Token = "0x4001532")]
	[FieldOffset(Offset = "0x48")]
	private UIImage m_gameModeImg;

	[Token(Token = "0x4001533")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText m_winConditionTxt;

	[Token(Token = "0x4001534")]
	[FieldOffset(Offset = "0x50")]
	private UINumeric m_winValueNum;

	[Token(Token = "0x4001535")]
	[FieldOffset(Offset = "0x54")]
	private FrUIText m_autoBalanceTxt;

	[Token(Token = "0x4001536")]
	[FieldOffset(Offset = "0x58")]
	private UIImage m_autoBalanceImg;

	[Token(Token = "0x4001537")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage ipadImg;

	[Token(Token = "0x6001561")]
	[Address(RVA = "0x326618", Offset = "0x326618", VA = "0x326618")]
	public ReadyGameMasterUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001562")]
	[Address(RVA = "0x326640", Offset = "0x326640", VA = "0x326640", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6001563")]
	[Address(RVA = "0x326774", Offset = "0x326774", VA = "0x326774", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x6001564")]
	[Address(RVA = "0x3267F8", Offset = "0x3267F8", VA = "0x3267F8")]
	public bool Create()
	{
		return default;
	}

	[Token(Token = "0x6001565")]
	[Address(RVA = "0x328B90", Offset = "0x328B90", VA = "0x328B90")]
	public void InitWinInfo()
	{
	}

	[Token(Token = "0x6001566")]
	[Address(RVA = "0x328160", Offset = "0x328160", VA = "0x328160")]
	public void InitStartGameBtn()
	{
	}

	[Token(Token = "0x6001567")]
	[Address(RVA = "0x3284E0", Offset = "0x3284E0", VA = "0x3284E0")]
	public void AddDecorate(UnitUI ui)
	{
	}

	[Token(Token = "0x6001568")]
	[Address(RVA = "0x3288CC", Offset = "0x3288CC", VA = "0x3288CC")]
	public void ResetUIPlayer()
	{
	}

	[Token(Token = "0x6001569")]
	[Address(RVA = "0x32A7FC", Offset = "0x32A7FC", VA = "0x32A7FC")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x600156A")]
	[Address(RVA = "0x329664", Offset = "0x329664", VA = "0x329664")]
	public void ResetUIPlayerForSurvivalOrBoss()
	{
	}

	[Token(Token = "0x600156B")]
	[Address(RVA = "0x32A2C8", Offset = "0x32A2C8", VA = "0x32A2C8")]
	public void ResetUIPlayerForFFA()
	{
	}

	[Token(Token = "0x600156C")]
	[Address(RVA = "0x329C8C", Offset = "0x329C8C", VA = "0x329C8C")]
	public void ResetUIPlayerForTDM()
	{
	}

	[Token(Token = "0x600156D")]
	[Address(RVA = "0x32A82C", Offset = "0x32A82C", VA = "0x32A82C")]
	public void ResetStartBtn()
	{
	}

	[Token(Token = "0x600156E")]
	[Address(RVA = "0x32A940", Offset = "0x32A940", VA = "0x32A940", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x600156F")]
	[Address(RVA = "0x32AF28", Offset = "0x32AF28", VA = "0x32AF28")]
	private void StartGame()
	{
	}

	[Token(Token = "0x6001570")]
	[Address(RVA = "0x32B160", Offset = "0x32B160", VA = "0x32B160")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x6001571")]
	[Address(RVA = "0x32B510", Offset = "0x32B510", VA = "0x32B510")]
	private int GetPlayerNumInTeam(RoomPlayer[] players, bool blue)
	{
		return default;
	}

	[Token(Token = "0x6001572")]
	[Address(RVA = "0x32B594", Offset = "0x32B594", VA = "0x32B594")]
	public bool IsSameTeam(int scrSeat, int dstSeat)
	{
		return default;
	}

	[Token(Token = "0x6001573")]
	[Address(RVA = "0x32B5C4", Offset = "0x32B5C4", VA = "0x32B5C4")]
	public bool IsBlueTeam(int seatID)
	{
		return default;
	}

	[Token(Token = "0x6001574")]
	[Address(RVA = "0x32B5D4", Offset = "0x32B5D4", VA = "0x32B5D4", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
