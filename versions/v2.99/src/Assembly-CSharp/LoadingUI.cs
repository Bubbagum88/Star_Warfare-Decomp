using Il2CppDummyDll;

[Token(Token = "0x2000356")]
public class LoadingUI : IUIHandle, UIHandler
{
	[Token(Token = "0x400138D")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x400138E")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x400138F")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x4001390")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x4001391")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x4001392")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x4001393")]
	[FieldOffset(Offset = "0x14")]
	private UIImage shadowImg;

	[Token(Token = "0x4001394")]
	[FieldOffset(Offset = "0x18")]
	private UIImage loadImg;

	[Token(Token = "0x4001395")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage loadLightImg;

	[Token(Token = "0x4001396")]
	[FieldOffset(Offset = "0x20")]
	private float rotate;

	[Token(Token = "0x4001397")]
	[FieldOffset(Offset = "0x24")]
	private FrUIText tipsTxt;

	[Token(Token = "0x4001398")]
	[FieldOffset(Offset = "0x28")]
	private FadeAnimationScript fade;

	[Token(Token = "0x4001399")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage topLineImg;

	[Token(Token = "0x400139A")]
	[FieldOffset(Offset = "0x30")]
	private UIImage bottomLineImg;

	[Token(Token = "0x60014A8")]
	[Address(RVA = "0x1ECCC0", Offset = "0x1ECCC0", VA = "0x1ECCC0")]
	public LoadingUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60014A9")]
	[Address(RVA = "0x1EDFD8", Offset = "0x1EDFD8", VA = "0x1EDFD8", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x60014AA")]
	[Address(RVA = "0x1EE2F8", Offset = "0x1EE2F8", VA = "0x1EE2F8", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x60014AB")]
	[Address(RVA = "0x209878", Offset = "0x209878", VA = "0x209878")]
	public void Create()
	{
	}

	[Token(Token = "0x60014AC")]
	[Address(RVA = "0x1EF66C", Offset = "0x1EF66C", VA = "0x1EF66C", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x60014AD")]
	[Address(RVA = "0x1EF6F4", Offset = "0x1EF6F4", VA = "0x1EF6F4")]
	public bool FadeOutComplete()
	{
		return default;
	}

	[Token(Token = "0x60014AE")]
	[Address(RVA = "0x20A9A4", Offset = "0x20A9A4", VA = "0x20A9A4")]
	public void FadeOutBlack()
	{
	}

	[Token(Token = "0x60014AF")]
	[Address(RVA = "0x20A9CC", Offset = "0x20A9CC", VA = "0x20A9CC", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
