using System;

public class NetLoadingUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Click
	}

	public UIStateManager stateMgr;

	protected NetworkManager networkMgr;

	private UIBlock m_block;

	private UIImage m_loadImg;

	private UIImage m_loadLightImg;

	private float rotate;

	private DateTime m_time;

	private int timeout;

	private static byte DEFAULT_TIMEOUT_SECOND;

	private MessageBoxUI msgUI;

	public NetLoadingUI(UIStateManager stateMgr)
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public override void Update()
	{
	}

	public override void Hide()
	{
	}

	public void Show(int duration)
	{
	}

	public bool IsVisiableMessage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetMessage(int textIndex, byte flag, byte eventId)
	{
	}

	public override void Draw()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
