using Il2CppDummyDll;

[Token(Token = "0x20003CC")]
public abstract class GameSubUI
{
	[Token(Token = "0x40018B9")]
	[FieldOffset(Offset = "0x8")]
	private GameUI GameUI;

	[Token(Token = "0x40018BA")]
	[FieldOffset(Offset = "0xC")]
	private GameUIListener mGameUIListener;

	[Token(Token = "0x6001894")]
	[Address(RVA = "0x155A40", Offset = "0x155A40", VA = "0x155A40")]
	protected GameSubUI()
	{
	}

	[Token(Token = "0x6001895")]
	[Address(RVA = "0x155AE0", Offset = "0x155AE0", VA = "0x155AE0")]
	public void Create(GameUI gameUI)
	{
	}

	[Token(Token = "0x6001896")]
	protected abstract void OnCreate();

	[Token(Token = "0x6001897")]
	[Address(RVA = "0x155AF4", Offset = "0x155AF4", VA = "0x155AF4")]
	public void Destroy()
	{
	}

	[Token(Token = "0x6001898")]
	[Address(RVA = "0x155B20", Offset = "0x155B20", VA = "0x155B20", Slot = "5")]
	protected virtual void OnDestroy()
	{
	}

	[Token(Token = "0x6001899")]
	[Address(RVA = "0x155B24", Offset = "0x155B24", VA = "0x155B24")]
	public void Update()
	{
	}

	[Token(Token = "0x600189A")]
	[Address(RVA = "0x155B34", Offset = "0x155B34", VA = "0x155B34", Slot = "6")]
	protected virtual void OnUpdate()
	{
	}

	[Token(Token = "0x600189B")]
	[Address(RVA = "0x155B38", Offset = "0x155B38", VA = "0x155B38")]
	protected GameUI GetGameUI()
	{
		return null;
	}

	[Token(Token = "0x600189C")]
	[Address(RVA = "0x155B40", Offset = "0x155B40", VA = "0x155B40")]
	public void ResumeFromHide()
	{
	}

	[Token(Token = "0x600189D")]
	[Address(RVA = "0x155B50", Offset = "0x155B50", VA = "0x155B50", Slot = "7")]
	protected virtual void OnResume()
	{
	}

	[Token(Token = "0x600189E")]
	[Address(RVA = "0x155B54", Offset = "0x155B54", VA = "0x155B54")]
	public void Hide()
	{
	}

	[Token(Token = "0x600189F")]
	[Address(RVA = "0x155B64", Offset = "0x155B64", VA = "0x155B64", Slot = "8")]
	protected virtual void OnHide()
	{
	}

	[Token(Token = "0x60018A0")]
	[Address(RVA = "0x155B68", Offset = "0x155B68", VA = "0x155B68")]
	public void SetListener(GameUIListener listener)
	{
	}

	[Token(Token = "0x60018A1")]
	[Address(RVA = "0x155C0C", Offset = "0x155C0C", VA = "0x155C0C")]
	public GameUIListener GetListener()
	{
		return null;
	}
}
