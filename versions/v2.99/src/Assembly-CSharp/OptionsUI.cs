using Il2CppDummyDll;

[Token(Token = "0x2000364")]
public class OptionsUI : IUIHandle, UIHandler
{
	[Token(Token = "0x40014BE")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40014BF")]
	[FieldOffset(Offset = "0xC")]
	private UserState userState;

	[Token(Token = "0x40014C0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x40014C1")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x40014C2")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x40014C3")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x40014C4")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x40014C5")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x40014C6")]
	[FieldOffset(Offset = "0x18")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x40014C7")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage optionImg;

	[Token(Token = "0x40014C8")]
	[FieldOffset(Offset = "0x20")]
	private UIImage frameBGImg;

	[Token(Token = "0x40014C9")]
	[FieldOffset(Offset = "0x24")]
	private UIImage frameImg;

	[Token(Token = "0x40014CA")]
	[FieldOffset(Offset = "0x28")]
	private UISliderCustomize musicVolumeSlider;

	[Token(Token = "0x40014CB")]
	[FieldOffset(Offset = "0x2C")]
	private UISliderCustomize soundVolumeSlider;

	[Token(Token = "0x40014CC")]
	[FieldOffset(Offset = "0x30")]
	private UISliderCustomize sensitivitySlider;

	[Token(Token = "0x40014CD")]
	[FieldOffset(Offset = "0x34")]
	private int ENERGY_BEGIN_WIDTH;

	[Token(Token = "0x40014CE")]
	[FieldOffset(Offset = "0x38")]
	private int ENERGY_END_WIDTH;

	[Token(Token = "0x40014CF")]
	[FieldOffset(Offset = "0x4")]
	private static byte FRAME_BEGIN_IMG;

	[Token(Token = "0x40014D0")]
	[FieldOffset(Offset = "0x5")]
	private static byte FRAME_COUNT_IMG;

	[Token(Token = "0x40014D1")]
	[FieldOffset(Offset = "0x3C")]
	private UIClickButton[] categoryBtn;

	[Token(Token = "0x40014D2")]
	[FieldOffset(Offset = "0x40")]
	private UIImage selectCategoryImg;

	[Token(Token = "0x40014D3")]
	[FieldOffset(Offset = "0x44")]
	private FrUIText BGMTitle;

	[Token(Token = "0x40014D4")]
	[FieldOffset(Offset = "0x48")]
	private FrUIText SFXTitle;

	[Token(Token = "0x40014D5")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText ConTitle;

	[Token(Token = "0x40014D6")]
	[FieldOffset(Offset = "0x50")]
	private FrUIText BladePadTitle;

	[Token(Token = "0x40014D7")]
	[FieldOffset(Offset = "0x54")]
	private FrUIText UDIDText;

	[Token(Token = "0x40014D8")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x40014D9")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x40014DA")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x40014DB")]
	[FieldOffset(Offset = "0x5C")]
	private byte curType;

	[Token(Token = "0x40014DC")]
	[FieldOffset(Offset = "0x60")]
	private UISliderSwitch music;

	[Token(Token = "0x40014DD")]
	[FieldOffset(Offset = "0x64")]
	private UISliderSwitch sound;

	[Token(Token = "0x40014DE")]
	[FieldOffset(Offset = "0x68")]
	private UISliderSwitch bladepad;

	[Token(Token = "0x40014DF")]
	private const byte TYPE_SOUND = 0;

	[Token(Token = "0x40014E0")]
	private const byte TYPE_CONTROLS = 1;

	[Token(Token = "0x40014E1")]
	private const byte TYPE_ADVANCED = 2;

	[Token(Token = "0x40014E2")]
	[FieldOffset(Offset = "0x6C")]
	private bool bPlayMusic;

	[Token(Token = "0x40014E3")]
	[FieldOffset(Offset = "0x6D")]
	private bool bPlaySound;

	[Token(Token = "0x40014E4")]
	[FieldOffset(Offset = "0x6E")]
	private bool bBladePade;

	[Token(Token = "0x40014E5")]
	[FieldOffset(Offset = "0x70")]
	private float musicVolume;

	[Token(Token = "0x40014E6")]
	[FieldOffset(Offset = "0x74")]
	private float soundVolume;

	[Token(Token = "0x40014E7")]
	[FieldOffset(Offset = "0x78")]
	private byte sensitivity;

	[Token(Token = "0x40014E8")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] categorySound;

	[Token(Token = "0x40014E9")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] categoryControl;

	[Token(Token = "0x40014EA")]
	[FieldOffset(Offset = "0x18")]
	private static byte[] DECORATE_ICONS;

	[Token(Token = "0x40014EB")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage decorateImg;

	[Token(Token = "0x6001539")]
	[Address(RVA = "0x2EE3C4", Offset = "0x2EE3C4", VA = "0x2EE3C4")]
	public OptionsUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600153A")]
	[Address(RVA = "0x2EE41C", Offset = "0x2EE41C", VA = "0x2EE41C", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x600153B")]
	[Address(RVA = "0x2EE558", Offset = "0x2EE558", VA = "0x2EE558", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x600153C")]
	[Address(RVA = "0x2EE5C0", Offset = "0x2EE5C0", VA = "0x2EE5C0")]
	public void Create()
	{
	}

	[Token(Token = "0x600153D")]
	[Address(RVA = "0x2F0878", Offset = "0x2F0878", VA = "0x2F0878")]
	private void SetEnableForSoundPanel(bool enable)
	{
	}

	[Token(Token = "0x600153E")]
	[Address(RVA = "0x2F0A5C", Offset = "0x2F0A5C", VA = "0x2F0A5C")]
	private void SetEnableForControlPanel(bool enable)
	{
	}

	[Token(Token = "0x600153F")]
	[Address(RVA = "0x2F04A8", Offset = "0x2F04A8", VA = "0x2F04A8")]
	public void InitSound()
	{
	}

	[Token(Token = "0x6001540")]
	[Address(RVA = "0x2F0178", Offset = "0x2F0178", VA = "0x2F0178")]
	public void InitMusic()
	{
	}

	[Token(Token = "0x6001541")]
	[Address(RVA = "0x2F0AE8", Offset = "0x2F0AE8", VA = "0x2F0AE8")]
	public void InitBladePad()
	{
	}

	[Token(Token = "0x6001542")]
	[Address(RVA = "0x2F07D8", Offset = "0x2F07D8", VA = "0x2F07D8")]
	public void SetOption(byte type)
	{
	}

	[Token(Token = "0x6001543")]
	[Address(RVA = "0x2F0AEC", Offset = "0x2F0AEC", VA = "0x2F0AEC", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001544")]
	[Address(RVA = "0x2F0CE4", Offset = "0x2F0CE4", VA = "0x2F0CE4", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
