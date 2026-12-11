using Il2CppDummyDll;

[Token(Token = "0x2000352")]
public class ExtraUI : IUIHandle, UIHandler
{
	[Token(Token = "0x400135C")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x400135D")]
	[FieldOffset(Offset = "0xC")]
	private UserState userState;

	[Token(Token = "0x400135E")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x400135F")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x4001360")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x4001361")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x4001362")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x4001363")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x4001364")]
	[FieldOffset(Offset = "0x18")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x4001365")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage extraImg;

	[Token(Token = "0x4001366")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] ACHIEVEMENT_NORMAL;

	[Token(Token = "0x4001367")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] ACHIEVEMENT_PRESSED;

	[Token(Token = "0x4001368")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] LEADBOARD_NORMAL;

	[Token(Token = "0x4001369")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] LEADBOARD_PRESSED;

	[Token(Token = "0x400136A")]
	[FieldOffset(Offset = "0x20")]
	private UIClickButton achievementBtn;

	[Token(Token = "0x400136B")]
	[FieldOffset(Offset = "0x24")]
	private UIClickButton leadBoardBtn;

	[Token(Token = "0x600148F")]
	[Address(RVA = "0x2362E4", Offset = "0x2362E4", VA = "0x2362E4")]
	public ExtraUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001490")]
	[Address(RVA = "0x23630C", Offset = "0x23630C", VA = "0x23630C", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6001491")]
	[Address(RVA = "0x236448", Offset = "0x236448", VA = "0x236448", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x6001492")]
	[Address(RVA = "0x2364B0", Offset = "0x2364B0", VA = "0x2364B0")]
	public void Create()
	{
	}

	[Token(Token = "0x6001493")]
	[Address(RVA = "0x236A6C", Offset = "0x236A6C", VA = "0x236A6C", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001494")]
	[Address(RVA = "0x236C50", Offset = "0x236C50", VA = "0x236C50", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
