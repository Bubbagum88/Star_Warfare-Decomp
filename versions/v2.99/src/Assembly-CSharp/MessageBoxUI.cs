using Il2CppDummyDll;

[Token(Token = "0x2000359")]
public class MessageBoxUI : UIPanelX, UIHandler
{
	[Token(Token = "0x40013EF")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40013F0")]
	[FieldOffset(Offset = "0x0")]
	public static byte EVENT_UPGRADE;

	[Token(Token = "0x40013F1")]
	[FieldOffset(Offset = "0x1")]
	public static byte EVENT_PURCHASE_CASH;

	[Token(Token = "0x40013F2")]
	[FieldOffset(Offset = "0x2")]
	public static byte EVENT_PURCHASE_MITHRIL;

	[Token(Token = "0x40013F3")]
	[FieldOffset(Offset = "0x3")]
	public static byte EVENT_PURCHASE_RANK;

	[Token(Token = "0x40013F4")]
	[FieldOffset(Offset = "0x4")]
	public static byte EVENT_QUIT_GAME;

	[Token(Token = "0x40013F5")]
	[FieldOffset(Offset = "0x5")]
	public static byte EVENT_UPLOAD_DOWNLOAD;

	[Token(Token = "0x40013F6")]
	[FieldOffset(Offset = "0x6")]
	public static byte EVENT_GAME_CENTER_ERROR;

	[Token(Token = "0x40013F7")]
	[FieldOffset(Offset = "0x7")]
	public static byte EVENT_NET_DISCONNECTION;

	[Token(Token = "0x40013F8")]
	[FieldOffset(Offset = "0x8")]
	public static byte EVENT_LOST_CONNECTION;

	[Token(Token = "0x40013F9")]
	[FieldOffset(Offset = "0x9")]
	public static byte EVENT_DEAD_TIPS;

	[Token(Token = "0x40013FA")]
	[FieldOffset(Offset = "0xA")]
	public static byte EVENT_MAKE_PACKAGE_WARNING;

	[Token(Token = "0x40013FB")]
	[FieldOffset(Offset = "0xB")]
	public static byte EVENT_NET_TIMEOUT;

	[Token(Token = "0x40013FC")]
	[FieldOffset(Offset = "0xC")]
	public static byte EVENT_NET_ACCOUNT_LOCKED;

	[Token(Token = "0x40013FD")]
	[FieldOffset(Offset = "0xD")]
	public static byte EVENT_NET_SERVER_MIANTENANCE;

	[Token(Token = "0x40013FE")]
	[FieldOffset(Offset = "0xE")]
	public static byte EVENT_NET_VERSION_MISMATCH;

	[Token(Token = "0x40013FF")]
	[FieldOffset(Offset = "0xF")]
	public static byte EVENT_IAP_NET_TIMEOUT;

	[Token(Token = "0x4001400")]
	[FieldOffset(Offset = "0x10")]
	public static byte EVENT_UPLOAD_CONFIRM;

	[Token(Token = "0x4001401")]
	[FieldOffset(Offset = "0x11")]
	public static byte EVENT_DOWNLOAD_CONFIRM;

	[Token(Token = "0x4001402")]
	[FieldOffset(Offset = "0x12")]
	public static byte EVENT_LOGIN_COOP;

	[Token(Token = "0x4001403")]
	[FieldOffset(Offset = "0x13")]
	public static byte EVENT_GUEST_HINT;

	[Token(Token = "0x4001404")]
	[FieldOffset(Offset = "0x14")]
	public static byte EVENT_NET_GAME_CENTER_TIMEOUT;

	[Token(Token = "0x4001405")]
	[FieldOffset(Offset = "0x15")]
	public static byte EVENT_PURCHASE_PROPS_TO_MANY;

	[Token(Token = "0x4001406")]
	[FieldOffset(Offset = "0x16")]
	public static byte EVENT_RANK_DISMATCH_JOINROOM;

	[Token(Token = "0x4001407")]
	[FieldOffset(Offset = "0x17")]
	public static byte EVENT_SEND_TWITTER_CONFIRM;

	[Token(Token = "0x4001408")]
	[FieldOffset(Offset = "0x18")]
	public static byte EVENT_CAN_NOT_ACCESS_INTERNET;

	[Token(Token = "0x4001409")]
	[FieldOffset(Offset = "0x19")]
	public static byte EVENT_LEAVE_INGAME_FOR_VS;

	[Token(Token = "0x400140A")]
	[FieldOffset(Offset = "0x1A")]
	public static byte EVENT_SEND_FACEBOOK_CONFIRM;

	[Token(Token = "0x400140B")]
	[FieldOffset(Offset = "0x1B")]
	public static byte EVENT_RECORD_ERROR;

	[Token(Token = "0x400140C")]
	[FieldOffset(Offset = "0x1C")]
	public static byte EVENT_AD_REWARD;

	[Token(Token = "0x400140D")]
	[FieldOffset(Offset = "0x1D")]
	public static byte EVENT_SHOW_DISCOUNT;

	[Token(Token = "0x400140E")]
	[FieldOffset(Offset = "0x1E")]
	public static byte EVENT_SHOW_MOVIE;

	[Token(Token = "0x400140F")]
	[FieldOffset(Offset = "0x1F")]
	public static byte EVENT_STORE_LINK;

	[Token(Token = "0x4001410")]
	[FieldOffset(Offset = "0x20")]
	public static byte EVENT_STORE_PROMOTION;

	[Token(Token = "0x4001411")]
	[FieldOffset(Offset = "0x21")]
	public static byte EVENT_RESTORE_DIALOG;

	[Token(Token = "0x4001412")]
	[FieldOffset(Offset = "0x24")]
	private static byte[] BG_IMG;

	[Token(Token = "0x4001413")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x4001414")]
	[FieldOffset(Offset = "0x44")]
	private UIImage m_shadowImg;

	[Token(Token = "0x4001415")]
	[FieldOffset(Offset = "0x48")]
	private UIDialog m_message;

	[Token(Token = "0x4001416")]
	[FieldOffset(Offset = "0x4C")]
	private byte m_eventID;

	[Token(Token = "0x4001417")]
	[FieldOffset(Offset = "0x28")]
	public static byte MESSAGE_QUERY;

	[Token(Token = "0x4001418")]
	[FieldOffset(Offset = "0x29")]
	public static byte MESSAGE_CONFIRM;

	[Token(Token = "0x4001419")]
	[FieldOffset(Offset = "0x2A")]
	public static byte BACKGROUND_BEGIN_IMG;

	[Token(Token = "0x400141A")]
	[FieldOffset(Offset = "0x2B")]
	public static byte BACKGROUND_COUNT_IMG;

	[Token(Token = "0x400141B")]
	[FieldOffset(Offset = "0x2C")]
	public static byte MESSAGE_FLAG_WARNING;

	[Token(Token = "0x400141C")]
	[FieldOffset(Offset = "0x2D")]
	public static byte MESSAGE_FLAG_QUERY;

	[Token(Token = "0x400141D")]
	[FieldOffset(Offset = "0x2E")]
	public static byte MESSAGE_FLAG_ERROR;

	[Token(Token = "0x400141E")]
	[FieldOffset(Offset = "0x2F")]
	public static byte MESSAGE_FLAG_MITHRIL;

	[Token(Token = "0x400141F")]
	[FieldOffset(Offset = "0x30")]
	public static byte MESSAGE_FLAG_NULL;

	[Token(Token = "0x4001420")]
	[FieldOffset(Offset = "0x31")]
	public static byte MESSAGE_FLAG_MOVIE;

	[Token(Token = "0x60014E3")]
	[Address(RVA = "0x27CEC0", Offset = "0x27CEC0", VA = "0x27CEC0")]
	public MessageBoxUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60014E4")]
	[Address(RVA = "0x29B280", Offset = "0x29B280", VA = "0x29B280")]
	public void Close()
	{
	}

	[Token(Token = "0x60014E5")]
	[Address(RVA = "0x29B288", Offset = "0x29B288", VA = "0x29B288")]
	public void DestoryMsg()
	{
	}

	[Token(Token = "0x60014E6")]
	[Address(RVA = "0x27CEE0", Offset = "0x27CEE0", VA = "0x27CEE0")]
	public void Create()
	{
	}

	[Token(Token = "0x60014E7")]
	[Address(RVA = "0x282A10", Offset = "0x282A10", VA = "0x282A10")]
	public byte GetEventID()
	{
		return default;
	}

	[Token(Token = "0x60014E8")]
	[Address(RVA = "0x27F858", Offset = "0x27F858", VA = "0x27F858")]
	public void CreateQuery(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x60014E9")]
	[Address(RVA = "0x280950", Offset = "0x280950", VA = "0x280950")]
	public void CreateQueryUpload(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x60014EA")]
	[Address(RVA = "0x29B2B4", Offset = "0x29B2B4", VA = "0x29B2B4")]
	public void CreateQueryGuest(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x60014EB")]
	[Address(RVA = "0x27EC70", Offset = "0x27EC70", VA = "0x27EC70")]
	public void CreateConfirm(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x60014EC")]
	[Address(RVA = "0x2800F4", Offset = "0x2800F4", VA = "0x2800F4")]
	public void CreateConfirmMovie(string msg, byte flag, byte eventID)
	{
	}

	[Token(Token = "0x60014ED")]
	[Address(RVA = "0x29B97C", Offset = "0x29B97C", VA = "0x29B97C")]
	public void CreateWeaponConfirm(string msg, int flag, byte eventID)
	{
	}

	[Token(Token = "0x60014EE")]
	[Address(RVA = "0x27FF20", Offset = "0x27FF20", VA = "0x27FF20")]
	public bool IsVisiable()
	{
		return default;
	}

	[Token(Token = "0x60014EF")]
	[Address(RVA = "0x29BFA8", Offset = "0x29BFA8", VA = "0x29BFA8", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x60014F0")]
	[Address(RVA = "0x29C014", Offset = "0x29C014", VA = "0x29C014", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x60014F1")]
	[Address(RVA = "0x29C080", Offset = "0x29C080", VA = "0x29C080", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x60014F2")]
	[Address(RVA = "0x29C088", Offset = "0x29C088", VA = "0x29C088", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x60014F3")]
	[Address(RVA = "0x29C0C8", Offset = "0x29C0C8", VA = "0x29C0C8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
