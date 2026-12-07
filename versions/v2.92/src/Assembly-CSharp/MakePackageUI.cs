public class MakePackageUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	private const int MAX_PROPERTY_COUNT = 4;

	public UIStateManager stateMgr;

	protected UserState userState;

	private static byte[] BG_IMG;

	private static byte BRIEF_BACKGROUND_BEGIN_IMG;

	private static byte BRIEF_BACKGROUND_COUNT_IMG;

	private NavigationBarUI navigationBar;

	private NavigationMenuUI navigationMenu;

	private UIImage makePackageImg;

	private UIImage briefBGImg;

	private UIImage briefImg;

	private UIDragGrid gridPackage;

	private UISliderStorage swapStorage;

	public UIImage cursorImg;

	private UIImage[] tagNavImg;

	private UIImage selectTagNavImg;

	public byte state;

	private int[] m_bagPosition;

	private byte[,] m_storagePosition;

	private FrUIText mTitleText;

	private FrUIText mLevelText;

	private FrUIText[] mPropertiesTexts;

	private UIImage mGunIcon;

	private FrUIText mPropText;

	private UIImage[,] mLevelIcon;

	private UIDialog mDescription;

	private bool mNeedUpdateDescrition;

	private int setectedIndex;

	private string[] mWeaponDescriptions;

	private string[] mPropsDescriptions;

	private MessageBoxUI msgUI;

	public MakePackageUI(UIStateManager stateMgr)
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

	public UIImage CreateImg(int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetUIPackage()
	{
	}

	public void SetPackageTexture(int index, int val)
	{
	}

	public void ResetUIStorage()
	{
	}

	public void SetStorageNum(int index, int val)
	{
	}

	public void SetStorageTexture(int index, int val)
	{
	}

	private void SetCursorTexture(int val)
	{
	}

	public void CreateClone()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetStorageIDAvailable(int startID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetStorageIDExist(int propID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool Verify(int bagIndex, int storageIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSelectForStorage(int id)
	{
	}

	public void SetSelectForPack(int id)
	{
	}

	private void UpdateDescription()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
