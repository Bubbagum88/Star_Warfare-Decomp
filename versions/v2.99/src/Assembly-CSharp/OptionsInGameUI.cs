using Il2CppDummyDll;

[Token(Token = "0x2000363")]
public class OptionsInGameUI : IUIHandle, UIHandler
{
	[Token(Token = "0x400149F")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40014A0")]
	[FieldOffset(Offset = "0xC")]
	private UserState userState;

	[Token(Token = "0x40014A1")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x40014A2")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x40014A3")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x40014A4")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x40014A5")]
	[FieldOffset(Offset = "0x14")]
	private UIImage shadowImg;

	[Token(Token = "0x40014A6")]
	[FieldOffset(Offset = "0x18")]
	private FrUIText BGMTitle;

	[Token(Token = "0x40014A7")]
	[FieldOffset(Offset = "0x1C")]
	private FrUIText SFXTitle;

	[Token(Token = "0x40014A8")]
	[FieldOffset(Offset = "0x20")]
	private UIImage frameBGImg;

	[Token(Token = "0x40014A9")]
	[FieldOffset(Offset = "0x24")]
	private UIImage frameImg;

	[Token(Token = "0x40014AA")]
	[FieldOffset(Offset = "0x28")]
	private UISliderCustomize musicVolumeSlider;

	[Token(Token = "0x40014AB")]
	[FieldOffset(Offset = "0x2C")]
	private UISliderCustomize soundVolumeSlider;

	[Token(Token = "0x40014AC")]
	[FieldOffset(Offset = "0x30")]
	private int ENERGY_BEGIN_WIDTH;

	[Token(Token = "0x40014AD")]
	[FieldOffset(Offset = "0x34")]
	private int ENERGY_END_WIDTH;

	[Token(Token = "0x40014AE")]
	[FieldOffset(Offset = "0x0")]
	private static byte FRAME_BEGIN_IMG;

	[Token(Token = "0x40014AF")]
	[FieldOffset(Offset = "0x1")]
	private static byte FRAME_COUNT_IMG;

	[Token(Token = "0x40014B0")]
	[FieldOffset(Offset = "0x38")]
	private UIClickButton backBtn;

	[Token(Token = "0x40014B1")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] BACK_NORMAL;

	[Token(Token = "0x40014B2")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] BACK_PRESSED;

	[Token(Token = "0x40014B3")]
	[FieldOffset(Offset = "0x3C")]
	private UISliderSwitch music;

	[Token(Token = "0x40014B4")]
	[FieldOffset(Offset = "0x40")]
	private UISliderSwitch sound;

	[Token(Token = "0x40014B5")]
	[FieldOffset(Offset = "0xC")]
	private static byte TYPE_SOUND;

	[Token(Token = "0x40014B6")]
	[FieldOffset(Offset = "0xD")]
	private static byte TYPE_CONTROLS;

	[Token(Token = "0x40014B7")]
	[FieldOffset(Offset = "0xE")]
	private static byte TYPE_ADVANCED;

	[Token(Token = "0x40014B8")]
	[FieldOffset(Offset = "0x44")]
	private bool bPlayMusic;

	[Token(Token = "0x40014B9")]
	[FieldOffset(Offset = "0x45")]
	private bool bPlaySound;

	[Token(Token = "0x40014BA")]
	[FieldOffset(Offset = "0x48")]
	private float musicVolume;

	[Token(Token = "0x40014BB")]
	[FieldOffset(Offset = "0x4C")]
	private float soundVolume;

	[Token(Token = "0x40014BC")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] DECORATE_ICONS;

	[Token(Token = "0x40014BD")]
	[FieldOffset(Offset = "0x50")]
	private UIImage decorateImg;

	[Token(Token = "0x6001530")]
	[Address(RVA = "0x2EBB98", Offset = "0x2EBB98", VA = "0x2EBB98")]
	public OptionsInGameUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001531")]
	[Address(RVA = "0x2EBBEC", Offset = "0x2EBBEC", VA = "0x2EBBEC", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6001532")]
	[Address(RVA = "0x2EBD38", Offset = "0x2EBD38", VA = "0x2EBD38", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x6001533")]
	[Address(RVA = "0x2EBFB0", Offset = "0x2EBFB0", VA = "0x2EBFB0")]
	public void Create()
	{
	}

	[Token(Token = "0x6001534")]
	[Address(RVA = "0x2ED994", Offset = "0x2ED994", VA = "0x2ED994")]
	public void InitSound()
	{
	}

	[Token(Token = "0x6001535")]
	[Address(RVA = "0x2ED630", Offset = "0x2ED630", VA = "0x2ED630")]
	public void InitMusic()
	{
	}

	[Token(Token = "0x6001536")]
	[Address(RVA = "0x2EDCF8", Offset = "0x2EDCF8", VA = "0x2EDCF8", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001537")]
	[Address(RVA = "0x2EDEDC", Offset = "0x2EDEDC", VA = "0x2EDEDC", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
