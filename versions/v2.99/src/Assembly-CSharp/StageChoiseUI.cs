using Il2CppDummyDll;

[Token(Token = "0x2000370")]
public class StageChoiseUI : IUIHandle, UIHandler
{
	[Token(Token = "0x4001582")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001583")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x4001584")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x4001585")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x4001586")]
	[FieldOffset(Offset = "0xC")]
	private byte state;

	[Token(Token = "0x4001587")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x4001588")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x4001589")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x400158A")]
	[FieldOffset(Offset = "0x18")]
	private UIImage stageChoiseImg;

	[Token(Token = "0x400158B")]
	[FieldOffset(Offset = "0x1C")]
	private UIClickButton[] subStageBtn;

	[Token(Token = "0x400158C")]
	[FieldOffset(Offset = "0x20")]
	private UIImage selectSubStageImg;

	[Token(Token = "0x400158D")]
	[FieldOffset(Offset = "0x24")]
	private UIImage[] pageNavImg;

	[Token(Token = "0x400158E")]
	[FieldOffset(Offset = "0x28")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x400158F")]
	[FieldOffset(Offset = "0x2C")]
	private UISliderStage swapStage;

	[Token(Token = "0x4001590")]
	[FieldOffset(Offset = "0x30")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x4001591")]
	[FieldOffset(Offset = "0x34")]
	private UIImage bgStageImg;

	[Token(Token = "0x4001592")]
	[FieldOffset(Offset = "0x38")]
	public byte stageIdx;

	[Token(Token = "0x4001593")]
	[FieldOffset(Offset = "0x39")]
	public byte subStageIdx;

	[Token(Token = "0x4001594")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] SUB_STAGE_LOCK_IMG;

	[Token(Token = "0x4001595")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] SUB_STAGE_UNLOCK_IMG;

	[Token(Token = "0x4001596")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] SUB_STAGE_SELECT_IMG;

	[Token(Token = "0x4001597")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x4001598")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x60015A1")]
	[Address(RVA = "0x1122BC", Offset = "0x1122BC", VA = "0x1122BC")]
	public StageChoiseUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60015A2")]
	[Address(RVA = "0x1122E4", Offset = "0x1122E4", VA = "0x1122E4", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x60015A3")]
	[Address(RVA = "0x11238C", Offset = "0x11238C", VA = "0x11238C", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x60015A4")]
	[Address(RVA = "0x1123F4", Offset = "0x1123F4", VA = "0x1123F4")]
	public void Create()
	{
	}

	[Token(Token = "0x60015A5")]
	[Address(RVA = "0x114410", Offset = "0x114410", VA = "0x114410")]
	public void ResetBGStage()
	{
	}

	[Token(Token = "0x60015A6")]
	[Address(RVA = "0x11323C", Offset = "0x11323C", VA = "0x11323C")]
	public void ResetUIStage()
	{
	}

	[Token(Token = "0x60015A7")]
	[Address(RVA = "0x113B98", Offset = "0x113B98", VA = "0x113B98")]
	public void ResetUISubstage()
	{
	}

	[Token(Token = "0x60015A8")]
	[Address(RVA = "0x114628", Offset = "0x114628", VA = "0x114628", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x60015A9")]
	[Address(RVA = "0x114A84", Offset = "0x114A84", VA = "0x114A84")]
	public void StartGame(int mapId)
	{
	}

	[Token(Token = "0x60015AA")]
	[Address(RVA = "0x114F18", Offset = "0x114F18", VA = "0x114F18", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
