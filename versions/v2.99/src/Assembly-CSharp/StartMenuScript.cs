using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000400")]
public class StartMenuScript : UIStateManager, UIHandler
{
	[Token(Token = "0x4001A31")]
	[FieldOffset(Offset = "0x2C")]
	private float startTime;

	[Token(Token = "0x4001A32")]
	[FieldOffset(Offset = "0x30")]
	public NetworkManager networkMgr;

	[Token(Token = "0x4001A33")]
	[FieldOffset(Offset = "0x34")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x4001A34")]
	[FieldOffset(Offset = "0x38")]
	private MainMenuUI mainMenuUI;

	[Token(Token = "0x4001A35")]
	[FieldOffset(Offset = "0x3C")]
	private StoreUI storeUI;

	[Token(Token = "0x4001A36")]
	[FieldOffset(Offset = "0x40")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x4001A37")]
	[FieldOffset(Offset = "0x44")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x4001A38")]
	[FieldOffset(Offset = "0x48")]
	private OptionsUI optionsUI;

	[Token(Token = "0x4001A39")]
	[FieldOffset(Offset = "0x4C")]
	private ExtraUI extraUI;

	[Token(Token = "0x4001A3A")]
	[FieldOffset(Offset = "0x50")]
	private LoadingUI loadingUI;

	[Token(Token = "0x4001A3B")]
	[FieldOffset(Offset = "0x54")]
	protected Timer fadeTimer;

	[Token(Token = "0x4001A3C")]
	[FieldOffset(Offset = "0x58")]
	private UserData playerLoginData;

	[Token(Token = "0x4001A3D")]
	[FieldOffset(Offset = "0x5C")]
	private byte LoadingState;

	[Token(Token = "0x4001A3E")]
	[FieldOffset(Offset = "0x0")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x4001A3F")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_USERSTATE;

	[Token(Token = "0x4001A40")]
	[FieldOffset(Offset = "0x2")]
	private static byte LOADING_SUBSTATE_AVATAR;

	[Token(Token = "0x4001A41")]
	[FieldOffset(Offset = "0x5D")]
	private bool bGiveRewards;

	[Token(Token = "0x4001A42")]
	[FieldOffset(Offset = "0x3")]
	public static bool bFirstLaunch;

	[Token(Token = "0x4001A43")]
	[FieldOffset(Offset = "0x60")]
	private GameObject sceneObj;

	[Token(Token = "0x4001A44")]
	[FieldOffset(Offset = "0x64")]
	public bool bConnection;

	[Token(Token = "0x4001A45")]
	[FieldOffset(Offset = "0x65")]
	public byte loadResult;

	[Token(Token = "0x6001A2E")]
	[Address(RVA = "0x116A84", Offset = "0x116A84", VA = "0x116A84")]
	public StartMenuScript()
	{
	}

	[Token(Token = "0x6001A2F")]
	[Address(RVA = "0x116B00", Offset = "0x116B00", VA = "0x116B00")]
	private void Awake()
	{
	}

	[Token(Token = "0x6001A30")]
	[Address(RVA = "0x116D5C", Offset = "0x116D5C", VA = "0x116D5C")]
	private void Start()
	{
	}

	[Token(Token = "0x6001A31")]
	[Address(RVA = "0x11712C", Offset = "0x11712C", VA = "0x11712C")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x6001A32")]
	[Address(RVA = "0x1173EC", Offset = "0x1173EC", VA = "0x1173EC")]
	private void InitUserState()
	{
	}

	[Token(Token = "0x6001A33")]
	[Address(RVA = "0x1176E0", Offset = "0x1176E0", VA = "0x1176E0", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x6001A34")]
	[Address(RVA = "0x117CD0", Offset = "0x117CD0", VA = "0x117CD0", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x6001A35")]
	[Address(RVA = "0x1182DC", Offset = "0x1182DC", VA = "0x1182DC", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x6001A36")]
	[Address(RVA = "0x118400", Offset = "0x118400", VA = "0x118400", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x6001A37")]
	[Address(RVA = "0x118AD4", Offset = "0x118AD4", VA = "0x118AD4")]
	private void UpdateNetwork()
	{
	}

	[Token(Token = "0x6001A38")]
	[Address(RVA = "0x118B88", Offset = "0x118B88", VA = "0x118B88")]
	public void UpLoadData()
	{
	}

	[Token(Token = "0x6001A39")]
	[Address(RVA = "0x118C70", Offset = "0x118C70", VA = "0x118C70")]
	public void PopupGift()
	{
	}

	[Token(Token = "0x6001A3A")]
	[Address(RVA = "0x118C9C", Offset = "0x118C9C", VA = "0x118C9C")]
	public void UpLoadDataLogic()
	{
	}

	[Token(Token = "0x6001A3B")]
	[Address(RVA = "0x118E40", Offset = "0x118E40", VA = "0x118E40")]
	public void SetGiveRewards(bool bGive)
	{
	}

	[Token(Token = "0x6001A3C")]
	[Address(RVA = "0x118DC4", Offset = "0x118DC4", VA = "0x118DC4")]
	public void GotoMultiMenu()
	{
	}

	[Token(Token = "0x6001A3D")]
	[Address(RVA = "0x118DA4", Offset = "0x118DA4", VA = "0x118DA4")]
	public void ShowQueryUpload()
	{
	}

	[Token(Token = "0x6001A3E")]
	[Address(RVA = "0x118E48", Offset = "0x118E48", VA = "0x118E48")]
	public void CorrectLogin()
	{
	}

	[Token(Token = "0x6001A3F")]
	[Address(RVA = "0x118E74", Offset = "0x118E74", VA = "0x118E74")]
	public UserData CreateUserData()
	{
		return null;
	}

	[Token(Token = "0x6001A40")]
	[Address(RVA = "0x118EF4", Offset = "0x118EF4", VA = "0x118EF4")]
	public UserData GetUserData()
	{
		return null;
	}

	[Token(Token = "0x6001A41")]
	[Address(RVA = "0x118DB8", Offset = "0x118DB8", VA = "0x118DB8")]
	public void ClearUserData()
	{
	}

	[Token(Token = "0x6001A42")]
	[Address(RVA = "0x118EFC", Offset = "0x118EFC", VA = "0x118EFC")]
	public void PopupServerMessage(byte textIndex, byte eventID)
	{
	}

	[Token(Token = "0x6001A43")]
	[Address(RVA = "0x118F10", Offset = "0x118F10", VA = "0x118F10", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001A44")]
	[Address(RVA = "0x11826C", Offset = "0x11826C", VA = "0x11826C")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x6001A45")]
	[Address(RVA = "0x118F14", Offset = "0x118F14", VA = "0x118F14")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x6001A46")]
	[Address(RVA = "0x118F2C", Offset = "0x118F2C", VA = "0x118F2C")]
	private void LoginBackground()
	{
	}
}
