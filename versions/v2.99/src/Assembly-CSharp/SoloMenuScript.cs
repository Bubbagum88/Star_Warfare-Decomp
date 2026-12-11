using Il2CppDummyDll;

[Token(Token = "0x20003FC")]
public class SoloMenuScript : UIStateManager, UIHandler
{
	[Token(Token = "0x40019AB")]
	[FieldOffset(Offset = "0x2C")]
	private float startTime;

	[Token(Token = "0x40019AC")]
	[FieldOffset(Offset = "0x30")]
	private StageChoiseUI stageChoiseUI;

	[Token(Token = "0x40019AD")]
	[FieldOffset(Offset = "0x34")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x40019AE")]
	[FieldOffset(Offset = "0x38")]
	private StoreUI storeUI;

	[Token(Token = "0x40019AF")]
	[FieldOffset(Offset = "0x3C")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x40019B0")]
	[FieldOffset(Offset = "0x40")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x40019B1")]
	[FieldOffset(Offset = "0x44")]
	private OptionsUI optionsUI;

	[Token(Token = "0x40019B2")]
	[FieldOffset(Offset = "0x48")]
	private LoadingUI loadingUI;

	[Token(Token = "0x40019B3")]
	[FieldOffset(Offset = "0x4C")]
	private ExtraUI extraUI;

	[Token(Token = "0x40019B4")]
	[FieldOffset(Offset = "0x50")]
	protected Timer fadeTimer;

	[Token(Token = "0x40019B5")]
	[FieldOffset(Offset = "0x54")]
	private byte LoadingState;

	[Token(Token = "0x40019B6")]
	[FieldOffset(Offset = "0x0")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x40019B7")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_AVATAR;

	[Token(Token = "0x60019ED")]
	[Address(RVA = "0x1DE1B8", Offset = "0x1DE1B8", VA = "0x1DE1B8")]
	public SoloMenuScript()
	{
	}

	[Token(Token = "0x60019EE")]
	[Address(RVA = "0x1DE234", Offset = "0x1DE234", VA = "0x1DE234")]
	private void Awake()
	{
	}

	[Token(Token = "0x60019EF")]
	[Address(RVA = "0x1DE3C0", Offset = "0x1DE3C0", VA = "0x1DE3C0")]
	private void Start()
	{
	}

	[Token(Token = "0x60019F0")]
	[Address(RVA = "0x1DE7A0", Offset = "0x1DE7A0", VA = "0x1DE7A0")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x60019F1")]
	[Address(RVA = "0x1DEA60", Offset = "0x1DEA60", VA = "0x1DEA60", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x60019F2")]
	[Address(RVA = "0x1DF360", Offset = "0x1DF360", VA = "0x1DF360", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x60019F3")]
	[Address(RVA = "0x1DF484", Offset = "0x1DF484", VA = "0x1DF484", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x60019F4")]
	[Address(RVA = "0x1DF798", Offset = "0x1DF798", VA = "0x1DF798", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60019F5")]
	[Address(RVA = "0x1DEDD4", Offset = "0x1DEDD4", VA = "0x1DEDD4")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x60019F6")]
	[Address(RVA = "0x1DF79C", Offset = "0x1DF79C", VA = "0x1DF79C", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x60019F7")]
	[Address(RVA = "0x1DEE44", Offset = "0x1DEE44", VA = "0x1DEE44")]
	public void FrFreeGotoShop()
	{
	}
}
