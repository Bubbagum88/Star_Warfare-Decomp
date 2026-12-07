using System.Collections.Generic;

public class PropsStoreUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	private UserState userState;

	private byte state;

	public static byte[] BG_IMG;

	private NavigationBarUI navigationBar;

	private NavigationMenuUI navigationMenu;

	private UIImage propsStoreImg;

	private UITextButton[] categoryTxtBtn;

	private UIImage selectCategoryImg;

	private List<List<UIImage>> pageNavImg;

	private UIImage selectPropsPageImg;

	private UISliderProps swapProps;

	private byte curType;

	private string[] mPropsDescriptions;

	private MessageBoxUI msgUI;

	private IAPUI iapUI;

	public PropsStoreUI(UIStateManager stateMgr)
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

	public void SetProps(byte type)
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Item GetItem(int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
