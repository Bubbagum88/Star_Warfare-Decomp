public class SoloMenuScript : UIStateManager, UIHandler
{
	private float startTime;

	private StageChoiseUI stageChoiseUI;

	private CustomizeUI customizeUI;

	private StoreUI storeUI;

	private MakePackageUI makePackageUI;

	private PropsStoreUI propsStoreUI;

	private OptionsUI optionsUI;

	private LoadingUI loadingUI;

	private ExtraUI extraUI;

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

	protected override void FrClose(int phase)
	{
	}

	protected override void FrUpdate(int phase)
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void StartLoading(byte mode, int nMax)
	{
	}

	public override void FrFree()
	{
	}

	public void FrFreeGotoShop()
	{
	}
}
