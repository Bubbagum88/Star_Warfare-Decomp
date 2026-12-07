using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MakePackageUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	private const int MAX_PROPERTY_COUNT = 4;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte BRIEF_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5")]
	private static byte BRIEF_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIImage makePackageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage briefBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UIImage briefImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIDragGrid gridPackage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private UISliderStorage swapStorage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public UIImage cursorImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UIImage[] tagNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIImage selectTagNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private int[] m_bagPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private byte[,] m_storagePosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private FrUIText mTitleText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private FrUIText mLevelText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText[] mPropertiesTexts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIImage mGunIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private FrUIText mPropText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage[,] mLevelIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIDialog mDescription;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private bool mNeedUpdateDescrition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private int setectedIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private string[] mWeaponDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private string[] mPropsDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x14DF")]
	[Address(RVA = "0x1E7C78", Offset = "0x1E7C78", VA = "0x1EBC78")]
	public MakePackageUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x14E1")]
	[Address(RVA = "0x1E7D38", Offset = "0x1E7D38", VA = "0x1EBD38", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x14E2")]
	[Address(RVA = "0x1E7DF8", Offset = "0x1E7DF8", VA = "0x1EBDF8", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x14E3")]
	[Address(RVA = "0x1E7E30", Offset = "0x1E7E30", VA = "0x1EBE30")]
	public void Create()
	{
	}

	[Token(Token = "0x14E4")]
	[Address(RVA = "0x1E94B4", Offset = "0x1E94B4", VA = "0x1ED4B4")]
	public UIImage CreateImg(int index)
	{
		return null;
	}

	[Token(Token = "0x14E5")]
	[Address(RVA = "0x1E90D0", Offset = "0x1E90D0", VA = "0x1ED0D0")]
	public void ResetUIPackage()
	{
	}

	[Token(Token = "0x14E6")]
	[Address(RVA = "0x1E9564", Offset = "0x1E9564", VA = "0x1ED564")]
	public void SetPackageTexture(int index, int val)
	{
	}

	[Token(Token = "0x14E7")]
	[Address(RVA = "0x1E9204", Offset = "0x1E9204", VA = "0x1ED204")]
	public void ResetUIStorage()
	{
	}

	[Token(Token = "0x14E8")]
	[Address(RVA = "0x1E9604", Offset = "0x1E9604", VA = "0x1ED604")]
	public void SetStorageNum(int index, int val)
	{
	}

	[Token(Token = "0x14E9")]
	[Address(RVA = "0x1E9814", Offset = "0x1E9814", VA = "0x1ED814")]
	public void SetStorageTexture(int index, int val)
	{
	}

	[Token(Token = "0x14EA")]
	[Address(RVA = "0x1E9910", Offset = "0x1E9910", VA = "0x1ED910")]
	private void SetCursorTexture(int val)
	{
	}

	[Token(Token = "0x14EB")]
	[Address(RVA = "0x1E90AC", Offset = "0x1E90AC", VA = "0x1ED0AC")]
	public void CreateClone()
	{
	}

	[Token(Token = "0x14EC")]
	[Address(RVA = "0x1E997C", Offset = "0x1E997C", VA = "0x1ED97C", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x14ED")]
	[Address(RVA = "0x1EB1C0", Offset = "0x1EB1C0", VA = "0x1EF1C0")]
	public int GetStorageIDAvailable(int startID)
	{
		return default;
	}

	[Token(Token = "0x14EE")]
	[Address(RVA = "0x1EB220", Offset = "0x1EB220", VA = "0x1EF220")]
	public int GetStorageIDExist(int propID)
	{
		return default;
	}

	[Token(Token = "0x14EF")]
	[Address(RVA = "0x1EB270", Offset = "0x1EB270", VA = "0x1EF270")]
	public bool Verify(int bagIndex, int storageIndex)
	{
		return default;
	}

	[Token(Token = "0x14F0")]
	[Address(RVA = "0x1EB34C", Offset = "0x1EB34C", VA = "0x1EF34C")]
	public void SetSelectForStorage(int id)
	{
	}

	[Token(Token = "0x14F1")]
	[Address(RVA = "0x1EB394", Offset = "0x1EB394", VA = "0x1EF394")]
	public void SetSelectForPack(int id)
	{
	}

	[Token(Token = "0x14F2")]
	[Address(RVA = "0x1E9AE4", Offset = "0x1E9AE4", VA = "0x1EDAE4")]
	private void UpdateDescription()
	{
	}

	[Token(Token = "0x14F3")]
	[Address(RVA = "0x1EB430", Offset = "0x1EB430", VA = "0x1EF430", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
