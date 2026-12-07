using Il2CppDummyDll;

[Token(Token = "0x0")]
public class OptionsInGameUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 2;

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
	[FieldOffset(Offset = "0x14")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private FrUIText BGMTitle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private FrUIText SFXTitle;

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
	private int ENERGY_BEGIN_WIDTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private int ENERGY_END_WIDTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte FRAME_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte FRAME_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIClickButton backBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] BACK_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] BACK_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UISliderSwitch music;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UISliderSwitch sound;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte TYPE_SOUND;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	private static byte TYPE_CONTROLS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	private static byte TYPE_ADVANCED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private bool bPlayMusic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x45")]
	private bool bPlaySound;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private float musicVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private float soundVolume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] DECORATE_ICONS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIImage decorateImg;

	[Token(Token = "0x1540")]
	[Address(RVA = "0x1F6864", Offset = "0x1F6864", VA = "0x1FA864")]
	public OptionsInGameUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1542")]
	[Address(RVA = "0x1F69D4", Offset = "0x1F69D4", VA = "0x1FA9D4", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x1543")]
	[Address(RVA = "0x1F6A84", Offset = "0x1F6A84", VA = "0x1FAA84", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x1544")]
	[Address(RVA = "0x1F6B80", Offset = "0x1F6B80", VA = "0x1FAB80")]
	public void Create()
	{
	}

	[Token(Token = "0x1545")]
	[Address(RVA = "0x1F7798", Offset = "0x1F7798", VA = "0x1FB798")]
	public void InitSound()
	{
	}

	[Token(Token = "0x1546")]
	[Address(RVA = "0x1F75B8", Offset = "0x1F75B8", VA = "0x1FB5B8")]
	public void InitMusic()
	{
	}

	[Token(Token = "0x1547")]
	[Address(RVA = "0x1F7978", Offset = "0x1F7978", VA = "0x1FB978", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x1548")]
	[Address(RVA = "0x1F7A84", Offset = "0x1F7A84", VA = "0x1FBA84", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
