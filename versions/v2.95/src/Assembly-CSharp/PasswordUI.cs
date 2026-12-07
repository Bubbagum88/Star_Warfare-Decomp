using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PasswordUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Confirm,
		[Token(Token = "0x0")]
		Back
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte PASSWORD_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	public static byte PASSWORD_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage passwordBoxBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage passwordBoxImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UITextButton backTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UITextButton confirmTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private FrUIText passwordTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage passwordBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIImage warningImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] PASSWORD_BACKGROUND;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UISliderNum[] passwordNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UIImage[] passwordMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private bool bError;

	[Token(Token = "0x1556")]
	[Address(RVA = "0x1EE3A8", Offset = "0x1EE3A8", VA = "0x1F23A8")]
	public PasswordUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1558")]
	[Address(RVA = "0x1EE3BC", Offset = "0x1EE3BC", VA = "0x1F23BC")]
	public void Create()
	{
	}

	[Token(Token = "0x1559")]
	[Address(RVA = "0x1F3174", Offset = "0x1F3174", VA = "0x1F7174")]
	public void Init()
	{
	}

	[Token(Token = "0x155A")]
	[Address(RVA = "0x1ED068", Offset = "0x1ED068", VA = "0x1F1068")]
	public new void Clear()
	{
	}

	[Token(Token = "0x155B")]
	[Address(RVA = "0x1F3354", Offset = "0x1F3354", VA = "0x1F7354")]
	public void ShowErrorMsg()
	{
	}

	[Token(Token = "0x155C")]
	[Address(RVA = "0x1F333C", Offset = "0x1F333C", VA = "0x1F733C")]
	public bool Verify(short roomPassword)
	{
		return default;
	}

	[Token(Token = "0x155D")]
	[Address(RVA = "0x1F9D88", Offset = "0x1F9D88", VA = "0x1FDD88")]
	private short PasswordToShort()
	{
		return default;
	}

	[Token(Token = "0x155E")]
	[Address(RVA = "0x1F9DF0", Offset = "0x1F9DF0", VA = "0x1FDDF0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x155F")]
	[Address(RVA = "0x1F9DF8", Offset = "0x1F9DF8", VA = "0x1FDDF8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1560")]
	[Address(RVA = "0x1F9E2C", Offset = "0x1F9E2C", VA = "0x1FDE2C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
