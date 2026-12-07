using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RoomSearchUI : UIPanelX, UIHandler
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
	[FieldOffset(Offset = "0x50")]
	private UIComboBox gameModeCoopCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIComboBox gameModeVSCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIComboBox playerNumCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIComboBox winConditionCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIComboBox winValueCmb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UITextImage balanceImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UISliderSwitch balanceSwitch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UISliderTab vsModeTab;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIImage rankBG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] RANK_BACKGROUND;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage rankLowerMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UIImage rankUpperMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UISliderNum rankLower;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UISliderNum rankUpper;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private static byte[,] TAB_GAME_MODE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private Mode gameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private static byte[] COMBOBOX_GAMEMODE_VS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private static byte[] COMBOBOX_GAMEMODE_COOP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private static byte[] COMBOBOX_COOP_PLAYER_NUM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private static byte[] COMBOBOX_WIN_CONDITION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private static byte[] COMBOBOX_WIN_VALUE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private UIClickButton cancelBtn;

	[Token(Token = "0x1591")]
	[Address(RVA = "0x1EF578", Offset = "0x1EF578", VA = "0x1F3578")]
	public RoomSearchUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1593")]
	[Address(RVA = "0x1EF58C", Offset = "0x1EF58C", VA = "0x1F358C")]
	public void Create()
	{
	}

	[Token(Token = "0x1594")]
	[Address(RVA = "0x1ED0B4", Offset = "0x1ED0B4", VA = "0x1F10B4")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1595")]
	[Address(RVA = "0x2028EC", Offset = "0x2028EC", VA = "0x2068EC")]
	public void InitModePanel()
	{
	}

	[Token(Token = "0x1596")]
	[Address(RVA = "0x20273C", Offset = "0x20273C", VA = "0x20673C")]
	public void InitbalanceSwitch()
	{
	}

	[Token(Token = "0x1597")]
	[Address(RVA = "0x200D1C", Offset = "0x200D1C", VA = "0x204D1C")]
	public void InitVSMode()
	{
	}

	[Token(Token = "0x1598")]
	[Address(RVA = "0x2010C8", Offset = "0x2010C8", VA = "0x2050C8")]
	public void ResetUIGameSubModeForVS(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x1599")]
	[Address(RVA = "0x2014A0", Offset = "0x2014A0", VA = "0x2054A0")]
	public void ResetUIGameSubModeForCoop(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x159A")]
	[Address(RVA = "0x201934", Offset = "0x201934", VA = "0x205934")]
	public void ResetUIPlayerNum(byte[] resIndex)
	{
	}

	[Token(Token = "0x159B")]
	[Address(RVA = "0x201E0C", Offset = "0x201E0C", VA = "0x205E0C")]
	public void ResetUIWinConditionCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x159C")]
	[Address(RVA = "0x2022A4", Offset = "0x2022A4", VA = "0x2062A4")]
	public void ResetUIWinValueCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x159D")]
	[Address(RVA = "0x202B1C", Offset = "0x202B1C", VA = "0x206B1C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x159E")]
	[Address(RVA = "0x202B24", Offset = "0x202B24", VA = "0x206B24", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x159F")]
	[Address(RVA = "0x202B58", Offset = "0x202B58", VA = "0x206B58")]
	public void ProcessCmb(UIControl control)
	{
	}

	[Token(Token = "0x15A0")]
	[Address(RVA = "0x202BE0", Offset = "0x202BE0", VA = "0x206BE0")]
	private Mode GetGameMode(int wparam)
	{
		return default;
	}

	[Token(Token = "0x15A1")]
	[Address(RVA = "0x202C04", Offset = "0x202C04", VA = "0x206C04", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x15A2")]
	[Address(RVA = "0x1F176C", Offset = "0x1F176C", VA = "0x1F576C")]
	public void ResetAllConditions()
	{
	}

	[Token(Token = "0x15A3")]
	[Address(RVA = "0x1F0FF8", Offset = "0x1F0FF8", VA = "0x1F4FF8")]
	public byte GetOnlineMode()
	{
		return default;
	}

	[Token(Token = "0x15A4")]
	[Address(RVA = "0x1F1040", Offset = "0x1F1040", VA = "0x1F5040")]
	public byte GetGameMode()
	{
		return default;
	}

	[Token(Token = "0x15A5")]
	[Address(RVA = "0x1F1328", Offset = "0x1F1328", VA = "0x1F5328")]
	public byte GetPlayerNumber()
	{
		return default;
	}

	[Token(Token = "0x15A6")]
	[Address(RVA = "0x1F11B8", Offset = "0x1F11B8", VA = "0x1F51B8")]
	public byte GetWinCondition()
	{
		return default;
	}

	[Token(Token = "0x15A7")]
	[Address(RVA = "0x1F1248", Offset = "0x1F1248", VA = "0x1F5248")]
	public short GetWinValue()
	{
		return default;
	}

	[Token(Token = "0x15A8")]
	[Address(RVA = "0x1F1308", Offset = "0x1F1308", VA = "0x1F5308")]
	public bool GetIsBalance()
	{
		return default;
	}

	[Token(Token = "0x15A9")]
	[Address(RVA = "0x1F1010", Offset = "0x1F1010", VA = "0x1F5010")]
	public byte GetLowerRankID()
	{
		return default;
	}

	[Token(Token = "0x15AA")]
	[Address(RVA = "0x1F1028", Offset = "0x1F1028", VA = "0x1F5028")]
	public byte GetUpperRankID()
	{
		return default;
	}
}
