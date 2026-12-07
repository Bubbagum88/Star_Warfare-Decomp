using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ShopAndCustomize : UIStateManager, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private StoreUI storeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private OptionsUI optionsUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private LoadingUI loadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private ExtraUI extraUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIUtil util;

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

	[Token(Token = "0x19F9")]
	[Address(RVA = "0x25F878", Offset = "0x25F878", VA = "0x263878")]
	public ShopAndCustomize()
	{
	}

	[Token(Token = "0x19FB")]
	[Address(RVA = "0x25F918", Offset = "0x25F918", VA = "0x263918")]
	private void Awake()
	{
	}

	[Token(Token = "0x19FC")]
	[Address(RVA = "0x25FAD4", Offset = "0x25FAD4", VA = "0x263AD4")]
	private void Start()
	{
	}

	[Token(Token = "0x19FD")]
	[Address(RVA = "0x25FD04", Offset = "0x25FD04", VA = "0x263D04")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x19FE")]
	[Address(RVA = "0x25FEFC", Offset = "0x25FEFC", VA = "0x263EFC", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x19FF")]
	[Address(RVA = "0x2600C4", Offset = "0x2600C4", VA = "0x2640C4")]
	public CustomizeUI GetCustomizeUI()
	{
		return null;
	}

	[Token(Token = "0x1A00")]
	[Address(RVA = "0x2600C8", Offset = "0x2600C8", VA = "0x2640C8")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x1A01")]
	[Address(RVA = "0x260108", Offset = "0x260108", VA = "0x264108", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x1A02")]
	[Address(RVA = "0x26017C", Offset = "0x26017C", VA = "0x26417C", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x1A03")]
	[Address(RVA = "0x260480", Offset = "0x260480", VA = "0x264480", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1A04")]
	[Address(RVA = "0x260484", Offset = "0x260484", VA = "0x264484")]
	public void LoadAllAvatar(int type, bool active, bool isShop)
	{
	}

	[Token(Token = "0x1A05")]
	[Address(RVA = "0x26007C", Offset = "0x26007C", VA = "0x26407C")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x1A06")]
	[Address(RVA = "0x2604A4", Offset = "0x2604A4", VA = "0x2644A4")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x1A07")]
	[Address(RVA = "0x2604E4", Offset = "0x2604E4", VA = "0x2644E4")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x1A08")]
	[Address(RVA = "0x260524", Offset = "0x260524", VA = "0x264524", Slot = "7")]
	public override void FrFree()
	{
	}
}
