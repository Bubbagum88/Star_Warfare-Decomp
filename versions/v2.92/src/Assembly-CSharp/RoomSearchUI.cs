public class RoomSearchUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Confirm,
		Cancel
	}

	public UIStateManager stateMgr;

	private static byte BACKGROUND_BEGIN_IMG;

	private static byte BACKGROUND_COUNT_IMG;

	private UIBlock m_block;

	private UIImage shadowImg;

	private UIImage backgroundImg;

	private UIImage fillBGImg;

	private static byte[] CONFIRM_NORMAL;

	private static byte[] CONFIRM_PRESSED;

	private static byte[] CANCEL_NORMAL;

	private static byte[] CANCEL_PRESSED;

	private UIComboBox gameModeCoopCmb;

	private UIComboBox gameModeVSCmb;

	private UIComboBox playerNumCmb;

	private UIComboBox winConditionCmb;

	private UIComboBox winValueCmb;

	private UITextImage balanceImg;

	private UISliderSwitch balanceSwitch;

	private UISliderTab vsModeTab;

	private UIImage rankBG;

	private static byte[] RANK_BACKGROUND;

	private UIImage rankLowerMaskImg;

	private UIImage rankUpperMaskImg;

	private UISliderNum rankLower;

	private UISliderNum rankUpper;

	private static byte[,] TAB_GAME_MODE;

	private Mode gameMode;

	private static byte[] COMBOBOX_GAMEMODE_VS;

	private static byte[] COMBOBOX_GAMEMODE_COOP;

	private static byte[] COMBOBOX_COOP_PLAYER_NUM;

	private static byte[] COMBOBOX_WIN_CONDITION;

	private static byte[] COMBOBOX_WIN_VALUE;

	private UIClickButton confirmBtn;

	private UIClickButton cancelBtn;

	public RoomSearchUI(UIStateManager stateMgr)
	{
	}

	public void Create()
	{
	}

	public new void Clear()
	{
	}

	public void InitModePanel()
	{
	}

	public void InitbalanceSwitch()
	{
	}

	public void InitVSMode()
	{
	}

	public void ResetUIGameSubModeForVS(byte[] resIndex, string[] str)
	{
	}

	public void ResetUIGameSubModeForCoop(byte[] resIndex, string[] str)
	{
	}

	public void ResetUIPlayerNum(byte[] resIndex)
	{
	}

	public void ResetUIWinConditionCmb(byte[] resIndex, string[] str)
	{
	}

	public void ResetUIWinValueCmb(byte[] resIndex, string[] str)
	{
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ProcessCmb(UIControl control)
	{
	}

	private Mode GetGameMode(int wparam)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void ResetAllConditions()
	{
	}

	public byte GetOnlineMode()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetGameMode()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetPlayerNumber()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetWinCondition()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public short GetWinValue()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool GetIsBalance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetLowerRankID()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public byte GetUpperRankID()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
