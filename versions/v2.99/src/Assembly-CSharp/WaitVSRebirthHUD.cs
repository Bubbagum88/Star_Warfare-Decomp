using Il2CppDummyDll;

[Token(Token = "0x2000385")]
public class WaitVSRebirthHUD : UIPanelX
{
	[Token(Token = "0x40016AB")]
	[FieldOffset(Offset = "0x3C")]
	protected UIImage mBackgroundImage;

	[Token(Token = "0x40016AC")]
	[FieldOffset(Offset = "0x40")]
	protected UIImage mRespawnImage;

	[Token(Token = "0x40016AD")]
	[FieldOffset(Offset = "0x44")]
	protected UIImage mAutoBalanceImage;

	[Token(Token = "0x40016AE")]
	[FieldOffset(Offset = "0x48")]
	protected UIImage mNoMithrilImage;

	[Token(Token = "0x40016AF")]
	[FieldOffset(Offset = "0x4C")]
	protected UIImage mSpendMithrilImage;

	[Token(Token = "0x40016B0")]
	[FieldOffset(Offset = "0x50")]
	protected UIImage mUseUpImage;

	[Token(Token = "0x40016B1")]
	[FieldOffset(Offset = "0x54")]
	protected UIClickButton mReviveButton;

	[Token(Token = "0x40016B2")]
	[FieldOffset(Offset = "0x58")]
	protected UINumeric mCountdownNumeric;

	[Token(Token = "0x40016B3")]
	[FieldOffset(Offset = "0x5C")]
	protected UINumeric mRemainingTimesNumeric;

	[Token(Token = "0x40016B4")]
	[FieldOffset(Offset = "0x60")]
	protected int mMaxRiviveTimes;

	[Token(Token = "0x40016B5")]
	[FieldOffset(Offset = "0x64")]
	protected int mUsedRiviveTimes;

	[Token(Token = "0x40016B6")]
	[FieldOffset(Offset = "0x68")]
	protected UserState mUserState;

	[Token(Token = "0x40016B7")]
	[FieldOffset(Offset = "0x0")]
	protected static int[] MAX_RIVIVE_TIMES;

	[Token(Token = "0x40016B8")]
	[FieldOffset(Offset = "0x6C")]
	protected bool mUseMithril;

	[Token(Token = "0x40016B9")]
	[FieldOffset(Offset = "0x6D")]
	protected bool mIsAutoBalanced;

	[Token(Token = "0x6001691")]
	[Address(RVA = "0x2CE3A8", Offset = "0x2CE3A8", VA = "0x2CE3A8")]
	public WaitVSRebirthHUD()
	{
	}

	[Token(Token = "0x6001692")]
	[Address(RVA = "0x2CEFD4", Offset = "0x2CEFD4", VA = "0x2CEFD4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001693")]
	[Address(RVA = "0x2CF228", Offset = "0x2CF228", VA = "0x2CF228")]
	public void Destroy()
	{
	}

	[Token(Token = "0x6001694")]
	[Address(RVA = "0x2CF318", Offset = "0x2CF318", VA = "0x2CF318", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x6001695")]
	[Address(RVA = "0x2C5240", Offset = "0x2C5240", VA = "0x2C5240")]
	public new void Hide()
	{
	}

	[Token(Token = "0x6001696")]
	[Address(RVA = "0x2CF784", Offset = "0x2CF784", VA = "0x2CF784", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001697")]
	[Address(RVA = "0x2CA71C", Offset = "0x2CA71C", VA = "0x2CA71C")]
	public void DoAutoBalance()
	{
	}

	[Token(Token = "0x6001698")]
	[Address(RVA = "0x2C5138", Offset = "0x2C5138", VA = "0x2C5138")]
	public void DoRebirth()
	{
	}

	[Token(Token = "0x6001699")]
	[Address(RVA = "0x2C7564", Offset = "0x2C7564", VA = "0x2C7564")]
	public void OnRebirth()
	{
	}

	[Token(Token = "0x600169A")]
	[Address(RVA = "0x2C5B60", Offset = "0x2C5B60", VA = "0x2C5B60")]
	public void SetCountdownValue(string time)
	{
	}

	[Token(Token = "0x600169B")]
	[Address(RVA = "0x2CF598", Offset = "0x2CF598", VA = "0x2CF598")]
	protected void SetRiviveRemainingTimes()
	{
	}
}
