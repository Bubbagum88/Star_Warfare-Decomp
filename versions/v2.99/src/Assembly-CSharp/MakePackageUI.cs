using Il2CppDummyDll;

[Token(Token = "0x2000358")]
public class MakePackageUI : IUIHandle, UIHandler
{
	[Token(Token = "0x40013CD")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40013CE")]
	[FieldOffset(Offset = "0xC")]
	protected UserState userState;

	[Token(Token = "0x40013CF")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x40013D0")]
	[FieldOffset(Offset = "0x4")]
	private static byte BRIEF_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x40013D1")]
	[FieldOffset(Offset = "0x5")]
	private static byte BRIEF_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x40013D2")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x40013D3")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x40013D4")]
	[FieldOffset(Offset = "0x18")]
	private UIImage makePackageImg;

	[Token(Token = "0x40013D5")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage briefBGImg;

	[Token(Token = "0x40013D6")]
	[FieldOffset(Offset = "0x20")]
	private UIImage briefImg;

	[Token(Token = "0x40013D7")]
	[FieldOffset(Offset = "0x24")]
	private UIDragGrid gridPackage;

	[Token(Token = "0x40013D8")]
	[FieldOffset(Offset = "0x28")]
	private UISliderStorage swapStorage;

	[Token(Token = "0x40013D9")]
	[FieldOffset(Offset = "0x2C")]
	public UIImage cursorImg;

	[Token(Token = "0x40013DA")]
	[FieldOffset(Offset = "0x30")]
	private UIImage[] tagNavImg;

	[Token(Token = "0x40013DB")]
	[FieldOffset(Offset = "0x34")]
	private UIImage selectTagNavImg;

	[Token(Token = "0x40013DC")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x40013DD")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x40013DE")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x40013DF")]
	[FieldOffset(Offset = "0x38")]
	public byte state;

	[Token(Token = "0x40013E0")]
	[FieldOffset(Offset = "0x3C")]
	private int[] m_bagPosition;

	[Token(Token = "0x40013E1")]
	[FieldOffset(Offset = "0x40")]
	private byte[,] m_storagePosition;

	[Token(Token = "0x40013E2")]
	private const int MAX_PROPERTY_COUNT = 4;

	[Token(Token = "0x40013E3")]
	[FieldOffset(Offset = "0x44")]
	private FrUIText mTitleText;

	[Token(Token = "0x40013E4")]
	[FieldOffset(Offset = "0x48")]
	private FrUIText mLevelText;

	[Token(Token = "0x40013E5")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText[] mPropertiesTexts;

	[Token(Token = "0x40013E6")]
	[FieldOffset(Offset = "0x50")]
	private UIImage mGunIcon;

	[Token(Token = "0x40013E7")]
	[FieldOffset(Offset = "0x54")]
	private FrUIText mPropText;

	[Token(Token = "0x40013E8")]
	[FieldOffset(Offset = "0x58")]
	private UIImage[,] mLevelIcon;

	[Token(Token = "0x40013E9")]
	[FieldOffset(Offset = "0x5C")]
	private UIDialog mDescription;

	[Token(Token = "0x40013EA")]
	[FieldOffset(Offset = "0x60")]
	private bool mNeedUpdateDescrition;

	[Token(Token = "0x40013EB")]
	[FieldOffset(Offset = "0x64")]
	private int setectedIndex;

	[Token(Token = "0x40013EC")]
	[FieldOffset(Offset = "0x68")]
	private string[] mWeaponDescriptions;

	[Token(Token = "0x40013ED")]
	[FieldOffset(Offset = "0x6C")]
	private string[] mPropsDescriptions;

	[Token(Token = "0x40013EE")]
	[FieldOffset(Offset = "0x70")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x60014CE")]
	[Address(RVA = "0x2845C4", Offset = "0x2845C4", VA = "0x2845C4")]
	public MakePackageUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60014CF")]
	[Address(RVA = "0x284600", Offset = "0x284600", VA = "0x284600", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x60014D0")]
	[Address(RVA = "0x2847A4", Offset = "0x2847A4", VA = "0x2847A4", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x60014D1")]
	[Address(RVA = "0x284818", Offset = "0x284818", VA = "0x284818")]
	public void Create()
	{
	}

	[Token(Token = "0x60014D2")]
	[Address(RVA = "0x286B80", Offset = "0x286B80", VA = "0x286B80")]
	public UIImage CreateImg(int index)
	{
		return null;
	}

	[Token(Token = "0x60014D3")]
	[Address(RVA = "0x28644C", Offset = "0x28644C", VA = "0x28644C")]
	public void ResetUIPackage()
	{
	}

	[Token(Token = "0x60014D4")]
	[Address(RVA = "0x286CC8", Offset = "0x286CC8", VA = "0x286CC8")]
	public void SetPackageTexture(int index, int val)
	{
	}

	[Token(Token = "0x60014D5")]
	[Address(RVA = "0x286654", Offset = "0x286654", VA = "0x286654")]
	public void ResetUIStorage()
	{
	}

	[Token(Token = "0x60014D6")]
	[Address(RVA = "0x286DE0", Offset = "0x286DE0", VA = "0x286DE0")]
	public void SetStorageNum(int index, int val)
	{
	}

	[Token(Token = "0x60014D7")]
	[Address(RVA = "0x28715C", Offset = "0x28715C", VA = "0x28715C")]
	public void SetStorageTexture(int index, int val)
	{
	}

	[Token(Token = "0x60014D8")]
	[Address(RVA = "0x287350", Offset = "0x287350", VA = "0x287350")]
	private void SetCursorTexture(int val)
	{
	}

	[Token(Token = "0x60014D9")]
	[Address(RVA = "0x2863FC", Offset = "0x2863FC", VA = "0x2863FC")]
	public void CreateClone()
	{
	}

	[Token(Token = "0x60014DA")]
	[Address(RVA = "0x28743C", Offset = "0x28743C", VA = "0x28743C", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x60014DB")]
	[Address(RVA = "0x289304", Offset = "0x289304", VA = "0x289304")]
	public int GetStorageIDAvailable(int startID)
	{
		return default;
	}

	[Token(Token = "0x60014DC")]
	[Address(RVA = "0x2893D8", Offset = "0x2893D8", VA = "0x2893D8")]
	public int GetStorageIDExist(int propID)
	{
		return default;
	}

	[Token(Token = "0x60014DD")]
	[Address(RVA = "0x28948C", Offset = "0x28948C", VA = "0x28948C")]
	public bool Verify(int bagIndex, int storageIndex)
	{
		return default;
	}

	[Token(Token = "0x60014DE")]
	[Address(RVA = "0x289678", Offset = "0x289678", VA = "0x289678")]
	public void SetSelectForStorage(int id)
	{
	}

	[Token(Token = "0x60014DF")]
	[Address(RVA = "0x28970C", Offset = "0x28970C", VA = "0x28970C")]
	public void SetSelectForPack(int id)
	{
	}

	[Token(Token = "0x60014E0")]
	[Address(RVA = "0x287680", Offset = "0x287680", VA = "0x287680")]
	private void UpdateDescription()
	{
	}

	[Token(Token = "0x60014E1")]
	[Address(RVA = "0x2898A0", Offset = "0x2898A0", VA = "0x2898A0", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
