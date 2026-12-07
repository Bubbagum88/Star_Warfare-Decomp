using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UIGift : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte GIFT_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte GIFT_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage m_shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage m_giftImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UINumeric[] m_rewards;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage[] m_rewardLabels;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton m_confirm;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private byte m_currentDay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] REWARD_LOCK_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] REWARD_UNLOCK_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] REWARD_SELECT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x1B07")]
	[Address(RVA = "0x279940", Offset = "0x279940", VA = "0x27D940")]
	public UIGift(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1B09")]
	[Address(RVA = "0x279AF4", Offset = "0x279AF4", VA = "0x27DAF4")]
	public void Close()
	{
	}

	[Token(Token = "0x1B0A")]
	[Address(RVA = "0x279AFC", Offset = "0x279AFC", VA = "0x27DAFC")]
	public void Create()
	{
	}

	[Token(Token = "0x1B0B")]
	[Address(RVA = "0x27A350", Offset = "0x27A350", VA = "0x27E350", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x1B0C")]
	[Address(RVA = "0x27A374", Offset = "0x27A374", VA = "0x27E374")]
	public void Show(int duration)
	{
	}

	[Token(Token = "0x1B0D")]
	[Address(RVA = "0x27A398", Offset = "0x27A398", VA = "0x27E398", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B0E")]
	[Address(RVA = "0x27A3A0", Offset = "0x27A3A0", VA = "0x27E3A0", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B0F")]
	[Address(RVA = "0x27A474", Offset = "0x27A474", VA = "0x27E474", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
