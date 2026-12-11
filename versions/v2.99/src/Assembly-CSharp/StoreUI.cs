using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000371")]
public class StoreUI : IUIHandle, UIHandler
{
	[Token(Token = "0x4001599")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x400159A")]
	[FieldOffset(Offset = "0xC")]
	protected UserState userState;

	[Token(Token = "0x400159B")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x400159C")]
	[FieldOffset(Offset = "0x4")]
	private static byte TITLE_FRAME_BEGIN_IMG;

	[Token(Token = "0x400159D")]
	[FieldOffset(Offset = "0x5")]
	private static byte TITLE_FRAME_COUNT_IMG;

	[Token(Token = "0x400159E")]
	[FieldOffset(Offset = "0x6")]
	private static byte BRIEF_BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x400159F")]
	[FieldOffset(Offset = "0x7")]
	private static byte BRIEF_BACKGROUND_COUNT_IMG;

	[Token(Token = "0x40015A0")]
	private const int MAX_PROPERTY_COUNT = 4;

	[Token(Token = "0x40015A1")]
	[FieldOffset(Offset = "0x10")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x40015A2")]
	[FieldOffset(Offset = "0x14")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x40015A3")]
	[FieldOffset(Offset = "0x18")]
	private UIImage storeImg;

	[Token(Token = "0x40015A4")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage mGunIcon;

	[Token(Token = "0x40015A5")]
	[FieldOffset(Offset = "0x20")]
	private UIImage mTitleFrame;

	[Token(Token = "0x40015A6")]
	[FieldOffset(Offset = "0x24")]
	private UIImage mTitleBG;

	[Token(Token = "0x40015A7")]
	[FieldOffset(Offset = "0x28")]
	private FrUIText mTitleText;

	[Token(Token = "0x40015A8")]
	[FieldOffset(Offset = "0x2C")]
	private FrUIText mLevelText;

	[Token(Token = "0x40015A9")]
	[FieldOffset(Offset = "0x30")]
	private FrUIText[] mPropertiesTexts;

	[Token(Token = "0x40015AA")]
	[FieldOffset(Offset = "0x34")]
	private UIImage[,] mSuitIcon;

	[Token(Token = "0x40015AB")]
	[FieldOffset(Offset = "0x38")]
	private UIAvatar3D avatarFrame;

	[Token(Token = "0x40015AC")]
	[FieldOffset(Offset = "0x3C")]
	private UISliderTag swapTag;

	[Token(Token = "0x40015AD")]
	[FieldOffset(Offset = "0x40")]
	private UISliderAvatar swapAvatar;

	[Token(Token = "0x40015AE")]
	private const byte IMG_HP = 0;

	[Token(Token = "0x40015AF")]
	private const byte IMG_POWER = 1;

	[Token(Token = "0x40015B0")]
	private const byte IMG_SPEED = 2;

	[Token(Token = "0x40015B1")]
	[FieldOffset(Offset = "0x44")]
	private UIImage[,] compareImg;

	[Token(Token = "0x40015B2")]
	[FieldOffset(Offset = "0x48")]
	private UITextImage[] compareTitleImg;

	[Token(Token = "0x40015B3")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText[] compareTxt;

	[Token(Token = "0x40015B4")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x40015B5")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x40015B6")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x40015B7")]
	[FieldOffset(Offset = "0x50")]
	public byte state;

	[Token(Token = "0x40015B8")]
	[FieldOffset(Offset = "0x51")]
	private byte curTag;

	[Token(Token = "0x40015B9")]
	[FieldOffset(Offset = "0x52")]
	private byte nextTag;

	[Token(Token = "0x40015BA")]
	[FieldOffset(Offset = "0x54")]
	private int[] m_equipSel;

	[Token(Token = "0x40015BB")]
	[FieldOffset(Offset = "0x58")]
	protected PlayerSkill playerSkill;

	[Token(Token = "0x40015BC")]
	[FieldOffset(Offset = "0x5C")]
	protected PlayerSkill playerSkillPrev;

	[Token(Token = "0x40015BD")]
	[FieldOffset(Offset = "0x60")]
	private RefuelUI refuel;

	[Token(Token = "0x40015BE")]
	[FieldOffset(Offset = "0x64")]
	private UITextButton refuelTxtBtn;

	[Token(Token = "0x40015BF")]
	[FieldOffset(Offset = "0x68")]
	private UITextButton propsTxtBtn;

	[Token(Token = "0x40015C0")]
	[FieldOffset(Offset = "0x6C")]
	private UITextButton iapTxtBtn;

	[Token(Token = "0x40015C1")]
	[FieldOffset(Offset = "0x70")]
	private UIImage refuelFlagImg;

	[Token(Token = "0x40015C2")]
	[FieldOffset(Offset = "0x74")]
	private UIImage propsFlagImg;

	[Token(Token = "0x40015C3")]
	[FieldOffset(Offset = "0x78")]
	private UIImage iapFlagImg;

	[Token(Token = "0x40015C4")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage[] tagNavImg;

	[Token(Token = "0x40015C5")]
	[FieldOffset(Offset = "0x80")]
	private UIImage selectTagNavImg;

	[Token(Token = "0x40015C6")]
	[FieldOffset(Offset = "0x84")]
	private List<List<UIImage>> avatarNavListImg;

	[Token(Token = "0x40015C7")]
	[FieldOffset(Offset = "0x88")]
	private UIImage selectAvatarNavImg;

	[Token(Token = "0x40015C8")]
	[FieldOffset(Offset = "0x8C")]
	private GameObject light;

	[Token(Token = "0x40015C9")]
	[FieldOffset(Offset = "0x90")]
	private UIDialog mDescription;

	[Token(Token = "0x40015CA")]
	[FieldOffset(Offset = "0x94")]
	private UINumeric priceNum;

	[Token(Token = "0x40015CB")]
	[FieldOffset(Offset = "0x98")]
	private string[] mWeaponDescriptions;

	[Token(Token = "0x40015CC")]
	[FieldOffset(Offset = "0x9C")]
	private string[] mBonusDescriptions;

	[Token(Token = "0x40015CD")]
	[FieldOffset(Offset = "0xA0")]
	private string[] mPackDescriptions;

	[Token(Token = "0x40015CE")]
	[FieldOffset(Offset = "0xA4")]
	private bool mNeedUpdateDescrition;

	[Token(Token = "0x40015CF")]
	[FieldOffset(Offset = "0xA8")]
	private UIClickButton twitterImg;

	[Token(Token = "0x40015D0")]
	[FieldOffset(Offset = "0xAC")]
	private UIClickButton facebookImg;

	[Token(Token = "0x40015D1")]
	[FieldOffset(Offset = "0xB0")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x40015D2")]
	[FieldOffset(Offset = "0xB4")]
	private IAPUI iapUI;

	[Token(Token = "0x40015D3")]
	[FieldOffset(Offset = "0xB8")]
	private byte mRankID;

	[Token(Token = "0x40015D4")]
	[FieldOffset(Offset = "0xBC")]
	private UIClickButton freeGotMithrilImg;

	[Token(Token = "0x40015D5")]
	[FieldOffset(Offset = "0xC0")]
	private UIClickButton New;

	[Token(Token = "0x40015D6")]
	[FieldOffset(Offset = "0xC4")]
	private AdsUI adsui;

	[Token(Token = "0x60015AC")]
	[Address(RVA = "0x116C88", Offset = "0x116C88", VA = "0x116C88")]
	public StoreUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60015AD")]
	[Address(RVA = "0x132FC4", Offset = "0x132FC4", VA = "0x132FC4", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x60015AE")]
	[Address(RVA = "0x1331CC", Offset = "0x1331CC", VA = "0x1331CC", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x60015AF")]
	[Address(RVA = "0x1332F8", Offset = "0x1332F8", VA = "0x1332F8")]
	public void Create()
	{
	}

	[Token(Token = "0x60015B0")]
	[Address(RVA = "0x139004", Offset = "0x139004", VA = "0x139004")]
	public void InitNavList()
	{
	}

	[Token(Token = "0x60015B1")]
	[Address(RVA = "0x13A190", Offset = "0x13A190", VA = "0x13A190")]
	public PlayerSkill InitSkills(int[] armors)
	{
		return null;
	}

	[Token(Token = "0x60015B2")]
	[Address(RVA = "0x138EBC", Offset = "0x138EBC", VA = "0x138EBC")]
	public UIImage CreateImg(int index)
	{
		return null;
	}

	[Token(Token = "0x60015B3")]
	[Address(RVA = "0x139D84", Offset = "0x139D84", VA = "0x139D84")]
	public void ResetUITag()
	{
	}

	[Token(Token = "0x60015B4")]
	[Address(RVA = "0x13A61C", Offset = "0x13A61C", VA = "0x13A61C")]
	public void SetNextTag(byte tag)
	{
	}

	[Token(Token = "0x60015B5")]
	[Address(RVA = "0x13A624", Offset = "0x13A624", VA = "0x13A624")]
	public void SetAvatars(byte type)
	{
	}

	[Token(Token = "0x60015B6")]
	[Address(RVA = "0x13E958", Offset = "0x13E958", VA = "0x13E958")]
	private bool Sort(UISliderAvatar.Avatar3D avatar)
	{
		return default;
	}

	[Token(Token = "0x60015B7")]
	[Address(RVA = "0x138CD8", Offset = "0x138CD8", VA = "0x138CD8")]
	public void CreateClone()
	{
	}

	[Token(Token = "0x60015B8")]
	[Address(RVA = "0x13EC20", Offset = "0x13EC20", VA = "0x13EC20")]
	public void SetWeapons()
	{
	}

	[Token(Token = "0x60015B9")]
	[Address(RVA = "0x13ECA4", Offset = "0x13ECA4", VA = "0x13ECA4", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x60015BA")]
	[Address(RVA = "0x141868", Offset = "0x141868", VA = "0x141868")]
	private void UpdateComparsion()
	{
	}

	[Token(Token = "0x60015BB")]
	[Address(RVA = "0x1430F8", Offset = "0x1430F8", VA = "0x1430F8")]
	public void DrawComparsion(int type, float oldValue, float newValue)
	{
	}

	[Token(Token = "0x60015BC")]
	[Address(RVA = "0x143E8C", Offset = "0x143E8C", VA = "0x143E8C")]
	public void UpdateComfirm()
	{
	}

	[Token(Token = "0x60015BD")]
	[Address(RVA = "0x142810", Offset = "0x142810", VA = "0x142810")]
	private void UpdateAvatarNav()
	{
	}

	[Token(Token = "0x60015BE")]
	[Address(RVA = "0x13F070", Offset = "0x13F070", VA = "0x13F070")]
	private void UpdateDescription()
	{
	}

	[Token(Token = "0x60015BF")]
	[Address(RVA = "0x1440CC", Offset = "0x1440CC", VA = "0x1440CC")]
	public float GetPromotion(int gunId)
	{
		return default;
	}

	[Token(Token = "0x60015C0")]
	[Address(RVA = "0x1442BC", Offset = "0x1442BC", VA = "0x1442BC")]
	public void ChangeBag(Armor src, Armor dst)
	{
	}

	[Token(Token = "0x60015C1")]
	[Address(RVA = "0x1445F8", Offset = "0x1445F8", VA = "0x1445F8")]
	public void ResetAvatarState(int id, byte level)
	{
	}

	[Token(Token = "0x60015C2")]
	[Address(RVA = "0x144750", Offset = "0x144750", VA = "0x144750")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x60015C3")]
	[Address(RVA = "0x1448CC", Offset = "0x1448CC", VA = "0x1448CC")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x60015C4")]
	[Address(RVA = "0x144A48", Offset = "0x144A48", VA = "0x144A48")]
	public AdsUI GetAds()
	{
		return null;
	}

	[Token(Token = "0x60015C5")]
	[Address(RVA = "0x142A54", Offset = "0x142A54", VA = "0x142A54")]
	public void ShowRewardMsg()
	{
	}

	[Token(Token = "0x60015C6")]
	[Address(RVA = "0x144A50", Offset = "0x144A50", VA = "0x144A50")]
	public void ClearDisCount()
	{
	}

	[Token(Token = "0x60015C7")]
	[Address(RVA = "0x142F20", Offset = "0x142F20", VA = "0x142F20")]
	public void ShowMovieMsg()
	{
	}

	[Token(Token = "0x60015C8")]
	[Address(RVA = "0x144BB0", Offset = "0x144BB0", VA = "0x144BB0")]
	public void ShowMovie()
	{
	}

	[Token(Token = "0x60015C9")]
	[Address(RVA = "0x144D5C", Offset = "0x144D5C", VA = "0x144D5C", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
