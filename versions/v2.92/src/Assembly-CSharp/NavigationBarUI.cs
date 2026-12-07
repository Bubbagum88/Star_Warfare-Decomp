public class NavigationBarUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Back
	}

	public UIStateManager stateMgr;

	private static byte[] BG_IMG;

	private static byte[] TITLE_IMG;

	private UIImage navigationBarImg;

	private UITextButton backTxtBtn;

	private UIImage titleImg;

	private FrUIText titleTxt;

	private UIImage cashImg;

	private UIImage energyImg;

	private UIImage mithrilImg;

	private UINumeric energyNum;

	private UINumeric mithrilNum;

	private UINumeric cashNum;

	private int cash;

	private int energy;

	private int mithril;

	public NavigationBarUI(UIStateManager stateMgr)
	{
	}

	public void Create()
	{
	}

	public override void Update()
	{
	}

	public void SetTitle(string strTitle)
	{
	}

	public void SetDisabledForBackBtn()
	{
	}

	public override void Draw()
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
