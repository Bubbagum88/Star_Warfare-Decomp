public class LoadingUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	protected NetworkManager networkMgr;

	private byte state;

	private UIImage shadowImg;

	private UIImage loadImg;

	private UIImage loadLightImg;

	private float rotate;

	private FrUIText tipsTxt;

	private FadeAnimationScript fade;

	private UIImage topLineImg;

	private UIImage bottomLineImg;

	public LoadingUI(UIStateManager stateMgr)
	{
	}

	public void Init()
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool FadeOutComplete()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void FadeOutBlack()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
