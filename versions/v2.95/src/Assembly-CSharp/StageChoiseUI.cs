using Il2CppDummyDll;

[Token(Token = "0x0")]
public class StageChoiseUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIImage stageChoiseImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIClickButton[] subStageBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UIImage selectSubStageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIImage[] pageNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UISliderStage swapStage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIImage bgStageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public byte stageIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x39")]
	public byte subStageIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] SUB_STAGE_LOCK_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] SUB_STAGE_UNLOCK_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] SUB_STAGE_SELECT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x15B1")]
	[Address(RVA = "0x203710", Offset = "0x203710", VA = "0x207710")]
	public StageChoiseUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x15B3")]
	[Address(RVA = "0x2038DC", Offset = "0x2038DC", VA = "0x2078DC", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x15B4")]
	[Address(RVA = "0x20392C", Offset = "0x20392C", VA = "0x20792C", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x15B5")]
	[Address(RVA = "0x203960", Offset = "0x203960", VA = "0x207960")]
	public void Create()
	{
	}

	[Token(Token = "0x15B6")]
	[Address(RVA = "0x204D98", Offset = "0x204D98", VA = "0x208D98")]
	public void ResetBGStage()
	{
	}

	[Token(Token = "0x15B7")]
	[Address(RVA = "0x204330", Offset = "0x204330", VA = "0x208330")]
	public void ResetUIStage()
	{
	}

	[Token(Token = "0x15B8")]
	[Address(RVA = "0x204844", Offset = "0x204844", VA = "0x208844")]
	public void ResetUISubstage()
	{
	}

	[Token(Token = "0x15B9")]
	[Address(RVA = "0x204ED8", Offset = "0x204ED8", VA = "0x208ED8", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x15BA")]
	[Address(RVA = "0x205144", Offset = "0x205144", VA = "0x209144")]
	public void StartGame(int mapId)
	{
	}

	[Token(Token = "0x15BB")]
	[Address(RVA = "0x205424", Offset = "0x205424", VA = "0x209424", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
