public class PauseUI : UIHandler, IUIHandle, IUIPause
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	protected NetworkManager networkMgr;

	private byte state;

	private MessageBoxUI msgUI;

	public PauseUI(UIStateManager stateMgr)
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

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void QuitGame()
	{
	}
}
