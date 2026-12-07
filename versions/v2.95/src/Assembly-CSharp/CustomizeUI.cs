using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CustomizeUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const int MAX_PROPERTY_COUNT = 4;

	[Token(Token = "0x0")]
	private const byte IMG_HP = 0;

	[Token(Token = "0x0")]
	private const byte IMG_POWER = 1;

	[Token(Token = "0x0")]
	private const byte IMG_SPEED = 2;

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
	protected UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte TITLE_FRAME_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5")]
	private static byte TITLE_FRAME_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6")]
	private static byte BRIEF_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7")]
	private static byte BRIEF_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIImage customizeImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UITextButton packTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UITextButton refuelTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UITextButton iapTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private UIImage packFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage refuelFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UIImage iapFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIImage equipBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIClickButton equipBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UIImage equipedImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIImage mTitleFrame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage mTitleBG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private FrUIText mTitleText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText mLevelText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private FrUIText[] mPropertiesTexts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage[,] mSuitIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage[,] mLevelIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage mGunIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIAvatar3D avatarFrame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UISliderTag swapTag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UISliderAvatar swapAvatar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage[,] compareImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UITextImage[] compareTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private FrUIText[] compareTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	public byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x79")]
	private byte curTag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7A")]
	private byte nextTag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private int[] m_equipSel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected PlayerSkill playerSkill;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected PlayerSkill playerSkillPrev;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private RefuelUI refuel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage[] tagNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private UIImage selectTagNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private List<List<UIImage>> avatarNavListImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private UIImage selectAvatarNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private GameObject light;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private UINumeric upPriceNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private UIDialog mDescription;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private string[] mWeaponDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private string[] mBonusDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private string[] mPackDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private bool mNeedUpdateDescrition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private UIClickButton twitterImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private UIClickButton facebookImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	private IAPUI iapUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	private UIClickButton freeGotMithrilImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	private UIClickButton New;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	private AdsUI adsui;

	[Token(Token = "0x1483")]
	[Address(RVA = "0x1CC138", Offset = "0x1CC138", VA = "0x1D0138")]
	public CustomizeUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1485")]
	[Address(RVA = "0x1CC29C", Offset = "0x1CC29C", VA = "0x1D029C", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x1486")]
	[Address(RVA = "0x1CC394", Offset = "0x1CC394", VA = "0x1D0394", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x1487")]
	[Address(RVA = "0x1CC538", Offset = "0x1CC538", VA = "0x1D0538")]
	public void Create()
	{
	}

	[Token(Token = "0x1488")]
	[Address(RVA = "0x1D0AE8", Offset = "0x1D0AE8", VA = "0x1D4AE8")]
	public void InitNavList()
	{
	}

	[Token(Token = "0x1489")]
	[Address(RVA = "0x1D3DAC", Offset = "0x1D3DAC", VA = "0x1D7DAC")]
	public PlayerSkill InitSkills(int[] armors)
	{
		return null;
	}

	[Token(Token = "0x148A")]
	[Address(RVA = "0x1D0A38", Offset = "0x1D0A38", VA = "0x1D4A38")]
	public UIImage CreateImg(int index)
	{
		return null;
	}

	[Token(Token = "0x148B")]
	[Address(RVA = "0x1D13E0", Offset = "0x1D13E0", VA = "0x1D53E0")]
	public void ResetUITag()
	{
	}

	[Token(Token = "0x148C")]
	[Address(RVA = "0x1D4278", Offset = "0x1D4278", VA = "0x1D8278")]
	public void SetNextTag(byte tag)
	{
	}

	[Token(Token = "0x148D")]
	[Address(RVA = "0x1D4280", Offset = "0x1D4280", VA = "0x1D8280")]
	public void SetAvatars(byte type)
	{
	}

	[Token(Token = "0x148E")]
	[Address(RVA = "0x1D6490", Offset = "0x1D6490", VA = "0x1DA490")]
	private bool Sort(UISliderAvatar.Avatar3D avatar)
	{
		return default;
	}

	[Token(Token = "0x148F")]
	[Address(RVA = "0x1D6344", Offset = "0x1D6344", VA = "0x1DA344")]
	private int GetDispCount(int count)
	{
		return default;
	}

	[Token(Token = "0x1490")]
	[Address(RVA = "0x1CFC64", Offset = "0x1CFC64", VA = "0x1D3C64")]
	public void CreateClone()
	{
	}

	[Token(Token = "0x1491")]
	[Address(RVA = "0x1D66A8", Offset = "0x1D66A8", VA = "0x1DA6A8")]
	public void SetWeapons()
	{
	}

	[Token(Token = "0x1492")]
	[Address(RVA = "0x1D66D4", Offset = "0x1D66D4", VA = "0x1DA6D4", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x1493")]
	[Address(RVA = "0x1D9E28", Offset = "0x1D9E28", VA = "0x1DDE28")]
	public void ShowMovieMsg()
	{
	}

	[Token(Token = "0x1494")]
	[Address(RVA = "0x1DA3E4", Offset = "0x1DA3E4", VA = "0x1DE3E4")]
	public void ShowMovie()
	{
	}

	[Token(Token = "0x1495")]
	[Address(RVA = "0x1D9D1C", Offset = "0x1D9D1C", VA = "0x1DDD1C")]
	public void ShowPromotion()
	{
	}

	[Token(Token = "0x1496")]
	[Address(RVA = "0x1DA980", Offset = "0x1DA980", VA = "0x1DE980")]
	public void UpdateAvatar()
	{
	}

	[Token(Token = "0x1497")]
	[Address(RVA = "0x1D9474", Offset = "0x1D9474", VA = "0x1DD474")]
	private void UpdateAvatarNav()
	{
	}

	[Token(Token = "0x1498")]
	[Address(RVA = "0x1D68C8", Offset = "0x1D68C8", VA = "0x1DA8C8")]
	private void UpdateDescription()
	{
	}

	[Token(Token = "0x1499")]
	[Address(RVA = "0x1D89F8", Offset = "0x1D89F8", VA = "0x1DC9F8")]
	private void UpdateComparsion()
	{
	}

	[Token(Token = "0x149A")]
	[Address(RVA = "0x1DA998", Offset = "0x1DA998", VA = "0x1DE998")]
	public void DrawComparsion(int type, float oldValue, float newValue)
	{
	}

	[Token(Token = "0x149B")]
	[Address(RVA = "0x1DAF4C", Offset = "0x1DAF4C", VA = "0x1DEF4C")]
	public void ChangeBag(Armor src, Armor dst)
	{
	}

	[Token(Token = "0x149C")]
	[Address(RVA = "0x1DB134", Offset = "0x1DB134", VA = "0x1DF134")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x149D")]
	[Address(RVA = "0x1DB63C", Offset = "0x1DB63C", VA = "0x1DF63C")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x149E")]
	[Address(RVA = "0x1D99D8", Offset = "0x1D99D8", VA = "0x1DD9D8")]
	public void ShowRewardMsg()
	{
	}

	[Token(Token = "0x149F")]
	[Address(RVA = "0x1DB768", Offset = "0x1DB768", VA = "0x1DF768")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x14A0")]
	[Address(RVA = "0x1DB770", Offset = "0x1DB770", VA = "0x1DF770", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
