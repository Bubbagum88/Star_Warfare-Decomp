public class StageChoiseUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	private byte state;

	public static byte[] BG_IMG;

	private NavigationBarUI navigationBar;

	private NavigationMenuUI navigationMenu;

	private UIImage stageChoiseImg;

	private UIClickButton[] subStageBtn;

	private UIImage selectSubStageImg;

	private UIImage[] pageNavImg;

	private UIImage selectStagePageImg;

	private UISliderStage swapStage;

	private UIClickButton confirmBtn;

	private UIImage bgStageImg;

	public byte stageIdx;

	public byte subStageIdx;

	private static byte[] SUB_STAGE_LOCK_IMG;

	private static byte[] SUB_STAGE_UNLOCK_IMG;

	private static byte[] SUB_STAGE_SELECT_IMG;

	private static byte[] CONFIRM_NORMAL;

	private static byte[] CONFIRM_PRESSED;

	public StageChoiseUI(UIStateManager stateMgr)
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

	public void ResetBGStage()
	{
	}

	public void ResetUIStage()
	{
	}

	public void ResetUISubstage()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void StartGame(int mapId)
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
