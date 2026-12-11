using Il2CppDummyDll;

[Token(Token = "0x200034D")]
public class AdsUI : UIPanelX, UIHandler
{
	[Token(Token = "0x200034E")]
	public enum Command
	{
		[Token(Token = "0x40012E0")]
		Exit
	}

	[Token(Token = "0x40012CC")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40012CD")]
	[FieldOffset(Offset = "0x40")]
	private UIImage shadowImg;

	[Token(Token = "0x40012CE")]
	[FieldOffset(Offset = "0x44")]
	private UIImage backBround;

	[Token(Token = "0x40012CF")]
	[FieldOffset(Offset = "0x48")]
	private UIClickButton backBtn;

	[Token(Token = "0x40012D0")]
	[FieldOffset(Offset = "0x4C")]
	private UIClickButton tapJoyIcon;

	[Token(Token = "0x40012D1")]
	[FieldOffset(Offset = "0x50")]
	private UIClickButton tapJoyButton;

	[Token(Token = "0x40012D2")]
	[FieldOffset(Offset = "0x54")]
	private UIClickButton flurryIcon;

	[Token(Token = "0x40012D3")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton flurryButton;

	[Token(Token = "0x40012D4")]
	[FieldOffset(Offset = "0x5C")]
	private UIClickButton adcolonyIcon;

	[Token(Token = "0x40012D5")]
	[FieldOffset(Offset = "0x60")]
	private UIClickButton adcolonyButton;

	[Token(Token = "0x40012D6")]
	[FieldOffset(Offset = "0x64")]
	private UIImage facebookIcon;

	[Token(Token = "0x40012D7")]
	[FieldOffset(Offset = "0x68")]
	private UIClickButton facebookButton;

	[Token(Token = "0x40012D8")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage twitterIcon;

	[Token(Token = "0x40012D9")]
	[FieldOffset(Offset = "0x70")]
	private UIClickButton twitterButton;

	[Token(Token = "0x40012DA")]
	[FieldOffset(Offset = "0x74")]
	private UIClickButton sponsorpayIcon;

	[Token(Token = "0x40012DB")]
	[FieldOffset(Offset = "0x78")]
	private UIClickButton sponsorpayButton;

	[Token(Token = "0x40012DC")]
	[FieldOffset(Offset = "0x7C")]
	private UIBlock m_block;

	[Token(Token = "0x40012DD")]
	[FieldOffset(Offset = "0x80")]
	public UIClickButton FreeMithril_RunBlade;

	[Token(Token = "0x40012DE")]
	[FieldOffset(Offset = "0x84")]
	private UIImage rushtext;

	[Token(Token = "0x600144C")]
	[Address(RVA = "0x3CFC68", Offset = "0x3CFC68", VA = "0x3CFC68")]
	public AdsUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600144D")]
	[Address(RVA = "0x3CFC88", Offset = "0x3CFC88", VA = "0x3CFC88")]
	public void Close()
	{
	}

	[Token(Token = "0x600144E")]
	[Address(RVA = "0x3CFD14", Offset = "0x3CFD14", VA = "0x3CFD14")]
	public void Create()
	{
	}

	[Token(Token = "0x600144F")]
	[Address(RVA = "0x3D0FC4", Offset = "0x3D0FC4", VA = "0x3D0FC4")]
	public void ShowDownloadIcon()
	{
	}

	[Token(Token = "0x6001450")]
	[Address(RVA = "0x3D0FC8", Offset = "0x3D0FC8", VA = "0x3D0FC8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001451")]
	[Address(RVA = "0x3D0FD0", Offset = "0x3D0FD0", VA = "0x3D0FD0", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001452")]
	[Address(RVA = "0x3D0FD8", Offset = "0x3D0FD8", VA = "0x3D0FD8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001453")]
	[Address(RVA = "0x3D1018", Offset = "0x3D1018", VA = "0x3D1018", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
