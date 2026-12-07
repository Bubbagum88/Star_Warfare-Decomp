using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SoloMenuScript : UIStateManager, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private StageChoiseUI stageChoiseUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private StoreUI storeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private OptionsUI optionsUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private LoadingUI loadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private ExtraUI extraUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected Timer fadeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private byte LoadingState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_AVATAR;

	[Token(Token = "0x1A0A")]
	[Address(RVA = "0x260768", Offset = "0x260768", VA = "0x264768")]
	public SoloMenuScript()
	{
	}

	[Token(Token = "0x1A0C")]
	[Address(RVA = "0x260808", Offset = "0x260808", VA = "0x264808")]
	private void Awake()
	{
	}

	[Token(Token = "0x1A0D")]
	[Address(RVA = "0x2609C4", Offset = "0x2609C4", VA = "0x2649C4")]
	private void Start()
	{
	}

	[Token(Token = "0x1A0E")]
	[Address(RVA = "0x260C38", Offset = "0x260C38", VA = "0x264C38")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x1A0F")]
	[Address(RVA = "0x260E30", Offset = "0x260E30", VA = "0x264E30", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x1A10")]
	[Address(RVA = "0x2611F4", Offset = "0x2611F4", VA = "0x2651F4", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x1A11")]
	[Address(RVA = "0x261268", Offset = "0x261268", VA = "0x265268", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x1A12")]
	[Address(RVA = "0x26141C", Offset = "0x26141C", VA = "0x26541C", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1A13")]
	[Address(RVA = "0x26100C", Offset = "0x26100C", VA = "0x26500C")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x1A14")]
	[Address(RVA = "0x261420", Offset = "0x261420", VA = "0x265420", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x1A15")]
	[Address(RVA = "0x261054", Offset = "0x261054", VA = "0x265054")]
	public void FrFreeGotoShop()
	{
	}
}
