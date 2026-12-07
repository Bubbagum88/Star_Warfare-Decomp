using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIBase : UIHandler, IUIHandle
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
	[FieldOffset(Offset = "0x14")]
	private static byte STATISTICS_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	private static byte STATISTICS_COUNT_IMG;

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
	[FieldOffset(Offset = "0x30")]
	protected MessageBoxUI msgUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected List<Player> players;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected UIClickButton twitterImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected UIClickButton facebookImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected UIImage ipadImg;

	[Token(Token = "0x1910")]
	[Address(RVA = "0x23E078", Offset = "0x23E078", VA = "0x242078")]
	public NetStatisticsUIBase(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1912")]
	[Address(RVA = "0x23E2A4", Offset = "0x23E2A4", VA = "0x2422A4", Slot = "8")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x1913")]
	[Address(RVA = "0x23E2F4", Offset = "0x23E2F4", VA = "0x2422F4", Slot = "9")]
	public virtual void Close()
	{
	}

	[Token(Token = "0x1914")]
	[Address(RVA = "0x23E33C", Offset = "0x23E33C", VA = "0x24233C", Slot = "10")]
	public virtual void Create()
	{
	}

	[Token(Token = "0x1915")]
	[Address(RVA = "0x23EB98", Offset = "0x23EB98", VA = "0x242B98", Slot = "11")]
	public virtual bool Update()
	{
		return default;
	}

	[Token(Token = "0x1916")]
	[Address(RVA = "0x23EB9C", Offset = "0x23EB9C", VA = "0x242B9C")]
	public void ShowMsgTwitterPosted()
	{
	}

	[Token(Token = "0x1917")]
	[Address(RVA = "0x23ED44", Offset = "0x23ED44", VA = "0x242D44")]
	public void ShowMsgFacebookPosted()
	{
	}

	[Token(Token = "0x1918")]
	[Address(RVA = "0x23EE68", Offset = "0x23EE68", VA = "0x242E68", Slot = "12")]
	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
