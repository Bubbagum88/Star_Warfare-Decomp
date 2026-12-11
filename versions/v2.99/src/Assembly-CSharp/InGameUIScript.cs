using Il2CppDummyDll;

[Token(Token = "0x200038A")]
public class InGameUIScript : UIStateManager, UIHandler
{
	[Token(Token = "0x40016DC")]
	[FieldOffset(Offset = "0x0")]
	public static bool bInited;

	[Token(Token = "0x40016DD")]
	[FieldOffset(Offset = "0x2C")]
	public NetworkManager networkMgr;

	[Token(Token = "0x40016DE")]
	[FieldOffset(Offset = "0x30")]
	private LoadingUI loadingUI;

	[Token(Token = "0x40016DF")]
	[FieldOffset(Offset = "0x34")]
	private BattleHUD battleHUD;

	[Token(Token = "0x40016E0")]
	[FieldOffset(Offset = "0x38")]
	private StatisticsBaseUI statisticsUI;

	[Token(Token = "0x40016E1")]
	[FieldOffset(Offset = "0x3C")]
	private NetStatisticsUIBase netStatisticsUI;

	[Token(Token = "0x40016E2")]
	[FieldOffset(Offset = "0x40")]
	private PauseUI pauseUI;

	[Token(Token = "0x40016E3")]
	[FieldOffset(Offset = "0x44")]
	private OptionsInGameUI optionsInGameUI;

	[Token(Token = "0x40016E4")]
	[FieldOffset(Offset = "0x48")]
	private int dataIndex;

	[Token(Token = "0x40016E5")]
	[FieldOffset(Offset = "0x4C")]
	private byte LoadingState;

	[Token(Token = "0x40016E6")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x40016E7")]
	[FieldOffset(Offset = "0x2")]
	private static byte LOADING_SUBSTATE_MAINSCRIPT;

	[Token(Token = "0x40016E8")]
	[FieldOffset(Offset = "0x3")]
	private static byte LOADING_SUBSTATE_START;

	[Token(Token = "0x40016E9")]
	[FieldOffset(Offset = "0x50")]
	private MessageBoxUI msgError;

	[Token(Token = "0x60016AA")]
	[Address(RVA = "0x1ECB90", Offset = "0x1ECB90", VA = "0x1ECB90")]
	public InGameUIScript()
	{
	}

	[Token(Token = "0x60016AB")]
	[Address(RVA = "0x1ECB98", Offset = "0x1ECB98", VA = "0x1ECB98")]
	private void Awake()
	{
	}

	[Token(Token = "0x60016AC")]
	[Address(RVA = "0x1ED2D8", Offset = "0x1ED2D8", VA = "0x1ED2D8")]
	private void Start()
	{
	}

	[Token(Token = "0x60016AD")]
	[Address(RVA = "0x1ECCE8", Offset = "0x1ECCE8", VA = "0x1ECCE8")]
	private void CreateSoloStatistics()
	{
	}

	[Token(Token = "0x60016AE")]
	[Address(RVA = "0x1ED06C", Offset = "0x1ED06C", VA = "0x1ED06C")]
	private void CreateNetStatistics()
	{
	}

	[Token(Token = "0x60016AF")]
	[Address(RVA = "0x1ECDFC", Offset = "0x1ECDFC", VA = "0x1ECDFC")]
	private void CreateBattleHUD()
	{
	}

	[Token(Token = "0x60016B0")]
	[Address(RVA = "0x1ED3A0", Offset = "0x1ED3A0", VA = "0x1ED3A0")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x60016B1")]
	[Address(RVA = "0x1ED680", Offset = "0x1ED680", VA = "0x1ED680", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x60016B2")]
	[Address(RVA = "0x1EE090", Offset = "0x1EE090", VA = "0x1EE090", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x60016B3")]
	[Address(RVA = "0x1EE808", Offset = "0x1EE808", VA = "0x1EE808", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x60016B4")]
	[Address(RVA = "0x1EF880", Offset = "0x1EF880", VA = "0x1EF880")]
	public void RestartGame()
	{
	}

	[Token(Token = "0x60016B5")]
	[Address(RVA = "0x1EDFD4", Offset = "0x1EDFD4", VA = "0x1EDFD4")]
	private void SetIPadScreen()
	{
	}

	[Token(Token = "0x60016B6")]
	[Address(RVA = "0x1EF34C", Offset = "0x1EF34C", VA = "0x1EF34C")]
	private bool UpdateNetwork()
	{
		return default;
	}

	[Token(Token = "0x60016B7")]
	[Address(RVA = "0x1EE790", Offset = "0x1EE790", VA = "0x1EE790")]
	public void GotoBattleUI()
	{
	}

	[Token(Token = "0x60016B8")]
	[Address(RVA = "0x1EF8B0", Offset = "0x1EF8B0", VA = "0x1EF8B0")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x60016B9")]
	[Address(RVA = "0x1EFA18", Offset = "0x1EFA18", VA = "0x1EFA18")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x60016BA")]
	[Address(RVA = "0x1EFB80", Offset = "0x1EFB80", VA = "0x1EFB80", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60016BB")]
	[Address(RVA = "0x1EFE40", Offset = "0x1EFE40", VA = "0x1EFE40", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x60016BC")]
	[Address(RVA = "0x1EDF64", Offset = "0x1EDF64", VA = "0x1EDF64")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x60016BD")]
	[Address(RVA = "0x1F0468", Offset = "0x1F0468", VA = "0x1F0468")]
	public void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x60016BE")]
	[Address(RVA = "0x1F04EC", Offset = "0x1F04EC", VA = "0x1F04EC")]
	public void VSGameAutoBalance()
	{
	}

	[Token(Token = "0x60016BF")]
	[Address(RVA = "0x1F05F4", Offset = "0x1F05F4", VA = "0x1F05F4")]
	public void WaitVSRebirthStart()
	{
	}

	[Token(Token = "0x60016C0")]
	[Address(RVA = "0x1F073C", Offset = "0x1F073C", VA = "0x1F073C")]
	public void WaitVSRebirthEnd()
	{
	}

	[Token(Token = "0x60016C1")]
	[Address(RVA = "0x1F0884", Offset = "0x1F0884", VA = "0x1F0884")]
	public void OnVSRebirth()
	{
	}
}
