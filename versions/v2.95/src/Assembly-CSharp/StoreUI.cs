using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StoreUI : UIHandler, IUIHandle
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
	private UIImage storeImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage mGunIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UIImage mTitleFrame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIImage mTitleBG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private FrUIText mTitleText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private FrUIText mLevelText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private FrUIText[] mPropertiesTexts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIImage[,] mSuitIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIAvatar3D avatarFrame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UISliderTag swapTag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UISliderAvatar swapAvatar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage[,] compareImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UITextImage[] compareTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText[] compareTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x51")]
	private byte curTag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x52")]
	private byte nextTag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private int[] m_equipSel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected PlayerSkill playerSkill;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected PlayerSkill playerSkillPrev;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private RefuelUI refuel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UITextButton refuelTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UITextButton propsTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UITextButton iapTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIImage refuelFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage propsFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UIImage iapFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage[] tagNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UIImage selectTagNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private List<List<UIImage>> avatarNavListImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UIImage selectAvatarNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private GameObject light;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private UIDialog mDescription;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private UINumeric priceNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private string[] mWeaponDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private string[] mBonusDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private string[] mPackDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private bool mNeedUpdateDescrition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private UIClickButton twitterImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private UIClickButton facebookImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private IAPUI iapUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private byte mRankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private UIClickButton freeGotMithrilImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	private UIClickButton New;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	private AdsUI adsui;

	[Token(Token = "0x15BC")]
	[Address(RVA = "0x205BE4", Offset = "0x205BE4", VA = "0x209BE4")]
	public StoreUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x15BE")]
	[Address(RVA = "0x205D48", Offset = "0x205D48", VA = "0x209D48", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x15BF")]
	[Address(RVA = "0x205E40", Offset = "0x205E40", VA = "0x209E40", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x15C0")]
	[Address(RVA = "0x205EA0", Offset = "0x205EA0", VA = "0x209EA0")]
	public void Create()
	{
	}

	[Token(Token = "0x15C1")]
	[Address(RVA = "0x20A904", Offset = "0x20A904", VA = "0x20E904")]
	public void InitNavList()
	{
	}

	[Token(Token = "0x15C2")]
	[Address(RVA = "0x20B36C", Offset = "0x20B36C", VA = "0x20F36C")]
	public PlayerSkill InitSkills(int[] armors)
	{
		return null;
	}

	[Token(Token = "0x15C3")]
	[Address(RVA = "0x20A854", Offset = "0x20A854", VA = "0x20E854")]
	public UIImage CreateImg(int index)
	{
		return null;
	}

	[Token(Token = "0x15C4")]
	[Address(RVA = "0x20B15C", Offset = "0x20B15C", VA = "0x20F15C")]
	public void ResetUITag()
	{
	}

	[Token(Token = "0x15C5")]
	[Address(RVA = "0x20B838", Offset = "0x20B838", VA = "0x20F838")]
	public void SetNextTag(byte tag)
	{
	}

	[Token(Token = "0x15C6")]
	[Address(RVA = "0x20B840", Offset = "0x20B840", VA = "0x20F840")]
	public void SetAvatars(byte type)
	{
	}

	[Token(Token = "0x15C7")]
	[Address(RVA = "0x20DC64", Offset = "0x20DC64", VA = "0x211C64")]
	private bool Sort(UISliderAvatar.Avatar3D avatar)
	{
		return default;
	}

	[Token(Token = "0x15C8")]
	[Address(RVA = "0x20A738", Offset = "0x20A738", VA = "0x20E738")]
	public void CreateClone()
	{
	}

	[Token(Token = "0x15C9")]
	[Address(RVA = "0x20DDEC", Offset = "0x20DDEC", VA = "0x211DEC")]
	public void SetWeapons()
	{
	}

	[Token(Token = "0x15CA")]
	[Address(RVA = "0x20DE18", Offset = "0x20DE18", VA = "0x211E18", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x15CB")]
	[Address(RVA = "0x210064", Offset = "0x210064", VA = "0x214064")]
	private void UpdateComparsion()
	{
	}

	[Token(Token = "0x15CC")]
	[Address(RVA = "0x211098", Offset = "0x211098", VA = "0x215098")]
	public void DrawComparsion(int type, float oldValue, float newValue)
	{
	}

	[Token(Token = "0x15CD")]
	[Address(RVA = "0x21164C", Offset = "0x21164C", VA = "0x21564C")]
	public void UpdateComfirm()
	{
	}

	[Token(Token = "0x15CE")]
	[Address(RVA = "0x210AD8", Offset = "0x210AD8", VA = "0x214AD8")]
	private void UpdateAvatarNav()
	{
	}

	[Token(Token = "0x15CF")]
	[Address(RVA = "0x20E058", Offset = "0x20E058", VA = "0x212058")]
	private void UpdateDescription()
	{
	}

	[Token(Token = "0x15D0")]
	[Address(RVA = "0x2117FC", Offset = "0x2117FC", VA = "0x2157FC")]
	public float GetPromotion(int gunId)
	{
		return default;
	}

	[Token(Token = "0x15D1")]
	[Address(RVA = "0x211AE0", Offset = "0x211AE0", VA = "0x215AE0")]
	public void ChangeBag(Armor src, Armor dst)
	{
	}

	[Token(Token = "0x15D2")]
	[Address(RVA = "0x211CC8", Offset = "0x211CC8", VA = "0x215CC8")]
	public void ResetAvatarState(int id, byte level)
	{
	}

	[Token(Token = "0x15D3")]
	[Address(RVA = "0x211D60", Offset = "0x211D60", VA = "0x215D60")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x15D4")]
	[Address(RVA = "0x211E8C", Offset = "0x211E8C", VA = "0x215E8C")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x15D5")]
	[Address(RVA = "0x211FB8", Offset = "0x211FB8", VA = "0x215FB8")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x15D6")]
	[Address(RVA = "0x210C18", Offset = "0x210C18", VA = "0x214C18")]
	public void ShowRewardMsg()
	{
	}

	[Token(Token = "0x15D7")]
	[Address(RVA = "0x211FC0", Offset = "0x211FC0", VA = "0x215FC0")]
	public void ClearDisCount()
	{
	}

	[Token(Token = "0x15D8")]
	[Address(RVA = "0x210F5C", Offset = "0x210F5C", VA = "0x214F5C")]
	public void ShowMovieMsg()
	{
	}

	[Token(Token = "0x15D9")]
	[Address(RVA = "0x21207C", Offset = "0x21207C", VA = "0x21607C")]
	public void ShowMovie()
	{
	}

	[Token(Token = "0x15DA")]
	[Address(RVA = "0x2121A8", Offset = "0x2121A8", VA = "0x2161A8", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
