using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WaitVSRebirthHUD : UIPanelX
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected UIImage mBackgroundImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected UIImage mRespawnImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected UIImage mAutoBalanceImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected UIImage mNoMithrilImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected UIImage mSpendMithrilImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected UIImage mUseUpImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected UIClickButton mReviveButton;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected UINumeric mCountdownNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected UINumeric mRemainingTimesNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected int mMaxRiviveTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected int mUsedRiviveTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected UserState mUserState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int[] MAX_RIVIVE_TIMES;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected bool mUseMithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6D")]
	protected bool mIsAutoBalanced;

	[Token(Token = "0x16A7")]
	[Address(RVA = "0x223D60", Offset = "0x223D60", VA = "0x227D60")]
	public WaitVSRebirthHUD()
	{
	}

	[Token(Token = "0x16A9")]
	[Address(RVA = "0x224588", Offset = "0x224588", VA = "0x228588", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x16AA")]
	[Address(RVA = "0x2246DC", Offset = "0x2246DC", VA = "0x2286DC")]
	public void Destroy()
	{
	}

	[Token(Token = "0x16AB")]
	[Address(RVA = "0x224758", Offset = "0x224758", VA = "0x228758", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x16AC")]
	[Address(RVA = "0x22274C", Offset = "0x22274C", VA = "0x22674C")]
	public new void Hide()
	{
	}

	[Token(Token = "0x16AD")]
	[Address(RVA = "0x2249B8", Offset = "0x2249B8", VA = "0x2289B8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x16AE")]
	[Address(RVA = "0x21B570", Offset = "0x21B570", VA = "0x21F570")]
	public void DoAutoBalance()
	{
	}

	[Token(Token = "0x16AF")]
	[Address(RVA = "0x2226AC", Offset = "0x2226AC", VA = "0x2266AC")]
	public void DoRebirth()
	{
	}

	[Token(Token = "0x16B0")]
	[Address(RVA = "0x223C24", Offset = "0x223C24", VA = "0x227C24")]
	public void OnRebirth()
	{
	}

	[Token(Token = "0x16B1")]
	[Address(RVA = "0x222C98", Offset = "0x222C98", VA = "0x226C98")]
	public void SetCountdownValue(string time)
	{
	}

	[Token(Token = "0x16B2")]
	[Address(RVA = "0x224898", Offset = "0x224898", VA = "0x228898")]
	protected void SetRiviveRemainingTimes()
	{
	}
}
