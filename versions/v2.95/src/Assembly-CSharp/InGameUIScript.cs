using Il2CppDummyDll;

[Token(Token = "0x0")]
public class InGameUIScript : UIStateManager, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static bool bInited;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private LoadingUI loadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private BattleHUD battleHUD;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private StatisticsBaseUI statisticsUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private NetStatisticsUIBase netStatisticsUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private PauseUI pauseUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private OptionsInGameUI optionsInGameUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private int dataIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private byte LoadingState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2")]
	private static byte LOADING_SUBSTATE_MAINSCRIPT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3")]
	private static byte LOADING_SUBSTATE_START;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private MessageBoxUI msgError;

	[Token(Token = "0x16C0")]
	[Address(RVA = "0x2254AC", Offset = "0x2254AC", VA = "0x2294AC")]
	public InGameUIScript()
	{
	}

	[Token(Token = "0x16C2")]
	[Address(RVA = "0x2254FC", Offset = "0x2254FC", VA = "0x2294FC")]
	private void Awake()
	{
	}

	[Token(Token = "0x16C3")]
	[Address(RVA = "0x225AF0", Offset = "0x225AF0", VA = "0x229AF0")]
	private void Start()
	{
	}

	[Token(Token = "0x16C4")]
	[Address(RVA = "0x225624", Offset = "0x225624", VA = "0x229624")]
	private void CreateSoloStatistics()
	{
	}

	[Token(Token = "0x16C5")]
	[Address(RVA = "0x2258C4", Offset = "0x2258C4", VA = "0x2298C4")]
	private void CreateNetStatistics()
	{
	}

	[Token(Token = "0x16C6")]
	[Address(RVA = "0x2256FC", Offset = "0x2256FC", VA = "0x2296FC")]
	private void CreateBattleHUD()
	{
	}

	[Token(Token = "0x16C7")]
	[Address(RVA = "0x225B68", Offset = "0x225B68", VA = "0x229B68")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x16C8")]
	[Address(RVA = "0x225C48", Offset = "0x225C48", VA = "0x229C48", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x16C9")]
	[Address(RVA = "0x2263F0", Offset = "0x2263F0", VA = "0x22A3F0", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x16CA")]
	[Address(RVA = "0x226558", Offset = "0x226558", VA = "0x22A558", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x16CB")]
	[Address(RVA = "0x226E08", Offset = "0x226E08", VA = "0x22AE08")]
	public void RestartGame()
	{
	}

	[Token(Token = "0x16CC")]
	[Address(RVA = "0x22628C", Offset = "0x22628C", VA = "0x22A28C")]
	private void SetIPadScreen()
	{
	}

	[Token(Token = "0x16CD")]
	[Address(RVA = "0x22632C", Offset = "0x22632C", VA = "0x22A32C")]
	private void SetIPhone5Screen()
	{
	}

	[Token(Token = "0x16CE")]
	[Address(RVA = "0x226C38", Offset = "0x226C38", VA = "0x22AC38")]
	private bool UpdateNetwork()
	{
		return default;
	}

	[Token(Token = "0x16CF")]
	[Address(RVA = "0x226524", Offset = "0x226524", VA = "0x22A524")]
	public void GotoBattleUI()
	{
	}

	[Token(Token = "0x16D0")]
	[Address(RVA = "0x226E24", Offset = "0x226E24", VA = "0x22AE24")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x16D1")]
	[Address(RVA = "0x226ECC", Offset = "0x226ECC", VA = "0x22AECC")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x16D2")]
	[Address(RVA = "0x226F74", Offset = "0x226F74", VA = "0x22AF74", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x16D3")]
	[Address(RVA = "0x227134", Offset = "0x227134", VA = "0x22B134", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x16D4")]
	[Address(RVA = "0x226244", Offset = "0x226244", VA = "0x22A244")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x16D5")]
	[Address(RVA = "0x22736C", Offset = "0x22736C", VA = "0x22B36C")]
	public void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x16D6")]
	[Address(RVA = "0x2273C0", Offset = "0x2273C0", VA = "0x22B3C0")]
	public void VSGameAutoBalance()
	{
	}

	[Token(Token = "0x16D7")]
	[Address(RVA = "0x227430", Offset = "0x227430", VA = "0x22B430")]
	public void WaitVSRebirthStart()
	{
	}

	[Token(Token = "0x16D8")]
	[Address(RVA = "0x2274E4", Offset = "0x2274E4", VA = "0x22B4E4")]
	public void WaitVSRebirthEnd()
	{
	}

	[Token(Token = "0x16D9")]
	[Address(RVA = "0x2275A0", Offset = "0x2275A0", VA = "0x22B5A0")]
	public void OnVSRebirth()
	{
	}
}
