public class ExtraUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	private UserState userState;

	private byte state;

	public static byte[] BG_IMG;

	private NavigationBarUI navigationBar;

	private NavigationMenuUI navigationMenu;

	private UIImage extraImg;

	private static byte[] ACHIEVEMENT_NORMAL;

	private static byte[] ACHIEVEMENT_PRESSED;

	private static byte[] LEADBOARD_NORMAL;

	private static byte[] LEADBOARD_PRESSED;

	private UIClickButton achievementBtn;

	private UIClickButton leadBoardBtn;

	public ExtraUI(UIStateManager stateMgr)
	{
	}

	public void Init()
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
