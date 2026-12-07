using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CreateRoomUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Confirm,
		[Token(Token = "0x0")]
		Cancel
	}

	[Token(Token = "0x0")]
	private const byte PASSWORD_ON = 59;

	[Token(Token = "0x0")]
	private const byte PASSWORD_OFF = 58;

	[Token(Token = "0x0")]
	private const byte PASSWORD_OFF_BEGIN = 60;

	[Token(Token = "0x0")]
	private const byte PASSWORD_OFF_COUNT = 4;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte BACKGROUND_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage backgroundImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage fillBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIClickButton hostNameBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton cancelBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] CANCEL_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] CANCEL_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] COMBOBOX_GAMEMODE_VS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private static byte[] COMBOBOX_COOP_PLAYER_NUM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private static byte[] COMBOBOX_WIN_CONDITION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private static byte[] COMBOBOX_WIN_VALUE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private static byte[] COMBOBOX_GAMEMODE_COOP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIComboBox gameModeCoopCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIComboBox gameModeVSCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UIComboBox playerNumCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UIComboBox winConditionCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UIComboBox winValueCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIImage winPanelBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage winPanelFillImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private static byte WIN_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29")]
	private static byte WIN_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UITextImage balanceImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UISliderSwitch balanceSwitch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private Rect nameRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private UISliderNetStage swapStage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private List<UIImage> pageNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private int stageCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	public byte stageIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private UIImage passwordImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private UIImage passwordBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private static byte[] PASSWORD_BACKGROUND;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private UISliderNum[] passwordNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private UIImage[] passwordMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private UIImage rankBG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private static byte[] RANK_BACKGROUND;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private UIImage rankLowerMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private UIImage rankUpperMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	private UISliderNum rankLower;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	private UISliderNum rankUpper;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	private bool bPasswordOn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	private UISliderTab vsModeTab;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	private Mode gameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private static byte[,] TAB_GAME_MODE;

	[Token(Token = "0x1466")]
	[Address(RVA = "0x1C5050", Offset = "0x1C5050", VA = "0x1C9050")]
	public CreateRoomUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1468")]
	[Address(RVA = "0x1C54B8", Offset = "0x1C54B8", VA = "0x1C94B8")]
	public void Create()
	{
	}

	[Token(Token = "0x1469")]
	[Address(RVA = "0x1C9FCC", Offset = "0x1C9FCC", VA = "0x1CDFCC")]
	public new void Clear()
	{
	}

	[Token(Token = "0x146A")]
	[Address(RVA = "0x1C9798", Offset = "0x1C9798", VA = "0x1CD798")]
	public void ResetUIStage()
	{
	}

	[Token(Token = "0x146B")]
	[Address(RVA = "0x1CA0B4", Offset = "0x1CA0B4", VA = "0x1CE0B4")]
	public void ResetMapForVS()
	{
	}

	[Token(Token = "0x146C")]
	[Address(RVA = "0x1CA074", Offset = "0x1CA074", VA = "0x1CE074")]
	public bool IsUnlockMapForVS(int mapId, byte[] maps)
	{
		return default;
	}

	[Token(Token = "0x146D")]
	[Address(RVA = "0x1C9D20", Offset = "0x1C9D20", VA = "0x1CDD20")]
	public void ResetPageNav()
	{
	}

	[Token(Token = "0x146E")]
	[Address(RVA = "0x1CA1DC", Offset = "0x1CA1DC", VA = "0x1CE1DC")]
	private byte ConvertToUIIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x146F")]
	[Address(RVA = "0x1CA270", Offset = "0x1CA270", VA = "0x1CE270")]
	private byte ConvertToStageIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x1470")]
	[Address(RVA = "0x1C948C", Offset = "0x1C948C", VA = "0x1CD48C")]
	public void InitModePanel()
	{
	}

	[Token(Token = "0x1471")]
	[Address(RVA = "0x1C7CB0", Offset = "0x1C7CB0", VA = "0x1CBCB0")]
	public void InitVSMode()
	{
	}

	[Token(Token = "0x1472")]
	[Address(RVA = "0x1C7AA4", Offset = "0x1C7AA4", VA = "0x1CBAA4")]
	public void ReviseNetStage()
	{
	}

	[Token(Token = "0x1473")]
	[Address(RVA = "0x1C92DC", Offset = "0x1C92DC", VA = "0x1CD2DC")]
	public void InitbalanceSwitch()
	{
	}

	[Token(Token = "0x1474")]
	[Address(RVA = "0x1C84D8", Offset = "0x1C84D8", VA = "0x1CC4D8")]
	public void ResetUIGameSubModeForCoop(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x1475")]
	[Address(RVA = "0x1C8044", Offset = "0x1C8044", VA = "0x1CC044")]
	public void ResetUIGameSubModeForVS(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x1476")]
	[Address(RVA = "0x1C896C", Offset = "0x1C896C", VA = "0x1CC96C")]
	public void ResetUIPlayerNum(byte[] resIndex)
	{
	}

	[Token(Token = "0x1477")]
	[Address(RVA = "0x1C8E44", Offset = "0x1C8E44", VA = "0x1CCE44")]
	public void ResetUIWinConditionCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x1478")]
	[Address(RVA = "0x1CA304", Offset = "0x1CA304", VA = "0x1CE304")]
	public void ResetUIWinValueCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x1479")]
	[Address(RVA = "0x1CA79C", Offset = "0x1CA79C", VA = "0x1CE79C")]
	public byte GetMaxPlayers()
	{
		return default;
	}

	[Token(Token = "0x147A")]
	[Address(RVA = "0x1CA828", Offset = "0x1CA828", VA = "0x1CE828")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x147B")]
	[Address(RVA = "0x1CAA90", Offset = "0x1CAA90", VA = "0x1CEA90", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x147C")]
	[Address(RVA = "0x1CAA98", Offset = "0x1CAA98", VA = "0x1CEA98", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x147D")]
	[Address(RVA = "0x1CAACC", Offset = "0x1CAACC", VA = "0x1CEACC")]
	public void ResetPassword(UISliderNum num)
	{
	}

	[Token(Token = "0x147E")]
	[Address(RVA = "0x1CAEC4", Offset = "0x1CAEC4", VA = "0x1CEEC4")]
	private short PasswordToShort()
	{
		return default;
	}

	[Token(Token = "0x147F")]
	[Address(RVA = "0x1CAF3C", Offset = "0x1CAF3C", VA = "0x1CEF3C")]
	public void ResetMap()
	{
	}

	[Token(Token = "0x1480")]
	[Address(RVA = "0x1CAFE8", Offset = "0x1CAFE8", VA = "0x1CEFE8")]
	public void ProcessCmb(UIControl control)
	{
	}

	[Token(Token = "0x1481")]
	[Address(RVA = "0x1CB070", Offset = "0x1CB070", VA = "0x1CF070")]
	public Mode GetGameMode(int wparam)
	{
		return default;
	}

	[Token(Token = "0x1482")]
	[Address(RVA = "0x1CB088", Offset = "0x1CB088", VA = "0x1CF088", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
