public class UIGift : UIPanelX, UIHandler
{
	public enum Command
	{
		Click
	}

	public UIStateManager stateMgr;

	protected NetworkManager networkMgr;

	private static byte GIFT_BEGIN_IMG;

	private static byte GIFT_COUNT_IMG;

	private UIBlock m_block;

	private UIImage m_shadowImg;

	private UIImage m_giftImg;

	private UINumeric[] m_rewards;

	private UIImage[] m_rewardLabels;

	private UIClickButton m_confirm;

	private byte m_currentDay;

	private static byte[] REWARD_LOCK_IMG;

	private static byte[] REWARD_UNLOCK_IMG;

	private static byte[] REWARD_SELECT_IMG;

	private static byte[] CONFIRM_NORMAL;

	private static byte[] CONFIRM_PRESSED;

	public UIGift(UIStateManager stateMgr)
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public override void Hide()
	{
	}

	public void Show(int duration)
	{
	}

	public override void Draw()
	{
	}

	public override void Destory()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
