using Il2CppDummyDll;

[Token(Token = "0x2000367")]
public class PauseUI : IUIHandle, UIHandler, IUIPause
{
	[Token(Token = "0x40014FF")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001500")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x4001501")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x4001502")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x4001503")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x4001504")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x4001505")]
	[FieldOffset(Offset = "0x14")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x6001551")]
	[Address(RVA = "0x2F4F6C", Offset = "0x2F4F6C", VA = "0x2F4F6C")]
	public PauseUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001552")]
	[Address(RVA = "0x2F4F94", Offset = "0x2F4F94", VA = "0x2F4F94", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6001553")]
	[Address(RVA = "0x2F51C8", Offset = "0x2F51C8", VA = "0x2F51C8", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x6001554")]
	[Address(RVA = "0x2F5054", Offset = "0x2F5054", VA = "0x2F5054")]
	public void Create()
	{
	}

	[Token(Token = "0x6001555")]
	[Address(RVA = "0x2F5200", Offset = "0x2F5200", VA = "0x2F5200", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001556")]
	[Address(RVA = "0x2F5208", Offset = "0x2F5208", VA = "0x2F5208", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001557")]
	[Address(RVA = "0x2F5514", Offset = "0x2F5514", VA = "0x2F5514", Slot = "8")]
	public void QuitGame()
	{
	}
}
