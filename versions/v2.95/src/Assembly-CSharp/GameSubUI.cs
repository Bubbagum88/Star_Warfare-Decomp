using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class GameSubUI
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private GameUI GameUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private GameUIListener mGameUIListener;

	[Token(Token = "0x17F9")]
	[Address(RVA = "0x237AF4", Offset = "0x237AF4", VA = "0x23BAF4")]
	protected GameSubUI()
	{
	}

	[Token(Token = "0x17FA")]
	[Address(RVA = "0x237B68", Offset = "0x237B68", VA = "0x23BB68")]
	public void Create(GameUI gameUI)
	{
	}

	[Token(Token = "0x17FB")]
	protected abstract void OnCreate();

	[Token(Token = "0x17FC")]
	[Address(RVA = "0x237B88", Offset = "0x237B88", VA = "0x23BB88")]
	public void Destroy()
	{
	}

	[Token(Token = "0x17FD")]
	[Address(RVA = "0x237BAC", Offset = "0x237BAC", VA = "0x23BBAC", Slot = "5")]
	protected virtual void OnDestroy()
	{
	}

	[Token(Token = "0x17FE")]
	[Address(RVA = "0x237BB0", Offset = "0x237BB0", VA = "0x23BBB0")]
	public void Update()
	{
	}

	[Token(Token = "0x17FF")]
	[Address(RVA = "0x237BCC", Offset = "0x237BCC", VA = "0x23BBCC", Slot = "6")]
	protected virtual void OnUpdate()
	{
	}

	[Token(Token = "0x1800")]
	[Address(RVA = "0x237BD0", Offset = "0x237BD0", VA = "0x23BBD0")]
	protected GameUI GetGameUI()
	{
		return null;
	}

	[Token(Token = "0x1801")]
	[Address(RVA = "0x237BD4", Offset = "0x237BD4", VA = "0x23BBD4")]
	public void ResumeFromHide()
	{
	}

	[Token(Token = "0x1802")]
	[Address(RVA = "0x237BF0", Offset = "0x237BF0", VA = "0x23BBF0", Slot = "7")]
	protected virtual void OnResume()
	{
	}

	[Token(Token = "0x1803")]
	[Address(RVA = "0x237BF4", Offset = "0x237BF4", VA = "0x23BBF4")]
	public void Hide()
	{
	}

	[Token(Token = "0x1804")]
	[Address(RVA = "0x237C10", Offset = "0x237C10", VA = "0x23BC10", Slot = "8")]
	protected virtual void OnHide()
	{
	}

	[Token(Token = "0x1805")]
	[Address(RVA = "0x237C14", Offset = "0x237C14", VA = "0x23BC14")]
	public void SetListener(GameUIListener listener)
	{
	}

	[Token(Token = "0x1806")]
	[Address(RVA = "0x237C78", Offset = "0x237C78", VA = "0x23BC78")]
	public GameUIListener GetListener()
	{
		return null;
	}
}
