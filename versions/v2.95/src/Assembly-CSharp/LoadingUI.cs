using Il2CppDummyDll;

[Token(Token = "0x0")]
public class LoadingUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIImage loadImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage loadLightImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float rotate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private FrUIText tipsTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private FadeAnimationScript fade;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage topLineImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UIImage bottomLineImg;

	[Token(Token = "0x14BB")]
	[Address(RVA = "0x1E16A0", Offset = "0x1E16A0", VA = "0x1E56A0")]
	public LoadingUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x14BC")]
	[Address(RVA = "0x1E16B8", Offset = "0x1E16B8", VA = "0x1E56B8", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x14BD")]
	[Address(RVA = "0x1E1710", Offset = "0x1E1710", VA = "0x1E5710", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x14BE")]
	[Address(RVA = "0x1E1880", Offset = "0x1E1880", VA = "0x1E5880")]
	public void Create()
	{
	}

	[Token(Token = "0x14BF")]
	[Address(RVA = "0x1E213C", Offset = "0x1E213C", VA = "0x1E613C", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x14C0")]
	[Address(RVA = "0x1E218C", Offset = "0x1E218C", VA = "0x1E618C")]
	public bool FadeOutComplete()
	{
		return default;
	}

	[Token(Token = "0x14C1")]
	[Address(RVA = "0x1E21A4", Offset = "0x1E21A4", VA = "0x1E61A4")]
	public void FadeOutBlack()
	{
	}

	[Token(Token = "0x14C2")]
	[Address(RVA = "0x1E21BC", Offset = "0x1E21BC", VA = "0x1E61BC", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
