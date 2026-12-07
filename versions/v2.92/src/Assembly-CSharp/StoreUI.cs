using System.Collections.Generic;
using UnityEngine;

public class StoreUI : UIHandler, IUIHandle
{
	private const int MAX_PROPERTY_COUNT = 4;

	private const byte IMG_HP = 0;

	private const byte IMG_POWER = 1;

	private const byte IMG_SPEED = 2;

	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	protected UserState userState;

	private static byte[] BG_IMG;

	private static byte TITLE_FRAME_BEGIN_IMG;

	private static byte TITLE_FRAME_COUNT_IMG;

	private static byte BRIEF_BACKGROUND_BEGIN_IMG;

	private static byte BRIEF_BACKGROUND_COUNT_IMG;

	private NavigationBarUI navigationBar;

	private NavigationMenuUI navigationMenu;

	private UIImage storeImg;

	private UIImage mGunIcon;

	private UIImage mTitleFrame;

	private UIImage mTitleBG;

	private FrUIText mTitleText;

	private FrUIText mLevelText;

	private FrUIText[] mPropertiesTexts;

	private UIImage[,] mSuitIcon;

	private UIAvatar3D avatarFrame;

	private UISliderTag swapTag;

	private UISliderAvatar swapAvatar;

	private UIImage[,] compareImg;

	private UITextImage[] compareTitleImg;

	private FrUIText[] compareTxt;

	public byte state;

	private byte curTag;

	private byte nextTag;

	private int[] m_equipSel;

	protected PlayerSkill playerSkill;

	protected PlayerSkill playerSkillPrev;

	private RefuelUI refuel;

	private UITextButton refuelTxtBtn;

	private UITextButton propsTxtBtn;

	private UITextButton iapTxtBtn;

	private UIImage refuelFlagImg;

	private UIImage propsFlagImg;

	private UIImage iapFlagImg;

	private UIImage[] tagNavImg;

	private UIImage selectTagNavImg;

	private List<List<UIImage>> avatarNavListImg;

	private UIImage selectAvatarNavImg;

	private GameObject light;

	private UIDialog mDescription;

	private UINumeric priceNum;

	private string[] mWeaponDescriptions;

	private string[] mBonusDescriptions;

	private string[] mPackDescriptions;

	private bool mNeedUpdateDescrition;

	private UIClickButton twitterImg;

	private UIClickButton facebookImg;

	private MessageBoxUI msgUI;

	private IAPUI iapUI;

	private byte mRankID;

	private UIClickButton freeGotMithrilImg;

	private UIClickButton New;

	private AdsUI adsui;

	public StoreUI(UIStateManager stateMgr)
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

	public void InitNavList()
	{
	}

	public PlayerSkill InitSkills(int[] armors)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public UIImage CreateImg(int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetUITag()
	{
	}

	public void SetNextTag(byte tag)
	{
	}

	public void SetAvatars(byte type)
	{
	}

	private bool Sort(UISliderAvatar.Avatar3D avatar)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CreateClone()
	{
	}

	public void SetWeapons()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void UpdateComparsion()
	{
	}

	public void DrawComparsion(int type, float oldValue, float newValue)
	{
	}

	public void UpdateComfirm()
	{
	}

	private void UpdateAvatarNav()
	{
	}

	private void UpdateDescription()
	{
	}

	public float GetPromotion(int gunId)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ChangeBag(Armor src, Armor dst)
	{
	}

	public void ResetAvatarState(int id, byte level)
	{
	}

	public void ShowMsgTwitterPosted()
	{
	}

	public void ShowMsgFacebookPosted()
	{
	}

	public AdsUI GetAds()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ShowRewardMsg()
	{
	}

	public void ClearDisCount()
	{
	}

	public void ShowMovieMsg()
	{
	}

	public void ShowMovie()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
