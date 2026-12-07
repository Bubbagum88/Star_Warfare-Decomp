public class PasswordUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Confirm,
		Back
	}

	public UIStateManager stateMgr;

	public static byte PASSWORD_BEGIN_IMG;

	public static byte PASSWORD_COUNT_IMG;

	private UIBlock m_block;

	private UIImage shadowImg;

	private UIImage passwordBoxBGImg;

	private UIImage passwordBoxImg;

	private UITextButton backTxtBtn;

	private UITextButton confirmTxtBtn;

	private FrUIText passwordTxt;

	private UIImage passwordBGImg;

	private UIImage warningImg;

	private static byte[] PASSWORD_BACKGROUND;

	private UISliderNum[] passwordNum;

	private UIImage[] passwordMaskImg;

	private bool bError;

	public PasswordUI(UIStateManager stateMgr)
	{
	}

	public void Create()
	{
	}

	public void Init()
	{
	}

	public new void Clear()
	{
	}

	public void ShowErrorMsg()
	{
	}

	public bool Verify(short roomPassword)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private short PasswordToShort()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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
