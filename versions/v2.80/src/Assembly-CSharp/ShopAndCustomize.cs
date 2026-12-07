public class ShopAndCustomize : UIStateManager, UIHandler
{
	private float startTime;

	private CustomizeUI customizeUI;

	private StoreUI storeUI;

	private MakePackageUI makePackageUI;

	private PropsStoreUI propsStoreUI;

	private OptionsUI optionsUI;

	private LoadingUI loadingUI;

	private ExtraUI extraUI;

	private UIUtil util;

	protected Timer fadeTimer;

	private byte LoadingState;

	private static byte LOADING_SUBSTATE_RES;

	private static byte LOADING_SUBSTATE_AVATAR;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void InitUIManager()
	{
	}

	protected override void FrInit(int phase)
	{
	}

	public CustomizeUI GetCustomizeUI()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public AdsUI GetAds()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected override void FrClose(int phase)
	{
	}

	protected override void FrUpdate(int phase)
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void LoadAllAvatar(int type, bool active, bool isShop)
	{
	}

	public void StartLoading(byte mode, int nMax)
	{
	}

	public void ShowMsgTwitterPosted()
	{
	}

	public void ShowMsgFacebookPosted()
	{
	}

	public override void FrFree()
	{
	}
}
