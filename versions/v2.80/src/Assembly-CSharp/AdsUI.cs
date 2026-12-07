using SponsorPay;

public class AdsUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Exit
	}

	public UIStateManager stateMgr;

	private UIImage shadowImg;

	private UIImage backBround;

	private UIClickButton tapJoyOfferWallButton;

	private UIClickButton sponsorpayIcon;

	private UIClickButton sponsorpayButton;

	private UIClickButton sponsorpayOfferWallIcon;

	private UIClickButton sponsorpayOfferWallButton;

	private string appId;

	private string userId;

	private string securityToken;

	private SponsorPayPlugin sponsorPayPlugin;

	private UIClickButton backBtn;

	private UIClickButton tapJoyIcon;

	private UIClickButton tapJoyButton;

	private UIClickButton flurryIcon;

	private UIClickButton flurryButton;

	private UIClickButton adcolonyIcon;

	private UIClickButton adcolonyButton;

	private UIImage facebookIcon;

	private UIClickButton facebookButton;

	private UIImage twitterIcon;

	private UIClickButton twitterButton;

	private UIClickButton nativeXIcon;

	private UIClickButton nativeXButton;

	private UIBlock m_block;

	public UIClickButton FreeMithril_RunBlade;

	private UIImage rushtext;

	public AdsUI(UIStateManager stateMgr)
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public void ShowDownloadIcon()
	{
	}

	public override void Draw()
	{
	}

	public override void Update()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
