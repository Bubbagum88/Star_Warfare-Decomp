using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateWaitVSRebirth : ComponentUI
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public UISprite mBackgroundImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public UISprite mRespawnImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public UISprite mAutoBalanceImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public UISprite mNoMithrilImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public UISprite mSpendMithrilImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public UISprite mUseUpImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public UILabel mCountdownNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public UILabel mRemainingTimesNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public GameObject mReviveButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected int mMaxRiviveTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected UserState mUserState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int[] MAX_RIVIVE_TIMES;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected bool mUseMithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x41")]
	protected bool mIsAutoBalanced;

	[Token(Token = "0x17BB")]
	[Address(RVA = "0x233E78", Offset = "0x233E78", VA = "0x237E78")]
	public StateWaitVSRebirth()
	{
	}

	[Token(Token = "0x17BD")]
	[Address(RVA = "0x233F2C", Offset = "0x233F2C", VA = "0x237F2C")]
	private void Start()
	{
	}

	[Token(Token = "0x17BE")]
	[Address(RVA = "0x234268", Offset = "0x234268", VA = "0x238268")]
	public void Show()
	{
	}

	[Token(Token = "0x17BF")]
	[Address(RVA = "0x23418C", Offset = "0x23418C", VA = "0x23818C")]
	public void Hide()
	{
	}

	[Token(Token = "0x17C0")]
	[Address(RVA = "0x234598", Offset = "0x234598", VA = "0x238598")]
	public void DoAutoBalance()
	{
	}

	[Token(Token = "0x17C1")]
	[Address(RVA = "0x2345A0", Offset = "0x2345A0", VA = "0x2385A0")]
	public void DoRebirth()
	{
	}

	[Token(Token = "0x17C2")]
	[Address(RVA = "0x234624", Offset = "0x234624", VA = "0x238624")]
	public void OnRebirth()
	{
	}

	[Token(Token = "0x17C3")]
	[Address(RVA = "0x234690", Offset = "0x234690", VA = "0x238690")]
	public void SetCountdownValue(string time)
	{
	}

	[Token(Token = "0x17C4")]
	[Address(RVA = "0x234490", Offset = "0x234490", VA = "0x238490")]
	protected void SetRiviveRemainingTimes()
	{
	}

	[Token(Token = "0x17C5")]
	[Address(RVA = "0x2346A8", Offset = "0x2346A8", VA = "0x2386A8", Slot = "4")]
	protected override void OnClickThumb(GameObject go)
	{
	}
}
