using Il2CppDummyDll;

[Token(Token = "0x20003FD")]
public class StatisticsBaseUI : IUIHandle, UIHandler
{
	[Token(Token = "0x40019B8")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40019B9")]
	[FieldOffset(Offset = "0xC")]
	protected Player player;

	[Token(Token = "0x40019BA")]
	[FieldOffset(Offset = "0x10")]
	protected UserState userState;

	[Token(Token = "0x40019BB")]
	[FieldOffset(Offset = "0x14")]
	protected NavigationBarUI navigationBar;

	[Token(Token = "0x40019BC")]
	[FieldOffset(Offset = "0x18")]
	protected UIImage statisticsImg;

	[Token(Token = "0x40019BD")]
	[FieldOffset(Offset = "0x1C")]
	protected UIImage statisticsBGImg;

	[Token(Token = "0x40019BE")]
	[FieldOffset(Offset = "0x20")]
	protected UIImage shadowImg;

	[Token(Token = "0x40019BF")]
	[FieldOffset(Offset = "0x0")]
	protected static byte[] SKIP_NORMAL;

	[Token(Token = "0x40019C0")]
	[FieldOffset(Offset = "0x4")]
	protected static byte[] SKIP_PRESSED;

	[Token(Token = "0x40019C1")]
	[FieldOffset(Offset = "0x8")]
	protected static byte[] CONT_NORMAL;

	[Token(Token = "0x40019C2")]
	[FieldOffset(Offset = "0xC")]
	protected static byte[] CONT_PRESSED;

	[Token(Token = "0x40019C3")]
	[FieldOffset(Offset = "0x10")]
	protected static byte[] CONT_DISABLED;

	[Token(Token = "0x40019C4")]
	[FieldOffset(Offset = "0x24")]
	protected UIClickButton skipBtn;

	[Token(Token = "0x40019C5")]
	[FieldOffset(Offset = "0x28")]
	protected UIClickButton continueBtn;

	[Token(Token = "0x40019C6")]
	protected const byte STATE_INIT = 0;

	[Token(Token = "0x40019C7")]
	protected const byte STATE_CREATE = 1;

	[Token(Token = "0x40019C8")]
	protected const byte STATE_HANDLE = 2;

	[Token(Token = "0x40019C9")]
	[FieldOffset(Offset = "0x2C")]
	protected byte state;

	[Token(Token = "0x40019CA")]
	[FieldOffset(Offset = "0x14")]
	protected static byte STATISTICS_BEGIN_IMG;

	[Token(Token = "0x40019CB")]
	[FieldOffset(Offset = "0x15")]
	protected static byte STATISTICS_COUNT_IMG;

	[Token(Token = "0x40019CC")]
	[FieldOffset(Offset = "0x30")]
	protected UIImage ipadImg;

	[Token(Token = "0x40019CD")]
	[FieldOffset(Offset = "0x34")]
	protected UIClickButton twitterImg;

	[Token(Token = "0x40019CE")]
	[FieldOffset(Offset = "0x38")]
	protected UIClickButton facebookImg;

	[Token(Token = "0x40019CF")]
	[FieldOffset(Offset = "0x3C")]
	protected MessageBoxUI msgUI;

	[Token(Token = "0x60019F9")]
	[Address(RVA = "0x124654", Offset = "0x124654", VA = "0x124654")]
	public StatisticsBaseUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60019FA")]
	[Address(RVA = "0x12467C", Offset = "0x12467C", VA = "0x12467C", Slot = "8")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x60019FB")]
	[Address(RVA = "0x124734", Offset = "0x124734", VA = "0x124734", Slot = "9")]
	public virtual void Close()
	{
	}

	[Token(Token = "0x60019FC")]
	[Address(RVA = "0x12479C", Offset = "0x12479C", VA = "0x12479C", Slot = "10")]
	public virtual void Create()
	{
	}

	[Token(Token = "0x60019FD")]
	[Address(RVA = "0x1258D8", Offset = "0x1258D8", VA = "0x1258D8", Slot = "11")]
	public virtual bool Update()
	{
		return default;
	}

	[Token(Token = "0x60019FE")]
	[Address(RVA = "0x1258E0", Offset = "0x1258E0", VA = "0x1258E0")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x60019FF")]
	[Address(RVA = "0x125A5C", Offset = "0x125A5C", VA = "0x125A5C")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x6001A00")]
	[Address(RVA = "0x125BD8", Offset = "0x125BD8", VA = "0x125BD8", Slot = "12")]
	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
