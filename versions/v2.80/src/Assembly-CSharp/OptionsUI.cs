public class OptionsUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	private const byte TYPE_SOUND = 0;

	private const byte TYPE_CONTROLS = 1;

	private const byte TYPE_ADVANCED = 2;

	public UIStateManager stateMgr;

	private UserState userState;

	private byte state;

	public static byte[] BG_IMG;

	private NavigationBarUI navigationBar;

	private NavigationMenuUI navigationMenu;

	private UIImage optionImg;

	private UIImage frameBGImg;

	private UIImage frameImg;

	private UISliderCustomize musicVolumeSlider;

	private UISliderCustomize soundVolumeSlider;

	private UISliderCustomize sensitivitySlider;

	private int ENERGY_BEGIN_WIDTH;

	private int ENERGY_END_WIDTH;

	private static byte FRAME_BEGIN_IMG;

	private static byte FRAME_COUNT_IMG;

	private UIClickButton[] categoryBtn;

	private UIImage selectCategoryImg;

	private FrUIText BGMTitle;

	private FrUIText SFXTitle;

	private FrUIText ConTitle;

	private FrUIText BladePadTitle;

	private FrUIText UDIDText;

	private UIClickButton confirmBtn;

	private static byte[] CONFIRM_NORMAL;

	private static byte[] CONFIRM_PRESSED;

	private byte curType;

	private UISliderSwitch music;

	private UISliderSwitch sound;

	private UISliderSwitch bladepad;

	private bool bPlayMusic;

	private bool bPlaySound;

	private bool bBladePade;

	private float musicVolume;

	private float soundVolume;

	private byte sensitivity;

	private static byte[] categorySound;

	private static byte[] categoryControl;

	private static byte[] DECORATE_ICONS;

	private UIImage decorateImg;

	public OptionsUI(UIStateManager stateMgr)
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

	private void SetEnableForSoundPanel(bool enable)
	{
	}

	private void SetEnableForControlPanel(bool enable)
	{
	}

	public void InitSound()
	{
	}

	public void InitMusic()
	{
	}

	public void InitBladePad()
	{
	}

	public void SetOption(byte type)
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
