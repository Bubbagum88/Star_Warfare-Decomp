using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AdsUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Exit
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage backBround;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIClickButton tapJoyOfferWallButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIClickButton sponsorpayIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIClickButton sponsorpayButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIClickButton sponsorpayOfferWallIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton sponsorpayOfferWallButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private string appId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private string userId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private string securityToken;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UIClickButton backBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UIClickButton tapJoyIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIClickButton tapJoyButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIClickButton flurryIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UIClickButton flurryButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIClickButton adcolonyIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UIClickButton adcolonyButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private UIImage facebookIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UIClickButton facebookButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage twitterIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private UIClickButton twitterButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private UIClickButton nativeXIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private UIClickButton nativeXButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	public UIClickButton FreeMithril_RunBlade;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private UIImage rushtext;

	[Token(Token = "0x145E")]
	[Address(RVA = "0x1C36D4", Offset = "0x1C36D4", VA = "0x1C76D4")]
	public AdsUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x145F")]
	[Address(RVA = "0x1C3794", Offset = "0x1C3794", VA = "0x1C7794")]
	public void Close()
	{
	}

	[Token(Token = "0x1460")]
	[Address(RVA = "0x1C37E0", Offset = "0x1C37E0", VA = "0x1C77E0")]
	public void Create()
	{
	}

	[Token(Token = "0x1461")]
	[Address(RVA = "0x1C4A34", Offset = "0x1C4A34", VA = "0x1C8A34")]
	public void ShowDownloadIcon()
	{
	}

	[Token(Token = "0x1462")]
	[Address(RVA = "0x1C4A38", Offset = "0x1C4A38", VA = "0x1C8A38", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1463")]
	[Address(RVA = "0x1C4A40", Offset = "0x1C4A40", VA = "0x1C8A40", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1464")]
	[Address(RVA = "0x1C4A48", Offset = "0x1C4A48", VA = "0x1C8A48", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1465")]
	[Address(RVA = "0x1C4A7C", Offset = "0x1C4A7C", VA = "0x1C8A7C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
