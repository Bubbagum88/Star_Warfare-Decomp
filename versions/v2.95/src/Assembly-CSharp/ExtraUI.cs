using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ExtraUI : UIHandler, IUIHandle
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
	private UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage extraImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] ACHIEVEMENT_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] ACHIEVEMENT_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] LEADBOARD_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] LEADBOARD_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UIClickButton achievementBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIClickButton leadBoardBtn;

	[Token(Token = "0x14A1")]
	[Address(RVA = "0x1DE208", Offset = "0x1DE208", VA = "0x1E2208")]
	public ExtraUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x14A3")]
	[Address(RVA = "0x1DE3D8", Offset = "0x1DE3D8", VA = "0x1E23D8", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x14A4")]
	[Address(RVA = "0x1DE480", Offset = "0x1DE480", VA = "0x1E2480", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x14A5")]
	[Address(RVA = "0x1DE4B4", Offset = "0x1DE4B4", VA = "0x1E24B4")]
	public void Create()
	{
	}

	[Token(Token = "0x14A6")]
	[Address(RVA = "0x1DE86C", Offset = "0x1DE86C", VA = "0x1E286C", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x14A7")]
	[Address(RVA = "0x1DE978", Offset = "0x1DE978", VA = "0x1E2978", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
