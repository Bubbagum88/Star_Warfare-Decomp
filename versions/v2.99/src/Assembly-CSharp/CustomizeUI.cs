using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000351")]
public class CustomizeUI : IUIHandle, UIHandler
{
	[Token(Token = "0x400131B")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x400131C")]
	[FieldOffset(Offset = "0xC")]
	protected UserState userState;

	[Token(Token = "0x400131D")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x400131E")]
	[FieldOffset(Offset = "0x4")]
	private static byte TITLE_FRAME_BEGIN_IMG;

	[Token(Token = "0x400131F")]
	[FieldOffset(Offset = "0x5")]
	private static byte TITLE_FRAME_COUNT_IMG;

	[Token(Token = "0x4001320")]
	[FieldOffset(Offset = "0x6")]
	private static byte BRIEF_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x4001321")]
	[FieldOffset(Offset = "0x7")]
	private static byte BRIEF_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x4001322")]
	private const int MAX_PROPERTY_COUNT = 4;

	[Token(Token = "0x4001323")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x4001324")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x4001325")]
	[FieldOffset(Offset = "0x18")]
	private UIImage customizeImg;

	[Token(Token = "0x4001326")]
	[FieldOffset(Offset = "0x1C")]
	private UITextButton packTxtBtn;

	[Token(Token = "0x4001327")]
	[FieldOffset(Offset = "0x20")]
	private UITextButton refuelTxtBtn;

	[Token(Token = "0x4001328")]
	[FieldOffset(Offset = "0x24")]
	private UITextButton iapTxtBtn;

	[Token(Token = "0x4001329")]
	[FieldOffset(Offset = "0x28")]
	private UIImage packFlagImg;

	[Token(Token = "0x400132A")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage refuelFlagImg;

	[Token(Token = "0x400132B")]
	[FieldOffset(Offset = "0x30")]
	private UIImage iapFlagImg;

	[Token(Token = "0x400132C")]
	[FieldOffset(Offset = "0x34")]
	private UIImage equipBGImg;

	[Token(Token = "0x400132D")]
	[FieldOffset(Offset = "0x38")]
	private UIClickButton equipBtn;

	[Token(Token = "0x400132E")]
	[FieldOffset(Offset = "0x3C")]
	private UIImage equipedImg;

	[Token(Token = "0x400132F")]
	[FieldOffset(Offset = "0x40")]
	private UIImage mTitleFrame;

	[Token(Token = "0x4001330")]
	[FieldOffset(Offset = "0x44")]
	private UIImage mTitleBG;

	[Token(Token = "0x4001331")]
	[FieldOffset(Offset = "0x48")]
	private FrUIText mTitleText;

	[Token(Token = "0x4001332")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText mLevelText;

	[Token(Token = "0x4001333")]
	[FieldOffset(Offset = "0x50")]
	private FrUIText[] mPropertiesTexts;

	[Token(Token = "0x4001334")]
	[FieldOffset(Offset = "0x54")]
	private UIImage[,] mSuitIcon;

	[Token(Token = "0x4001335")]
	[FieldOffset(Offset = "0x58")]
	private UIImage[,] mLevelIcon;

	[Token(Token = "0x4001336")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage mGunIcon;

	[Token(Token = "0x4001337")]
	[FieldOffset(Offset = "0x60")]
	private UIAvatar3D avatarFrame;

	[Token(Token = "0x4001338")]
	[FieldOffset(Offset = "0x64")]
	private UISliderTag swapTag;

	[Token(Token = "0x4001339")]
	[FieldOffset(Offset = "0x68")]
	private UISliderAvatar swapAvatar;

	[Token(Token = "0x400133A")]
	private const byte IMG_HP = 0;

	[Token(Token = "0x400133B")]
	private const byte IMG_POWER = 1;

	[Token(Token = "0x400133C")]
	private const byte IMG_SPEED = 2;

	[Token(Token = "0x400133D")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage[,] compareImg;

	[Token(Token = "0x400133E")]
	[FieldOffset(Offset = "0x70")]
	private UITextImage[] compareTitleImg;

	[Token(Token = "0x400133F")]
	[FieldOffset(Offset = "0x74")]
	private FrUIText[] compareTxt;

	[Token(Token = "0x4001340")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x4001341")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x4001342")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x4001343")]
	[FieldOffset(Offset = "0x78")]
	public byte state;

	[Token(Token = "0x4001344")]
	[FieldOffset(Offset = "0x79")]
	private byte curTag;

	[Token(Token = "0x4001345")]
	[FieldOffset(Offset = "0x7A")]
	private byte nextTag;

	[Token(Token = "0x4001346")]
	[FieldOffset(Offset = "0x7C")]
	private int[] m_equipSel;

	[Token(Token = "0x4001347")]
	[FieldOffset(Offset = "0x80")]
	protected PlayerSkill playerSkill;

	[Token(Token = "0x4001348")]
	[FieldOffset(Offset = "0x84")]
	protected PlayerSkill playerSkillPrev;

	[Token(Token = "0x4001349")]
	[FieldOffset(Offset = "0x88")]
	private RefuelUI refuel;

	[Token(Token = "0x400134A")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage[] tagNavImg;

	[Token(Token = "0x400134B")]
	[FieldOffset(Offset = "0x90")]
	private UIImage selectTagNavImg;

	[Token(Token = "0x400134C")]
	[FieldOffset(Offset = "0x94")]
	private List<List<UIImage>> avatarNavListImg;

	[Token(Token = "0x400134D")]
	[FieldOffset(Offset = "0x98")]
	private UIImage selectAvatarNavImg;

	[Token(Token = "0x400134E")]
	[FieldOffset(Offset = "0x9C")]
	private GameObject light;

	[Token(Token = "0x400134F")]
	[FieldOffset(Offset = "0xA0")]
	private UINumeric upPriceNum;

	[Token(Token = "0x4001350")]
	[FieldOffset(Offset = "0xA4")]
	private UIDialog mDescription;

	[Token(Token = "0x4001351")]
	[FieldOffset(Offset = "0xA8")]
	private string[] mWeaponDescriptions;

	[Token(Token = "0x4001352")]
	[FieldOffset(Offset = "0xAC")]
	private string[] mBonusDescriptions;

	[Token(Token = "0x4001353")]
	[FieldOffset(Offset = "0xB0")]
	private string[] mPackDescriptions;

	[Token(Token = "0x4001354")]
	[FieldOffset(Offset = "0xB4")]
	private bool mNeedUpdateDescrition;

	[Token(Token = "0x4001355")]
	[FieldOffset(Offset = "0xB8")]
	private UIClickButton twitterImg;

	[Token(Token = "0x4001356")]
	[FieldOffset(Offset = "0xBC")]
	private UIClickButton facebookImg;

	[Token(Token = "0x4001357")]
	[FieldOffset(Offset = "0xC0")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x4001358")]
	[FieldOffset(Offset = "0xC4")]
	private IAPUI iapUI;

	[Token(Token = "0x4001359")]
	[FieldOffset(Offset = "0xC8")]
	private UIClickButton freeGotMithrilImg;

	[Token(Token = "0x400135A")]
	[FieldOffset(Offset = "0xCC")]
	private UIClickButton New;

	[Token(Token = "0x400135B")]
	[FieldOffset(Offset = "0xD0")]
	private AdsUI adsui;

	[Token(Token = "0x6001471")]
	[Address(RVA = "0x33FCF0", Offset = "0x33FCF0", VA = "0x33FCF0")]
	public CustomizeUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001472")]
	[Address(RVA = "0x33FDC4", Offset = "0x33FDC4", VA = "0x33FDC4", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6001473")]
	[Address(RVA = "0x33FFCC", Offset = "0x33FFCC", VA = "0x33FFCC", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x6001474")]
	[Address(RVA = "0x3404EC", Offset = "0x3404EC", VA = "0x3404EC")]
	public void Create()
	{
	}

	[Token(Token = "0x6001475")]
	[Address(RVA = "0x3463D4", Offset = "0x3463D4", VA = "0x3463D4")]
	public void InitNavList()
	{
	}

	[Token(Token = "0x6001476")]
	[Address(RVA = "0x34769C", Offset = "0x34769C", VA = "0x34769C")]
	public PlayerSkill InitSkills(int[] armors)
	{
		return null;
	}

	[Token(Token = "0x6001477")]
	[Address(RVA = "0x34628C", Offset = "0x34628C", VA = "0x34628C")]
	public UIImage CreateImg(int index)
	{
		return null;
	}

	[Token(Token = "0x6001478")]
	[Address(RVA = "0x347290", Offset = "0x347290", VA = "0x347290")]
	public void ResetUITag()
	{
	}

	[Token(Token = "0x6001479")]
	[Address(RVA = "0x347B28", Offset = "0x347B28", VA = "0x347B28")]
	public void SetNextTag(byte tag)
	{
	}

	[Token(Token = "0x600147A")]
	[Address(RVA = "0x347B30", Offset = "0x347B30", VA = "0x347B30")]
	public void SetAvatars(byte type)
	{
	}

	[Token(Token = "0x600147B")]
	[Address(RVA = "0x34B79C", Offset = "0x34B79C", VA = "0x34B79C")]
	private bool Sort(UISliderAvatar.Avatar3D avatar)
	{
		return default;
	}

	[Token(Token = "0x600147C")]
	[Address(RVA = "0x34B77C", Offset = "0x34B77C", VA = "0x34B77C")]
	private int GetDispCount(int count)
	{
		return default;
	}

	[Token(Token = "0x600147D")]
	[Address(RVA = "0x3460A8", Offset = "0x3460A8", VA = "0x3460A8")]
	public void CreateClone()
	{
	}

	[Token(Token = "0x600147E")]
	[Address(RVA = "0x34BB8C", Offset = "0x34BB8C", VA = "0x34BB8C")]
	public void SetWeapons()
	{
	}

	[Token(Token = "0x600147F")]
	[Address(RVA = "0x34BC10", Offset = "0x34BC10", VA = "0x34BC10", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001480")]
	[Address(RVA = "0x350128", Offset = "0x350128", VA = "0x350128")]
	public void ShowMovieMsg()
	{
	}

	[Token(Token = "0x6001481")]
	[Address(RVA = "0x350300", Offset = "0x350300", VA = "0x350300")]
	public void ShowMovie()
	{
	}

	[Token(Token = "0x6001482")]
	[Address(RVA = "0x34FF98", Offset = "0x34FF98", VA = "0x34FF98")]
	public void ShowPromotion()
	{
	}

	[Token(Token = "0x6001483")]
	[Address(RVA = "0x3504AC", Offset = "0x3504AC", VA = "0x3504AC")]
	public void UpdateAvatar()
	{
	}

	[Token(Token = "0x6001484")]
	[Address(RVA = "0x34F888", Offset = "0x34F888", VA = "0x34F888")]
	private void UpdateAvatarNav()
	{
	}

	[Token(Token = "0x6001485")]
	[Address(RVA = "0x34BF30", Offset = "0x34BF30", VA = "0x34BF30")]
	private void UpdateDescription()
	{
	}

	[Token(Token = "0x6001486")]
	[Address(RVA = "0x34E8E0", Offset = "0x34E8E0", VA = "0x34E8E0")]
	private void UpdateComparsion()
	{
	}

	[Token(Token = "0x6001487")]
	[Address(RVA = "0x3504CC", Offset = "0x3504CC", VA = "0x3504CC")]
	public void DrawComparsion(int type, float oldValue, float newValue)
	{
	}

	[Token(Token = "0x6001488")]
	[Address(RVA = "0x351260", Offset = "0x351260", VA = "0x351260")]
	public void ChangeBag(Armor src, Armor dst)
	{
	}

	[Token(Token = "0x6001489")]
	[Address(RVA = "0x35159C", Offset = "0x35159C", VA = "0x35159C")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x600148A")]
	[Address(RVA = "0x351718", Offset = "0x351718", VA = "0x351718")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x600148B")]
	[Address(RVA = "0x34FACC", Offset = "0x34FACC", VA = "0x34FACC")]
	public void ShowRewardMsg()
	{
	}

	[Token(Token = "0x600148C")]
	[Address(RVA = "0x351894", Offset = "0x351894", VA = "0x351894")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x600148D")]
	[Address(RVA = "0x35189C", Offset = "0x35189C", VA = "0x35189C", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
