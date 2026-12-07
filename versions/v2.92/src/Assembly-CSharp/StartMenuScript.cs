using UnityEngine;

public class StartMenuScript : UIStateManager, UIHandler
{
	private float startTime;

	public NetworkManager networkMgr;

	private CustomizeUI customizeUI;

	private MainMenuUI mainMenuUI;

	private StoreUI storeUI;

	private MakePackageUI makePackageUI;

	private PropsStoreUI propsStoreUI;

	private OptionsUI optionsUI;

	private ExtraUI extraUI;

	private LoadingUI loadingUI;

	protected Timer fadeTimer;

	private UserData playerLoginData;

	private byte LoadingState;

	private static byte LOADING_SUBSTATE_RES;

	private static byte LOADING_SUBSTATE_USERSTATE;

	private static byte LOADING_SUBSTATE_AVATAR;

	private bool bGiveRewards;

	public static bool bFirstLaunch;

	private GameObject sceneObj;

	public bool bConnection;

	public byte loadResult;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void InitUIManager()
	{
	}

	private void InitUserState()
	{
	}

	public override void FrFree()
	{
	}

	protected override void FrInit(int phase)
	{
	}

	protected override void FrClose(int phase)
	{
	}

	protected override void FrUpdate(int phase)
	{
	}

	private void UpdateNetwork()
	{
	}

	public void UpLoadData()
	{
	}

	public void PopupGift()
	{
	}

	public void UpLoadDataLogic()
	{
	}

	public void SetGiveRewards(bool bGive)
	{
	}

	public void GotoMultiMenu()
	{
	}

	public void ShowQueryUpload()
	{
	}

	public void CorrectLogin()
	{
	}

	public UserData CreateUserData()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public UserData GetUserData()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ClearUserData()
	{
	}

	public void PopupServerMessage(byte textIndex, byte eventID)
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void StartLoading(byte mode, int nMax)
	{
	}

	public AdsUI GetAds()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void LoginBackground()
	{
	}
}
