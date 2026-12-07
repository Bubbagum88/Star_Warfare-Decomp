using System.Collections.Generic;

public class NetStatisticsUIBase : UIHandler, IUIHandle
{
	protected const byte STATE_INIT = 0;

	protected const byte STATE_CREATE = 1;

	protected const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	protected Player player;

	protected UserState userState;

	protected NavigationBarUI navigationBar;

	protected UIImage statisticsImg;

	protected UIImage statisticsBGImg;

	protected UIImage shadowImg;

	protected static byte[] SKIP_NORMAL;

	protected static byte[] SKIP_PRESSED;

	protected static byte[] CONT_NORMAL;

	protected static byte[] CONT_PRESSED;

	protected static byte[] CONT_DISABLED;

	private static byte STATISTICS_BEGIN_IMG;

	private static byte STATISTICS_COUNT_IMG;

	protected UIClickButton skipBtn;

	protected UIClickButton continueBtn;

	protected byte state;

	protected MessageBoxUI msgUI;

	protected List<Player> players;

	protected UIClickButton twitterImg;

	protected UIClickButton facebookImg;

	protected UIImage ipadImg;

	public NetStatisticsUIBase(UIStateManager stateMgr)
	{
	}

	public virtual void Init()
	{
	}

	public virtual void Close()
	{
	}

	public virtual void Create()
	{
	}

	public virtual bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ShowMsgTwitterPosted()
	{
	}

	public void ShowMsgFacebookPosted()
	{
	}

	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
