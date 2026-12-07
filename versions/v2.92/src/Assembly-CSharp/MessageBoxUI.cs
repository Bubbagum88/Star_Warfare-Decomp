public class MessageBoxUI : UIPanelX, UIHandler
{
	public UIStateManager stateMgr;

	public static byte EVENT_UPGRADE;

	public static byte EVENT_PURCHASE_CASH;

	public static byte EVENT_PURCHASE_MITHRIL;

	public static byte EVENT_PURCHASE_RANK;

	public static byte EVENT_QUIT_GAME;

	public static byte EVENT_UPLOAD_DOWNLOAD;

	public static byte EVENT_GAME_CENTER_ERROR;

	public static byte EVENT_NET_DISCONNECTION;

	public static byte EVENT_LOST_CONNECTION;

	public static byte EVENT_DEAD_TIPS;

	public static byte EVENT_MAKE_PACKAGE_WARNING;

	public static byte EVENT_NET_TIMEOUT;

	public static byte EVENT_NET_ACCOUNT_LOCKED;

	public static byte EVENT_NET_SERVER_MIANTENANCE;

	public static byte EVENT_NET_VERSION_MISMATCH;

	public static byte EVENT_IAP_NET_TIMEOUT;

	public static byte EVENT_UPLOAD_CONFIRM;

	public static byte EVENT_DOWNLOAD_CONFIRM;

	public static byte EVENT_LOGIN_COOP;

	public static byte EVENT_GUEST_HINT;

	public static byte EVENT_NET_GAME_CENTER_TIMEOUT;

	public static byte EVENT_PURCHASE_PROPS_TO_MANY;

	public static byte EVENT_RANK_DISMATCH_JOINROOM;

	public static byte EVENT_SEND_TWITTER_CONFIRM;

	public static byte EVENT_CAN_NOT_ACCESS_INTERNET;

	public static byte EVENT_LEAVE_INGAME_FOR_VS;

	public static byte EVENT_SEND_FACEBOOK_CONFIRM;

	public static byte EVENT_RECORD_ERROR;

	public static byte EVENT_AD_REWARD;

	public static byte EVENT_SHOW_DISCOUNT;

	public static byte EVENT_SHOW_MOVIE;

	public static byte EVENT_STORE_LINK;

	public static byte EVENT_STORE_PROMOTION;

	private static byte[] BG_IMG;

	private UIBlock m_block;

	private UIImage m_shadowImg;

	private UIDialog m_message;

	private byte m_eventID;

	public static byte MESSAGE_QUERY;

	public static byte MESSAGE_CONFIRM;

	public static byte BACKGROUND_BEGIN_IMG;

	public static byte BACKGROUND_COUNT_IMG;

	public static byte MESSAGE_FLAG_WARNING;

	public static byte MESSAGE_FLAG_QUERY;

	public static byte MESSAGE_FLAG_ERROR;

	public static byte MESSAGE_FLAG_MITHRIL;

	public static byte MESSAGE_FLAG_NULL;

	public static byte MESSAGE_FLAG_MOVIE;

	public MessageBoxUI(UIStateManager stateMgr)
	{
	}

	public void Close()
	{
	}

	public void DestoryMsg()
	{
	}

	public void Create()
	{
	}

	public byte GetEventID()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CreateQuery(string msg, byte flag, byte eventID)
	{
	}

	public void CreateQueryUpload(string msg, byte flag, byte eventID)
	{
	}

	public void CreateQueryGuest(string msg, byte flag, byte eventID)
	{
	}

	public void CreateConfirm(string msg, byte flag, byte eventID)
	{
	}

	public void CreateConfirmMovie(string msg, byte flag, byte eventID)
	{
	}

	public void CreateWeaponConfirm(string msg, int flag, byte eventID)
	{
	}

	public bool IsVisiable()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Hide()
	{
	}

	public override void Show()
	{
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
