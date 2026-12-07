public class InGameUIScript : UIStateManager, UIHandler
{
	public static bool bInited;

	public NetworkManager networkMgr;

	private LoadingUI loadingUI;

	private BattleHUD battleHUD;

	private StatisticsBaseUI statisticsUI;

	private NetStatisticsUIBase netStatisticsUI;

	private PauseUI pauseUI;

	private OptionsInGameUI optionsInGameUI;

	private int dataIndex;

	private byte LoadingState;

	private static byte LOADING_SUBSTATE_RES;

	private static byte LOADING_SUBSTATE_MAINSCRIPT;

	private static byte LOADING_SUBSTATE_START;

	private MessageBoxUI msgError;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void CreateSoloStatistics()
	{
	}

	private void CreateNetStatistics()
	{
	}

	private void CreateBattleHUD()
	{
	}

	private void InitUIManager()
	{
	}

	protected override void FrInit(int phase)
	{
	}

	protected override void FrClose(int phase)
	{
	}

	protected override void FrUpdate(int phase)
	{
	}

	public void RestartGame()
	{
	}

	private void SetIPadScreen()
	{
	}

	private void SetIPhone5Screen()
	{
	}

	private bool UpdateNetwork()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void GotoBattleUI()
	{
	}

	public void ShowMsgTwitterPosted()
	{
	}

	public void ShowMsgFacebookPosted()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public override void FrFree()
	{
	}

	public void StartLoading(byte mode, int nMax)
	{
	}

	public void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	public void VSGameAutoBalance()
	{
	}

	public void WaitVSRebirthStart()
	{
	}

	public void WaitVSRebirthEnd()
	{
	}

	public void OnVSRebirth()
	{
	}
}
