public class OptionsInGameUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	private UserState userState;

	private byte state;

	private UIImage shadowImg;

	private FrUIText BGMTitle;

	private FrUIText SFXTitle;

	private UIImage frameBGImg;

	private UIImage frameImg;

	private UISliderCustomize musicVolumeSlider;

	private UISliderCustomize soundVolumeSlider;

	private int ENERGY_BEGIN_WIDTH;

	private int ENERGY_END_WIDTH;

	private static byte FRAME_BEGIN_IMG;

	private static byte FRAME_COUNT_IMG;

	private UIClickButton backBtn;

	private static byte[] BACK_NORMAL;

	private static byte[] BACK_PRESSED;

	private UISliderSwitch music;

	private UISliderSwitch sound;

	private static byte TYPE_SOUND;

	private static byte TYPE_CONTROLS;

	private static byte TYPE_ADVANCED;

	private bool bPlayMusic;

	private bool bPlaySound;

	private float musicVolume;

	private float soundVolume;

	private static byte[] DECORATE_ICONS;

	private UIImage decorateImg;

	public OptionsInGameUI(UIStateManager stateMgr)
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

	public void InitSound()
	{
	}

	public void InitMusic()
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
