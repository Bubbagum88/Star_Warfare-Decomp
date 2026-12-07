using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PauseUI : UIHandler, IUIHandle, IUIPause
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
	private MessageBoxUI msgUI;

	[Token(Token = "0x1561")]
	[Address(RVA = "0x1F9FC0", Offset = "0x1F9FC0", VA = "0x1FDFC0")]
	public PauseUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1562")]
	[Address(RVA = "0x1F9FD8", Offset = "0x1F9FD8", VA = "0x1FDFD8", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x1563")]
	[Address(RVA = "0x1FA12C", Offset = "0x1FA12C", VA = "0x1FE12C", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x1564")]
	[Address(RVA = "0x1FA038", Offset = "0x1FA038", VA = "0x1FE038")]
	public void Create()
	{
	}

	[Token(Token = "0x1565")]
	[Address(RVA = "0x1FA14C", Offset = "0x1FA14C", VA = "0x1FE14C", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x1566")]
	[Address(RVA = "0x1FA150", Offset = "0x1FA150", VA = "0x1FE150", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1567")]
	[Address(RVA = "0x1FA35C", Offset = "0x1FA35C", VA = "0x1FE35C", Slot = "8")]
	public void QuitGame()
	{
	}
}
