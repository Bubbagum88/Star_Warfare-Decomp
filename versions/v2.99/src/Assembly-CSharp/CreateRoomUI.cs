using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200034F")]
public class CreateRoomUI : UIPanelX, UIHandler
{
	[Token(Token = "0x2000350")]
	public enum Command
	{
		[Token(Token = "0x4001319")]
		Confirm,
		[Token(Token = "0x400131A")]
		Cancel
	}

	[Token(Token = "0x40012E1")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40012E2")]
	[FieldOffset(Offset = "0x0")]
	private static byte BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x40012E3")]
	[FieldOffset(Offset = "0x1")]
	private static byte BACKGROUND_COUNT_IMG;

	[Token(Token = "0x40012E4")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x40012E5")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x40012E6")]
	[FieldOffset(Offset = "0x48")]
	private UIImage backgroundImg;

	[Token(Token = "0x40012E7")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage fillBGImg;

	[Token(Token = "0x40012E8")]
	[FieldOffset(Offset = "0x50")]
	private UIClickButton hostNameBtn;

	[Token(Token = "0x40012E9")]
	[FieldOffset(Offset = "0x54")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x40012EA")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton cancelBtn;

	[Token(Token = "0x40012EB")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x40012EC")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x40012ED")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] CANCEL_NORMAL;

	[Token(Token = "0x40012EE")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] CANCEL_PRESSED;

	[Token(Token = "0x40012EF")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] COMBOBOX_GAMEMODE_VS;

	[Token(Token = "0x40012F0")]
	[FieldOffset(Offset = "0x18")]
	private static byte[] COMBOBOX_COOP_PLAYER_NUM;

	[Token(Token = "0x40012F1")]
	[FieldOffset(Offset = "0x1C")]
	private static byte[] COMBOBOX_WIN_CONDITION;

	[Token(Token = "0x40012F2")]
	[FieldOffset(Offset = "0x20")]
	private static byte[] COMBOBOX_WIN_VALUE;

	[Token(Token = "0x40012F3")]
	[FieldOffset(Offset = "0x24")]
	private static byte[] COMBOBOX_GAMEMODE_COOP;

	[Token(Token = "0x40012F4")]
	[FieldOffset(Offset = "0x5C")]
	private UIComboBox gameModeCoopCmb;

	[Token(Token = "0x40012F5")]
	[FieldOffset(Offset = "0x60")]
	private UIComboBox gameModeVSCmb;

	[Token(Token = "0x40012F6")]
	[FieldOffset(Offset = "0x64")]
	private UIComboBox playerNumCmb;

	[Token(Token = "0x40012F7")]
	[FieldOffset(Offset = "0x68")]
	private UIComboBox winConditionCmb;

	[Token(Token = "0x40012F8")]
	[FieldOffset(Offset = "0x6C")]
	private UIComboBox winValueCmb;

	[Token(Token = "0x40012F9")]
	[FieldOffset(Offset = "0x70")]
	private UIImage winPanelBGImg;

	[Token(Token = "0x40012FA")]
	[FieldOffset(Offset = "0x74")]
	private UIImage winPanelFillImg;

	[Token(Token = "0x40012FB")]
	[FieldOffset(Offset = "0x28")]
	private static byte WIN_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x40012FC")]
	[FieldOffset(Offset = "0x29")]
	private static byte WIN_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x40012FD")]
	[FieldOffset(Offset = "0x78")]
	private UITextImage balanceImg;

	[Token(Token = "0x40012FE")]
	[FieldOffset(Offset = "0x7C")]
	private UISliderSwitch balanceSwitch;

	[Token(Token = "0x40012FF")]
	[FieldOffset(Offset = "0x80")]
	private Rect nameRect;

	[Token(Token = "0x4001300")]
	[FieldOffset(Offset = "0x90")]
	private UISliderNetStage swapStage;

	[Token(Token = "0x4001301")]
	[FieldOffset(Offset = "0x94")]
	private List<UIImage> pageNavImg;

	[Token(Token = "0x4001302")]
	[FieldOffset(Offset = "0x98")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x4001303")]
	[FieldOffset(Offset = "0x9C")]
	private int stageCount;

	[Token(Token = "0x4001304")]
	[FieldOffset(Offset = "0xA0")]
	public byte stageIdx;

	[Token(Token = "0x4001305")]
	private const byte PASSWORD_ON = 59;

	[Token(Token = "0x4001306")]
	private const byte PASSWORD_OFF = 58;

	[Token(Token = "0x4001307")]
	[FieldOffset(Offset = "0xA4")]
	private UIImage passwordImg;

	[Token(Token = "0x4001308")]
	[FieldOffset(Offset = "0xA8")]
	private UIImage passwordBGImg;

	[Token(Token = "0x4001309")]
	[FieldOffset(Offset = "0x2C")]
	private static byte[] PASSWORD_BACKGROUND;

	[Token(Token = "0x400130A")]
	private const byte PASSWORD_OFF_BEGIN = 60;

	[Token(Token = "0x400130B")]
	private const byte PASSWORD_OFF_COUNT = 4;

	[Token(Token = "0x400130C")]
	[FieldOffset(Offset = "0xAC")]
	private UISliderNum[] passwordNum;

	[Token(Token = "0x400130D")]
	[FieldOffset(Offset = "0xB0")]
	private UIImage[] passwordMaskImg;

	[Token(Token = "0x400130E")]
	[FieldOffset(Offset = "0xB4")]
	private UIImage rankBG;

	[Token(Token = "0x400130F")]
	[FieldOffset(Offset = "0x30")]
	private static byte[] RANK_BACKGROUND;

	[Token(Token = "0x4001310")]
	[FieldOffset(Offset = "0xB8")]
	private UIImage rankLowerMaskImg;

	[Token(Token = "0x4001311")]
	[FieldOffset(Offset = "0xBC")]
	private UIImage rankUpperMaskImg;

	[Token(Token = "0x4001312")]
	[FieldOffset(Offset = "0xC0")]
	private UISliderNum rankLower;

	[Token(Token = "0x4001313")]
	[FieldOffset(Offset = "0xC4")]
	private UISliderNum rankUpper;

	[Token(Token = "0x4001314")]
	[FieldOffset(Offset = "0xC8")]
	private bool bPasswordOn;

	[Token(Token = "0x4001315")]
	[FieldOffset(Offset = "0xCC")]
	private UISliderTab vsModeTab;

	[Token(Token = "0x4001316")]
	[FieldOffset(Offset = "0xD0")]
	private Mode gameMode;

	[Token(Token = "0x4001317")]
	[FieldOffset(Offset = "0x34")]
	private static byte[,] TAB_GAME_MODE;

	[Token(Token = "0x6001454")]
	[Address(RVA = "0x26A7D8", Offset = "0x26A7D8", VA = "0x26A7D8")]
	public CreateRoomUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001455")]
	[Address(RVA = "0x26A86C", Offset = "0x26A86C", VA = "0x26A86C")]
	public void Create()
	{
	}

	[Token(Token = "0x6001456")]
	[Address(RVA = "0x2722C4", Offset = "0x2722C4", VA = "0x2722C4")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001457")]
	[Address(RVA = "0x2714D8", Offset = "0x2714D8", VA = "0x2714D8")]
	public void ResetUIStage()
	{
	}

	[Token(Token = "0x6001458")]
	[Address(RVA = "0x272464", Offset = "0x272464", VA = "0x272464")]
	public void ResetMapForVS()
	{
	}

	[Token(Token = "0x6001459")]
	[Address(RVA = "0x272404", Offset = "0x272404", VA = "0x272404")]
	public bool IsUnlockMapForVS(int mapId, byte[] maps)
	{
		return default;
	}

	[Token(Token = "0x600145A")]
	[Address(RVA = "0x271E7C", Offset = "0x271E7C", VA = "0x271E7C")]
	public void ResetPageNav()
	{
	}

	[Token(Token = "0x600145B")]
	[Address(RVA = "0x272638", Offset = "0x272638", VA = "0x272638")]
	private byte ConvertToUIIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x600145C")]
	[Address(RVA = "0x272734", Offset = "0x272734", VA = "0x272734")]
	private byte ConvertToStageIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x600145D")]
	[Address(RVA = "0x270F5C", Offset = "0x270F5C", VA = "0x270F5C")]
	public void InitModePanel()
	{
	}

	[Token(Token = "0x600145E")]
	[Address(RVA = "0x26E548", Offset = "0x26E548", VA = "0x26E548")]
	public void InitVSMode()
	{
	}

	[Token(Token = "0x600145F")]
	[Address(RVA = "0x26E170", Offset = "0x26E170", VA = "0x26E170")]
	public void ReviseNetStage()
	{
	}

	[Token(Token = "0x6001460")]
	[Address(RVA = "0x270C50", Offset = "0x270C50", VA = "0x270C50")]
	public void InitbalanceSwitch()
	{
	}

	[Token(Token = "0x6001461")]
	[Address(RVA = "0x26F3E8", Offset = "0x26F3E8", VA = "0x26F3E8")]
	public void ResetUIGameSubModeForCoop(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x6001462")]
	[Address(RVA = "0x26EBE4", Offset = "0x26EBE4", VA = "0x26EBE4")]
	public void ResetUIGameSubModeForVS(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x6001463")]
	[Address(RVA = "0x26FBEC", Offset = "0x26FBEC", VA = "0x26FBEC")]
	public void ResetUIPlayerNum(byte[] resIndex)
	{
	}

	[Token(Token = "0x6001464")]
	[Address(RVA = "0x270450", Offset = "0x270450", VA = "0x270450")]
	public void ResetUIWinConditionCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x6001465")]
	[Address(RVA = "0x272830", Offset = "0x272830", VA = "0x272830")]
	public void ResetUIWinValueCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x6001466")]
	[Address(RVA = "0x273030", Offset = "0x273030", VA = "0x273030")]
	public byte GetMaxPlayers()
	{
		return default;
	}

	[Token(Token = "0x6001467")]
	[Address(RVA = "0x273124", Offset = "0x273124", VA = "0x273124")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x6001468")]
	[Address(RVA = "0x273330", Offset = "0x273330", VA = "0x273330", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001469")]
	[Address(RVA = "0x273338", Offset = "0x273338", VA = "0x273338", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x600146A")]
	[Address(RVA = "0x273378", Offset = "0x273378", VA = "0x273378")]
	public void ResetPassword(UISliderNum num)
	{
	}

	[Token(Token = "0x600146B")]
	[Address(RVA = "0x2739DC", Offset = "0x2739DC", VA = "0x2739DC")]
	private short PasswordToShort()
	{
		return default;
	}

	[Token(Token = "0x600146C")]
	[Address(RVA = "0x273A98", Offset = "0x273A98", VA = "0x273A98")]
	public void ResetMap()
	{
	}

	[Token(Token = "0x600146D")]
	[Address(RVA = "0x273BE4", Offset = "0x273BE4", VA = "0x273BE4")]
	public void ProcessCmb(UIControl control)
	{
	}

	[Token(Token = "0x600146E")]
	[Address(RVA = "0x273D50", Offset = "0x273D50", VA = "0x273D50")]
	public Mode GetGameMode(int wparam)
	{
		return default;
	}

	[Token(Token = "0x600146F")]
	[Address(RVA = "0x273D94", Offset = "0x273D94", VA = "0x273D94", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
