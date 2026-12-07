using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MessageBoxUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte EVENT_UPGRADE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	public static byte EVENT_PURCHASE_CASH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2")]
	public static byte EVENT_PURCHASE_MITHRIL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3")]
	public static byte EVENT_PURCHASE_RANK;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static byte EVENT_QUIT_GAME;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5")]
	public static byte EVENT_UPLOAD_DOWNLOAD;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6")]
	public static byte EVENT_GAME_CENTER_ERROR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7")]
	public static byte EVENT_NET_DISCONNECTION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static byte EVENT_LOST_CONNECTION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	public static byte EVENT_DEAD_TIPS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	public static byte EVENT_MAKE_PACKAGE_WARNING;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB")]
	public static byte EVENT_NET_TIMEOUT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static byte EVENT_NET_ACCOUNT_LOCKED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	public static byte EVENT_NET_SERVER_MIANTENANCE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	public static byte EVENT_NET_VERSION_MISMATCH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF")]
	public static byte EVENT_IAP_NET_TIMEOUT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static byte EVENT_UPLOAD_CONFIRM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	public static byte EVENT_DOWNLOAD_CONFIRM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	public static byte EVENT_LOGIN_COOP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x13")]
	public static byte EVENT_GUEST_HINT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static byte EVENT_NET_GAME_CENTER_TIMEOUT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	public static byte EVENT_PURCHASE_PROPS_TO_MANY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	public static byte EVENT_RANK_DISMATCH_JOINROOM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x17")]
	public static byte EVENT_SEND_TWITTER_CONFIRM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static byte EVENT_CAN_NOT_ACCESS_INTERNET;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	public static byte EVENT_LEAVE_INGAME_FOR_VS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1A")]
	public static byte EVENT_SEND_FACEBOOK_CONFIRM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1B")]
	public static byte EVENT_RECORD_ERROR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static byte EVENT_AD_REWARD;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1D")]
	public static byte EVENT_SHOW_DISCOUNT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1E")]
	public static byte EVENT_SHOW_MOVIE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F")]
	public static byte EVENT_STORE_LINK;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static byte EVENT_STORE_PROMOTION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage m_shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIDialog m_message;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private byte m_eventID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public static byte MESSAGE_QUERY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29")]
	public static byte MESSAGE_CONFIRM;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A")]
	public static byte BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B")]
	public static byte BACKGROUND_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public static byte MESSAGE_FLAG_WARNING;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D")]
	public static byte MESSAGE_FLAG_QUERY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E")]
	public static byte MESSAGE_FLAG_ERROR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F")]
	public static byte MESSAGE_FLAG_MITHRIL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public static byte MESSAGE_FLAG_NULL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31")]
	public static byte MESSAGE_FLAG_MOVIE;

	[Token(Token = "0x14F4")]
	[Address(RVA = "0x1D3AB8", Offset = "0x1D3AB8", VA = "0x1D7AB8")]
	public MessageBoxUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x14F6")]
	[Address(RVA = "0x1EC7C8", Offset = "0x1EC7C8", VA = "0x1F07C8")]
	public void Close()
	{
	}

	[Token(Token = "0x14F7")]
	[Address(RVA = "0x1EC7D0", Offset = "0x1EC7D0", VA = "0x1F07D0")]
	public void DestoryMsg()
	{
	}

	[Token(Token = "0x14F8")]
	[Address(RVA = "0x1D3ACC", Offset = "0x1D3ACC", VA = "0x1D7ACC")]
	public void Create()
	{
	}

	[Token(Token = "0x14F9")]
	[Address(RVA = "0x1DE200", Offset = "0x1DE200", VA = "0x1E2200")]
	public byte GetEventID()
	{
		return default;
	}

	[Token(Token = "0x14FA")]
	[Address(RVA = "0x1DA518", Offset = "0x1DA518", VA = "0x1DE518")]
	public void CreateQuery(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x14FB")]
	[Address(RVA = "0x1E5A20", Offset = "0x1E5A20", VA = "0x1E9A20")]
	public void CreateQueryUpload(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x14FC")]
	[Address(RVA = "0x1E7708", Offset = "0x1E7708", VA = "0x1EB708")]
	public void CreateQueryGuest(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x14FD")]
	[Address(RVA = "0x1DB260", Offset = "0x1DB260", VA = "0x1DF260")]
	public void CreateConfirm(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x14FE")]
	[Address(RVA = "0x1D9F64", Offset = "0x1D9F64", VA = "0x1DDF64")]
	public void CreateConfirmMovie(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x14FF")]
	[Address(RVA = "0x1EC7EC", Offset = "0x1EC7EC", VA = "0x1F07EC")]
	public void CreateWeaponConfirm(string msg, int flag, byte eventID)
	{
	}

	[Token(Token = "0x1500")]
	[Address(RVA = "0x1DA510", Offset = "0x1DA510", VA = "0x1DE510")]
	public bool IsVisiable()
	{
		return default;
	}

	[Token(Token = "0x1501")]
	[Address(RVA = "0x1ECC48", Offset = "0x1ECC48", VA = "0x1F0C48", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x1502")]
	[Address(RVA = "0x1ECC88", Offset = "0x1ECC88", VA = "0x1F0C88", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x1503")]
	[Address(RVA = "0x1ECCC8", Offset = "0x1ECCC8", VA = "0x1F0CC8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1504")]
	[Address(RVA = "0x1ECCD0", Offset = "0x1ECCD0", VA = "0x1F0CD0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1505")]
	[Address(RVA = "0x1ECD04", Offset = "0x1ECD04", VA = "0x1F0D04", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
