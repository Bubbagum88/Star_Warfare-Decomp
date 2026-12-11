using Il2CppDummyDll;

[Token(Token = "0x200040F")]
public class UIGift : UIPanelX, UIHandler
{
	[Token(Token = "0x2000410")]
	public enum Command
	{
		[Token(Token = "0x4001B63")]
		Click
	}

	[Token(Token = "0x4001B52")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001B53")]
	[FieldOffset(Offset = "0x40")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x4001B54")]
	[FieldOffset(Offset = "0x0")]
	private static byte GIFT_BEGIN_IMG;

	[Token(Token = "0x4001B55")]
	[FieldOffset(Offset = "0x1")]
	private static byte GIFT_COUNT_IMG;

	[Token(Token = "0x4001B56")]
	[FieldOffset(Offset = "0x44")]
	private UIBlock m_block;

	[Token(Token = "0x4001B57")]
	[FieldOffset(Offset = "0x48")]
	private UIImage m_shadowImg;

	[Token(Token = "0x4001B58")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage m_giftImg;

	[Token(Token = "0x4001B59")]
	[FieldOffset(Offset = "0x50")]
	private UINumeric[] m_rewards;

	[Token(Token = "0x4001B5A")]
	[FieldOffset(Offset = "0x54")]
	private UIImage[] m_rewardLabels;

	[Token(Token = "0x4001B5B")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton m_confirm;

	[Token(Token = "0x4001B5C")]
	[FieldOffset(Offset = "0x5C")]
	private byte m_currentDay;

	[Token(Token = "0x4001B5D")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] REWARD_LOCK_IMG;

	[Token(Token = "0x4001B5E")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] REWARD_UNLOCK_IMG;

	[Token(Token = "0x4001B5F")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] REWARD_SELECT_IMG;

	[Token(Token = "0x4001B60")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x4001B61")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x6001AEC")]
	[Address(RVA = "0x4C298C", Offset = "0x4C298C", VA = "0x4C298C")]
	public UIGift(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001AED")]
	[Address(RVA = "0x4C29AC", Offset = "0x4C29AC", VA = "0x4C29AC")]
	public void Close()
	{
	}

	[Token(Token = "0x6001AEE")]
	[Address(RVA = "0x4C29B4", Offset = "0x4C29B4", VA = "0x4C29B4")]
	public void Create()
	{
	}

	[Token(Token = "0x6001AEF")]
	[Address(RVA = "0x4C360C", Offset = "0x4C360C", VA = "0x4C360C", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x6001AF0")]
	[Address(RVA = "0x4C361C", Offset = "0x4C361C", VA = "0x4C361C")]
	public void Show(int duration)
	{
	}

	[Token(Token = "0x6001AF1")]
	[Address(RVA = "0x4C362C", Offset = "0x4C362C", VA = "0x4C362C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001AF2")]
	[Address(RVA = "0x4C3634", Offset = "0x4C3634", VA = "0x4C3634", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001AF3")]
	[Address(RVA = "0x4C3760", Offset = "0x4C3760", VA = "0x4C3760", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
