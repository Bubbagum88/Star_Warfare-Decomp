using System;

public class ReadyGameMasterUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	private byte state;

	private bool mIsTimeSync;

	private static byte[] BG_IMG;

	private static byte BRIEF_BEGIN_IMG;

	private static byte BRIEF_COUNT_IMG;

	private UIImage readyGameImg;

	private NavigationBarUI navigationBar;

	private UIImage mapBGImg;

	private UIImage briefBGImg;

	private UITextImage briefImg;

	private UIClickButton startBtn;

	private static byte[] START_NORMAL;

	private static byte[] START_PRESSED;

	private static byte[] START_NORMAL_FOR_VS;

	private static byte[] START_PRESSED_FOR_VS;

	private UIListPlayer listPlayer;

	private NetLoadingUI netLoadingUI;

	private DateTime m_time;

	private UIImage m_waitingTimeImg;

	private UINumeric m_waitingTimeNum;

	private static int WAITING_TIMER;

	private UIImage m_gameModeImg;

	private FrUIText m_winConditionTxt;

	private UINumeric m_winValueNum;

	private FrUIText m_autoBalanceTxt;

	private UIImage m_autoBalanceImg;

	private UIImage ipadImg;

	public ReadyGameMasterUI(UIStateManager stateMgr)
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

	public void InitWinInfo()
	{
	}

	public void InitStartGameBtn()
	{
	}

	public void AddDecorate(UnitUI ui)
	{
	}

	public void ResetUIPlayer()
	{
	}

	public void HideNetLoading()
	{
	}

	public void ResetUIPlayerForSurvivalOrBoss()
	{
	}

	public void ResetUIPlayerForFFA()
	{
	}

	public void ResetUIPlayerForTDM()
	{
	}

	public void ResetStartBtn()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void StartGame()
	{
	}

	public void OnGUI()
	{
	}

	private int GetPlayerNumInTeam(RoomPlayer[] players, bool blue)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsSameTeam(int scrSeat, int dstSeat)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsBlueTeam(int seatID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
