using Il2CppDummyDll;

[Token(Token = "0x0")]
public class StatisticsBaseUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	protected const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	protected const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	protected const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected Player player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected UIImage statisticsImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected UIImage statisticsBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static byte[] SKIP_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	protected static byte[] SKIP_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected static byte[] CONT_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected static byte[] CONT_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected static byte[] CONT_DISABLED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected UIClickButton skipBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected UIClickButton continueBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected static byte STATISTICS_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	protected static byte STATISTICS_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected UIImage ipadImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected UIClickButton twitterImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected UIClickButton facebookImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected MessageBoxUI msgUI;

	[Token(Token = "0x1A16")]
	[Address(RVA = "0x261638", Offset = "0x261638", VA = "0x265638")]
	public StatisticsBaseUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1A18")]
	[Address(RVA = "0x2617F4", Offset = "0x2617F4", VA = "0x2657F4", Slot = "8")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x1A19")]
	[Address(RVA = "0x261850", Offset = "0x261850", VA = "0x265850", Slot = "9")]
	public virtual void Close()
	{
	}

	[Token(Token = "0x1A1A")]
	[Address(RVA = "0x261884", Offset = "0x261884", VA = "0x265884", Slot = "10")]
	public virtual void Create()
	{
	}

	[Token(Token = "0x1A1B")]
	[Address(RVA = "0x262080", Offset = "0x262080", VA = "0x266080", Slot = "11")]
	public virtual bool Update()
	{
		return default;
	}

	[Token(Token = "0x1A1C")]
	[Address(RVA = "0x262084", Offset = "0x262084", VA = "0x266084")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x1A1D")]
	[Address(RVA = "0x2621A8", Offset = "0x2621A8", VA = "0x2661A8")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x1A1E")]
	[Address(RVA = "0x2622CC", Offset = "0x2622CC", VA = "0x2662CC", Slot = "12")]
	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
