using Il2CppDummyDll;

[Token(Token = "0x200036C")]
public class RoomSearchUI : UIPanelX, UIHandler
{
	[Token(Token = "0x200036D")]
	public enum Command
	{
		[Token(Token = "0x4001578")]
		Confirm,
		[Token(Token = "0x4001579")]
		Cancel
	}

	[Token(Token = "0x4001555")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001556")]
	[FieldOffset(Offset = "0x0")]
	private static byte BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x4001557")]
	[FieldOffset(Offset = "0x1")]
	private static byte BACKGROUND_COUNT_IMG;

	[Token(Token = "0x4001558")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x4001559")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x400155A")]
	[FieldOffset(Offset = "0x48")]
	private UIImage backgroundImg;

	[Token(Token = "0x400155B")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage fillBGImg;

	[Token(Token = "0x400155C")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x400155D")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x400155E")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] CANCEL_NORMAL;

	[Token(Token = "0x400155F")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] CANCEL_PRESSED;

	[Token(Token = "0x4001560")]
	[FieldOffset(Offset = "0x50")]
	private UIComboBox gameModeCoopCmb;

	[Token(Token = "0x4001561")]
	[FieldOffset(Offset = "0x54")]
	private UIComboBox gameModeVSCmb;

	[Token(Token = "0x4001562")]
	[FieldOffset(Offset = "0x58")]
	private UIComboBox playerNumCmb;

	[Token(Token = "0x4001563")]
	[FieldOffset(Offset = "0x5C")]
	private UIComboBox winConditionCmb;

	[Token(Token = "0x4001564")]
	[FieldOffset(Offset = "0x60")]
	private UIComboBox winValueCmb;

	[Token(Token = "0x4001565")]
	[FieldOffset(Offset = "0x64")]
	private UITextImage balanceImg;

	[Token(Token = "0x4001566")]
	[FieldOffset(Offset = "0x68")]
	private UISliderSwitch balanceSwitch;

	[Token(Token = "0x4001567")]
	[FieldOffset(Offset = "0x6C")]
	private UISliderTab vsModeTab;

	[Token(Token = "0x4001568")]
	[FieldOffset(Offset = "0x70")]
	private UIImage rankBG;

	[Token(Token = "0x4001569")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] RANK_BACKGROUND;

	[Token(Token = "0x400156A")]
	[FieldOffset(Offset = "0x74")]
	private UIImage rankLowerMaskImg;

	[Token(Token = "0x400156B")]
	[FieldOffset(Offset = "0x78")]
	private UIImage rankUpperMaskImg;

	[Token(Token = "0x400156C")]
	[FieldOffset(Offset = "0x7C")]
	private UISliderNum rankLower;

	[Token(Token = "0x400156D")]
	[FieldOffset(Offset = "0x80")]
	private UISliderNum rankUpper;

	[Token(Token = "0x400156E")]
	[FieldOffset(Offset = "0x18")]
	private static byte[,] TAB_GAME_MODE;

	[Token(Token = "0x400156F")]
	[FieldOffset(Offset = "0x84")]
	private Mode gameMode;

	[Token(Token = "0x4001570")]
	[FieldOffset(Offset = "0x1C")]
	private static byte[] COMBOBOX_GAMEMODE_VS;

	[Token(Token = "0x4001571")]
	[FieldOffset(Offset = "0x20")]
	private static byte[] COMBOBOX_GAMEMODE_COOP;

	[Token(Token = "0x4001572")]
	[FieldOffset(Offset = "0x24")]
	private static byte[] COMBOBOX_COOP_PLAYER_NUM;

	[Token(Token = "0x4001573")]
	[FieldOffset(Offset = "0x28")]
	private static byte[] COMBOBOX_WIN_CONDITION;

	[Token(Token = "0x4001574")]
	[FieldOffset(Offset = "0x2C")]
	private static byte[] COMBOBOX_WIN_VALUE;

	[Token(Token = "0x4001575")]
	[FieldOffset(Offset = "0x88")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x4001576")]
	[FieldOffset(Offset = "0x8C")]
	private UIClickButton cancelBtn;

	[Token(Token = "0x6001581")]
	[Address(RVA = "0x1B80AC", Offset = "0x1B80AC", VA = "0x1B80AC")]
	public RoomSearchUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001582")]
	[Address(RVA = "0x1B80CC", Offset = "0x1B80CC", VA = "0x1B80CC")]
	public void Create()
	{
	}

	[Token(Token = "0x6001583")]
	[Address(RVA = "0x1BD738", Offset = "0x1BD738", VA = "0x1BD738")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001584")]
	[Address(RVA = "0x1BD298", Offset = "0x1BD298", VA = "0x1BD298")]
	public void InitModePanel()
	{
	}

	[Token(Token = "0x6001585")]
	[Address(RVA = "0x1BCF8C", Offset = "0x1BCF8C", VA = "0x1BCF8C")]
	public void InitbalanceSwitch()
	{
	}

	[Token(Token = "0x6001586")]
	[Address(RVA = "0x1BA110", Offset = "0x1BA110", VA = "0x1BA110")]
	public void InitVSMode()
	{
	}

	[Token(Token = "0x6001587")]
	[Address(RVA = "0x1BA7FC", Offset = "0x1BA7FC", VA = "0x1BA7FC")]
	public void ResetUIGameSubModeForVS(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x6001588")]
	[Address(RVA = "0x1BAF28", Offset = "0x1BAF28", VA = "0x1BAF28")]
	public void ResetUIGameSubModeForCoop(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x6001589")]
	[Address(RVA = "0x1BB72C", Offset = "0x1BB72C", VA = "0x1BB72C")]
	public void ResetUIPlayerNum(byte[] resIndex)
	{
	}

	[Token(Token = "0x600158A")]
	[Address(RVA = "0x1BBF8C", Offset = "0x1BBF8C", VA = "0x1BBF8C")]
	public void ResetUIWinConditionCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x600158B")]
	[Address(RVA = "0x1BC78C", Offset = "0x1BC78C", VA = "0x1BC78C")]
	public void ResetUIWinValueCmb(byte[] resIndex, string[] str)
	{
	}

	[Token(Token = "0x600158C")]
	[Address(RVA = "0x1BD818", Offset = "0x1BD818", VA = "0x1BD818", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x600158D")]
	[Address(RVA = "0x1BD820", Offset = "0x1BD820", VA = "0x1BD820", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x600158E")]
	[Address(RVA = "0x1BD860", Offset = "0x1BD860", VA = "0x1BD860")]
	public void ProcessCmb(UIControl control)
	{
	}

	[Token(Token = "0x600158F")]
	[Address(RVA = "0x1BD9CC", Offset = "0x1BD9CC", VA = "0x1BD9CC")]
	private Mode GetGameMode(int wparam)
	{
		return default;
	}

	[Token(Token = "0x6001590")]
	[Address(RVA = "0x1BDA18", Offset = "0x1BDA18", VA = "0x1BDA18", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001591")]
	[Address(RVA = "0x1BE39C", Offset = "0x1BE39C", VA = "0x1BE39C")]
	public void ResetAllConditions()
	{
	}

	[Token(Token = "0x6001592")]
	[Address(RVA = "0x1BE5B4", Offset = "0x1BE5B4", VA = "0x1BE5B4")]
	public byte GetOnlineMode()
	{
		return default;
	}

	[Token(Token = "0x6001593")]
	[Address(RVA = "0x1BE5DC", Offset = "0x1BE5DC", VA = "0x1BE5DC")]
	public byte GetGameMode()
	{
		return default;
	}

	[Token(Token = "0x6001594")]
	[Address(RVA = "0x1BE850", Offset = "0x1BE850", VA = "0x1BE850")]
	public byte GetPlayerNumber()
	{
		return default;
	}

	[Token(Token = "0x6001595")]
	[Address(RVA = "0x1BE92C", Offset = "0x1BE92C", VA = "0x1BE92C")]
	public byte GetWinCondition()
	{
		return default;
	}

	[Token(Token = "0x6001596")]
	[Address(RVA = "0x1BEA08", Offset = "0x1BEA08", VA = "0x1BEA08")]
	public short GetWinValue()
	{
		return default;
	}

	[Token(Token = "0x6001597")]
	[Address(RVA = "0x1BEB54", Offset = "0x1BEB54", VA = "0x1BEB54")]
	public bool GetIsBalance()
	{
		return default;
	}

	[Token(Token = "0x6001598")]
	[Address(RVA = "0x1BEB8C", Offset = "0x1BEB8C", VA = "0x1BEB8C")]
	public byte GetLowerRankID()
	{
		return default;
	}

	[Token(Token = "0x6001599")]
	[Address(RVA = "0x1BEBB8", Offset = "0x1BEBB8", VA = "0x1BEBB8")]
	public byte GetUpperRankID()
	{
		return default;
	}
}
