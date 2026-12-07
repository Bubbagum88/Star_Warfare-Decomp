using System.Collections.Generic;
using UnityEngine;

public class CreateRoomUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Confirm,
		Cancel
	}

	private const byte PASSWORD_ON = 59;

	private const byte PASSWORD_OFF = 58;

	private const byte PASSWORD_OFF_BEGIN = 60;

	private const byte PASSWORD_OFF_COUNT = 4;

	public UIStateManager stateMgr;

	private static byte BACKGROUND_BEGIN_IMG;

	private static byte BACKGROUND_COUNT_IMG;

	private UIBlock m_block;

	private UIImage shadowImg;

	private UIImage backgroundImg;

	private UIImage fillBGImg;

	private UIClickButton hostNameBtn;

	private UIClickButton confirmBtn;

	private UIClickButton cancelBtn;

	private static byte[] CONFIRM_NORMAL;

	private static byte[] CONFIRM_PRESSED;

	private static byte[] CANCEL_NORMAL;

	private static byte[] CANCEL_PRESSED;

	private static byte[] COMBOBOX_GAMEMODE_VS;

	private static byte[] COMBOBOX_COOP_PLAYER_NUM;

	private static byte[] COMBOBOX_WIN_CONDITION;

	private static byte[] COMBOBOX_WIN_VALUE;

	private static byte[] COMBOBOX_GAMEMODE_COOP;

	private UIComboBox gameModeCoopCmb;

	private UIComboBox gameModeVSCmb;

	private UIComboBox playerNumCmb;

	private UIComboBox winConditionCmb;

	private UIComboBox winValueCmb;

	private UIImage winPanelBGImg;

	private UIImage winPanelFillImg;

	private static byte WIN_BACKGROUND_BEGIN_IMG;

	private static byte WIN_BACKGROUND_COUNT_IMG;

	private UITextImage balanceImg;

	private UISliderSwitch balanceSwitch;

	private Rect nameRect;

	private UISliderNetStage swapStage;

	private List<UIImage> pageNavImg;

	private UIImage selectStagePageImg;

	private int stageCount;

	public byte stageIdx;

	private UIImage passwordImg;

	private UIImage passwordBGImg;

	private static byte[] PASSWORD_BACKGROUND;

	private UISliderNum[] passwordNum;

	private UIImage[] passwordMaskImg;

	private UIImage rankBG;

	private static byte[] RANK_BACKGROUND;

	private UIImage rankLowerMaskImg;

	private UIImage rankUpperMaskImg;

	private UISliderNum rankLower;

	private UISliderNum rankUpper;

	private bool bPasswordOn;

	private UISliderTab vsModeTab;

	private Mode gameMode;

	private static byte[,] TAB_GAME_MODE;

	public CreateRoomUI(UIStateManager stateMgr)
	{
	}

	public void Create()
	{
	}

	public new void Clear()
	{
	}

	public void ResetUIStage()
	{
	}

	public void ResetMapForVS()
	{
	}

	public bool IsUnlockMapForVS(int mapId, byte[] maps)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetPageNav()
	{
	}

	private byte ConvertToUIIndex(byte curId)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private byte ConvertToStageIndex(byte curId)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void InitModePanel()
	{
	}

	public void InitVSMode()
	{
	}

	public void ReviseNetStage()
	{
	}

	public void InitbalanceSwitch()
	{
	}

	public void ResetUIGameSubModeForCoop(byte[] resIndex, string[] str)
	{
	}

	public void ResetUIGameSubModeForVS(byte[] resIndex, string[] str)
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

	public byte GetMaxPlayers()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void OnGUI()
	{
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetPassword(UISliderNum num)
	{
	}

	private short PasswordToShort()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetMap()
	{
	}

	public void ProcessCmb(UIControl control)
	{
	}

	public Mode GetGameMode(int wparam)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
