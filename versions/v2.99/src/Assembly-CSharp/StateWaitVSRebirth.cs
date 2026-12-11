using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003C2")]
public class StateWaitVSRebirth : ComponentUI
{
	[Token(Token = "0x4001891")]
	[FieldOffset(Offset = "0x10")]
	public UISprite mBackgroundImage;

	[Token(Token = "0x4001892")]
	[FieldOffset(Offset = "0x14")]
	public UISprite mRespawnImage;

	[Token(Token = "0x4001893")]
	[FieldOffset(Offset = "0x18")]
	public UISprite mAutoBalanceImage;

	[Token(Token = "0x4001894")]
	[FieldOffset(Offset = "0x1C")]
	public UISprite mNoMithrilImage;

	[Token(Token = "0x4001895")]
	[FieldOffset(Offset = "0x20")]
	public UISprite mSpendMithrilImage;

	[Token(Token = "0x4001896")]
	[FieldOffset(Offset = "0x24")]
	public UISprite mUseUpImage;

	[Token(Token = "0x4001897")]
	[FieldOffset(Offset = "0x28")]
	public UILabel mCountdownNumeric;

	[Token(Token = "0x4001898")]
	[FieldOffset(Offset = "0x2C")]
	public UILabel mRemainingTimesNumeric;

	[Token(Token = "0x4001899")]
	[FieldOffset(Offset = "0x30")]
	public GameObject mReviveButton;

	[Token(Token = "0x400189A")]
	[FieldOffset(Offset = "0x34")]
	protected int mMaxRiviveTimes;

	[Token(Token = "0x400189B")]
	[FieldOffset(Offset = "0x38")]
	protected UserState mUserState;

	[Token(Token = "0x400189C")]
	[FieldOffset(Offset = "0x0")]
	protected static int[] MAX_RIVIVE_TIMES;

	[Token(Token = "0x400189D")]
	[FieldOffset(Offset = "0x3C")]
	protected bool mUseMithril;

	[Token(Token = "0x400189E")]
	[FieldOffset(Offset = "0x3D")]
	protected bool mIsAutoBalanced;

	[Token(Token = "0x6001856")]
	[Address(RVA = "0x120F28", Offset = "0x120F28", VA = "0x120F28")]
	public StateWaitVSRebirth()
	{
	}

	[Token(Token = "0x6001857")]
	[Address(RVA = "0x120F30", Offset = "0x120F30", VA = "0x120F30")]
	private void Start()
	{
	}

	[Token(Token = "0x6001858")]
	[Address(RVA = "0x1214F8", Offset = "0x1214F8", VA = "0x1214F8")]
	public void Show()
	{
	}

	[Token(Token = "0x6001859")]
	[Address(RVA = "0x1212C4", Offset = "0x1212C4", VA = "0x1212C4")]
	public void Hide()
	{
	}

	[Token(Token = "0x600185A")]
	[Address(RVA = "0x121B9C", Offset = "0x121B9C", VA = "0x121B9C")]
	public void DoAutoBalance()
	{
	}

	[Token(Token = "0x600185B")]
	[Address(RVA = "0x121BA8", Offset = "0x121BA8", VA = "0x121BA8")]
	public void DoRebirth()
	{
	}

	[Token(Token = "0x600185C")]
	[Address(RVA = "0x121C88", Offset = "0x121C88", VA = "0x121C88")]
	public void OnRebirth()
	{
	}

	[Token(Token = "0x600185D")]
	[Address(RVA = "0x121D90", Offset = "0x121D90", VA = "0x121D90")]
	public void SetCountdownValue(string time)
	{
	}

	[Token(Token = "0x600185E")]
	[Address(RVA = "0x1219B8", Offset = "0x1219B8", VA = "0x1219B8")]
	protected void SetRiviveRemainingTimes()
	{
	}

	[Token(Token = "0x600185F")]
	[Address(RVA = "0x121DC0", Offset = "0x121DC0", VA = "0x121DC0", Slot = "4")]
	protected override void OnClickThumb(GameObject go)
	{
	}
}
