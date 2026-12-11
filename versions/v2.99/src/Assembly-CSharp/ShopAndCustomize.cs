using Il2CppDummyDll;

[Token(Token = "0x20003FB")]
public class ShopAndCustomize : UIStateManager, UIHandler
{
	[Token(Token = "0x400199E")]
	[FieldOffset(Offset = "0x2C")]
	private float startTime;

	[Token(Token = "0x400199F")]
	[FieldOffset(Offset = "0x30")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x40019A0")]
	[FieldOffset(Offset = "0x34")]
	private StoreUI storeUI;

	[Token(Token = "0x40019A1")]
	[FieldOffset(Offset = "0x38")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x40019A2")]
	[FieldOffset(Offset = "0x3C")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x40019A3")]
	[FieldOffset(Offset = "0x40")]
	private OptionsUI optionsUI;

	[Token(Token = "0x40019A4")]
	[FieldOffset(Offset = "0x44")]
	private LoadingUI loadingUI;

	[Token(Token = "0x40019A5")]
	[FieldOffset(Offset = "0x48")]
	private ExtraUI extraUI;

	[Token(Token = "0x40019A6")]
	[FieldOffset(Offset = "0x4C")]
	private UIUtil util;

	[Token(Token = "0x40019A7")]
	[FieldOffset(Offset = "0x50")]
	protected Timer fadeTimer;

	[Token(Token = "0x40019A8")]
	[FieldOffset(Offset = "0x54")]
	private byte LoadingState;

	[Token(Token = "0x40019A9")]
	[FieldOffset(Offset = "0x0")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x40019AA")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_AVATAR;

	[Token(Token = "0x60019DD")]
	[Address(RVA = "0x1D122C", Offset = "0x1D122C", VA = "0x1D122C")]
	public ShopAndCustomize()
	{
	}

	[Token(Token = "0x60019DE")]
	[Address(RVA = "0x1D12A8", Offset = "0x1D12A8", VA = "0x1D12A8")]
	private void Awake()
	{
	}

	[Token(Token = "0x60019DF")]
	[Address(RVA = "0x1D1430", Offset = "0x1D1430", VA = "0x1D1430")]
	private void Start()
	{
	}

	[Token(Token = "0x60019E0")]
	[Address(RVA = "0x1D1780", Offset = "0x1D1780", VA = "0x1D1780")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x60019E1")]
	[Address(RVA = "0x1D1A40", Offset = "0x1D1A40", VA = "0x1D1A40", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x60019E2")]
	[Address(RVA = "0x1D1E1C", Offset = "0x1D1E1C", VA = "0x1D1E1C")]
	public CustomizeUI GetCustomizeUI()
	{
		return null;
	}

	[Token(Token = "0x60019E3")]
	[Address(RVA = "0x1D1E24", Offset = "0x1D1E24", VA = "0x1D1E24")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x60019E4")]
	[Address(RVA = "0x1D1E8C", Offset = "0x1D1E8C", VA = "0x1D1E8C", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x60019E5")]
	[Address(RVA = "0x1D1FCC", Offset = "0x1D1FCC", VA = "0x1D1FCC", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x60019E6")]
	[Address(RVA = "0x1D2484", Offset = "0x1D2484", VA = "0x1D2484", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60019E7")]
	[Address(RVA = "0x1D2488", Offset = "0x1D2488", VA = "0x1D2488")]
	public void LoadAllAvatar(int type, bool active, bool isShop)
	{
	}

	[Token(Token = "0x60019E8")]
	[Address(RVA = "0x1D1DAC", Offset = "0x1D1DAC", VA = "0x1D1DAC")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x60019E9")]
	[Address(RVA = "0x1D24D4", Offset = "0x1D24D4", VA = "0x1D24D4")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x60019EA")]
	[Address(RVA = "0x1D2538", Offset = "0x1D2538", VA = "0x1D2538")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x60019EB")]
	[Address(RVA = "0x1D259C", Offset = "0x1D259C", VA = "0x1D259C", Slot = "7")]
	public override void FrFree()
	{
	}
}
