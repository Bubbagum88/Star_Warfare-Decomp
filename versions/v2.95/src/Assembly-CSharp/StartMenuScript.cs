using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StartMenuScript : UIStateManager, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private MainMenuUI mainMenuUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private StoreUI storeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private OptionsUI optionsUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private ExtraUI extraUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private LoadingUI loadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected Timer fadeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UserData playerLoginData;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private byte LoadingState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_USERSTATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2")]
	private static byte LOADING_SUBSTATE_AVATAR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x61")]
	private bool bGiveRewards;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3")]
	public static bool bFirstLaunch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private GameObject sceneObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public bool bConnection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x69")]
	public byte loadResult;

	[Token(Token = "0x1A4B")]
	[Address(RVA = "0x26A01C", Offset = "0x26A01C", VA = "0x26E01C")]
	public StartMenuScript()
	{
	}

	[Token(Token = "0x1A4D")]
	[Address(RVA = "0x26A0C0", Offset = "0x26A0C0", VA = "0x26E0C0")]
	private void Awake()
	{
	}

	[Token(Token = "0x1A4E")]
	[Address(RVA = "0x26A27C", Offset = "0x26A27C", VA = "0x26E27C")]
	private void Start()
	{
	}

	[Token(Token = "0x1A4F")]
	[Address(RVA = "0x26A62C", Offset = "0x26A62C", VA = "0x26E62C")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x1A50")]
	[Address(RVA = "0x26A8C0", Offset = "0x26A8C0", VA = "0x26E8C0")]
	private void InitUserState()
	{
	}

	[Token(Token = "0x1A51")]
	[Address(RVA = "0x26ABE8", Offset = "0x26ABE8", VA = "0x26EBE8", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x1A52")]
	[Address(RVA = "0x26AE08", Offset = "0x26AE08", VA = "0x26EE08", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x1A53")]
	[Address(RVA = "0x26B158", Offset = "0x26B158", VA = "0x26F158", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x1A54")]
	[Address(RVA = "0x26B1C8", Offset = "0x26B1C8", VA = "0x26F1C8", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x1A55")]
	[Address(RVA = "0x26B590", Offset = "0x26B590", VA = "0x26F590")]
	private void UpdateNetwork()
	{
	}

	[Token(Token = "0x1A56")]
	[Address(RVA = "0x26B608", Offset = "0x26B608", VA = "0x26F608")]
	public void UpLoadData()
	{
	}

	[Token(Token = "0x1A57")]
	[Address(RVA = "0x26B6B0", Offset = "0x26B6B0", VA = "0x26F6B0")]
	public void PopupGift()
	{
	}

	[Token(Token = "0x1A58")]
	[Address(RVA = "0x26B6D0", Offset = "0x26B6D0", VA = "0x26F6D0")]
	public void UpLoadDataLogic()
	{
	}

	[Token(Token = "0x1A59")]
	[Address(RVA = "0x26B7E0", Offset = "0x26B7E0", VA = "0x26F7E0")]
	public void SetGiveRewards(bool bGive)
	{
	}

	[Token(Token = "0x1A5A")]
	[Address(RVA = "0x26B784", Offset = "0x26B784", VA = "0x26F784")]
	public void GotoMultiMenu()
	{
	}

	[Token(Token = "0x1A5B")]
	[Address(RVA = "0x26B76C", Offset = "0x26B76C", VA = "0x26F76C")]
	public void ShowQueryUpload()
	{
	}

	[Token(Token = "0x1A5C")]
	[Address(RVA = "0x26B7E8", Offset = "0x26B7E8", VA = "0x26F7E8")]
	public void CorrectLogin()
	{
	}

	[Token(Token = "0x1A5D")]
	[Address(RVA = "0x26B804", Offset = "0x26B804", VA = "0x26F804")]
	public UserData CreateUserData()
	{
		return null;
	}

	[Token(Token = "0x1A5E")]
	[Address(RVA = "0x26B858", Offset = "0x26B858", VA = "0x26F858")]
	public UserData GetUserData()
	{
		return null;
	}

	[Token(Token = "0x1A5F")]
	[Address(RVA = "0x26B77C", Offset = "0x26B77C", VA = "0x26F77C")]
	public void ClearUserData()
	{
	}

	[Token(Token = "0x1A60")]
	[Address(RVA = "0x26B85C", Offset = "0x26B85C", VA = "0x26F85C")]
	public void PopupServerMessage(byte textIndex, byte eventID)
	{
	}

	[Token(Token = "0x1A61")]
	[Address(RVA = "0x26B86C", Offset = "0x26B86C", VA = "0x26F86C", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1A62")]
	[Address(RVA = "0x26B110", Offset = "0x26B110", VA = "0x26F110")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x1A63")]
	[Address(RVA = "0x26B870", Offset = "0x26B870", VA = "0x26F870")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x1A64")]
	[Address(RVA = "0x26AA64", Offset = "0x26AA64", VA = "0x26EA64")]
	private void LoginBackground()
	{
	}
}
