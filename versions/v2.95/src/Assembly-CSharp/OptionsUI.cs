using Il2CppDummyDll;

[Token(Token = "0x0")]
public class OptionsUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	private const byte TYPE_SOUND = 0;

	[Token(Token = "0x0")]
	private const byte TYPE_CONTROLS = 1;

	[Token(Token = "0x0")]
	private const byte TYPE_ADVANCED = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage optionImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UIImage frameBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIImage frameImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private UISliderCustomize musicVolumeSlider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UISliderCustomize soundVolumeSlider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UISliderCustomize sensitivitySlider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private int ENERGY_BEGIN_WIDTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private int ENERGY_END_WIDTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte FRAME_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5")]
	private static byte FRAME_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UIClickButton[] categoryBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIImage selectCategoryImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private FrUIText BGMTitle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private FrUIText SFXTitle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText ConTitle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private FrUIText BladePadTitle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private FrUIText UDIDText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private byte curType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UISliderSwitch music;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UISliderSwitch sound;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UISliderSwitch bladepad;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private bool bPlayMusic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6D")]
	private bool bPlaySound;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6E")]
	private bool bBladePade;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private float musicVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private float soundVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private byte sensitivity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] categorySound;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] categoryControl;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private static byte[] DECORATE_ICONS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage decorateImg;

	[Token(Token = "0x1549")]
	[Address(RVA = "0x1F7C40", Offset = "0x1F7C40", VA = "0x1FBC40")]
	public OptionsUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x154B")]
	[Address(RVA = "0x1F7E54", Offset = "0x1F7E54", VA = "0x1FBE54", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x154C")]
	[Address(RVA = "0x1F7EFC", Offset = "0x1F7EFC", VA = "0x1FBEFC", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x154D")]
	[Address(RVA = "0x1F7F30", Offset = "0x1F7F30", VA = "0x1FBF30")]
	public void Create()
	{
	}

	[Token(Token = "0x154E")]
	[Address(RVA = "0x1F93AC", Offset = "0x1F93AC", VA = "0x1FD3AC")]
	private void SetEnableForSoundPanel(bool enable)
	{
	}

	[Token(Token = "0x154F")]
	[Address(RVA = "0x1F94B0", Offset = "0x1F94B0", VA = "0x1FD4B0")]
	private void SetEnableForControlPanel(bool enable)
	{
	}

	[Token(Token = "0x1550")]
	[Address(RVA = "0x1F9184", Offset = "0x1F9184", VA = "0x1FD184")]
	public void InitSound()
	{
	}

	[Token(Token = "0x1551")]
	[Address(RVA = "0x1F8FC0", Offset = "0x1F8FC0", VA = "0x1FCFC0")]
	public void InitMusic()
	{
	}

	[Token(Token = "0x1552")]
	[Address(RVA = "0x1F94FC", Offset = "0x1F94FC", VA = "0x1FD4FC")]
	public void InitBladePad()
	{
	}

	[Token(Token = "0x1553")]
	[Address(RVA = "0x1F9348", Offset = "0x1F9348", VA = "0x1FD348")]
	public void SetOption(byte type)
	{
	}

	[Token(Token = "0x1554")]
	[Address(RVA = "0x1F96C0", Offset = "0x1F96C0", VA = "0x1FD6C0", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x1555")]
	[Address(RVA = "0x1F97DC", Offset = "0x1F97DC", VA = "0x1FD7DC", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
