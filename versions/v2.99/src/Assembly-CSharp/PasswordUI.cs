using Il2CppDummyDll;

[Token(Token = "0x2000365")]
public class PasswordUI : UIPanelX, UIHandler
{
	[Token(Token = "0x2000366")]
	public enum Command
	{
		[Token(Token = "0x40014FD")]
		Confirm,
		[Token(Token = "0x40014FE")]
		Back
	}

	[Token(Token = "0x40014EC")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x40014ED")]
	[FieldOffset(Offset = "0x0")]
	public static byte PASSWORD_BEGIN_IMG;

	[Token(Token = "0x40014EE")]
	[FieldOffset(Offset = "0x1")]
	public static byte PASSWORD_COUNT_IMG;

	[Token(Token = "0x40014EF")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x40014F0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x40014F1")]
	[FieldOffset(Offset = "0x48")]
	private UIImage passwordBoxBGImg;

	[Token(Token = "0x40014F2")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage passwordBoxImg;

	[Token(Token = "0x40014F3")]
	[FieldOffset(Offset = "0x50")]
	private UITextButton backTxtBtn;

	[Token(Token = "0x40014F4")]
	[FieldOffset(Offset = "0x54")]
	private UITextButton confirmTxtBtn;

	[Token(Token = "0x40014F5")]
	[FieldOffset(Offset = "0x58")]
	private FrUIText passwordTxt;

	[Token(Token = "0x40014F6")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage passwordBGImg;

	[Token(Token = "0x40014F7")]
	[FieldOffset(Offset = "0x60")]
	private UIImage warningImg;

	[Token(Token = "0x40014F8")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] PASSWORD_BACKGROUND;

	[Token(Token = "0x40014F9")]
	[FieldOffset(Offset = "0x64")]
	private UISliderNum[] passwordNum;

	[Token(Token = "0x40014FA")]
	[FieldOffset(Offset = "0x68")]
	private UIImage[] passwordMaskImg;

	[Token(Token = "0x40014FB")]
	[FieldOffset(Offset = "0x6C")]
	private bool bError;

	[Token(Token = "0x6001546")]
	[Address(RVA = "0x2F1BD8", Offset = "0x2F1BD8", VA = "0x2F1BD8")]
	public PasswordUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001547")]
	[Address(RVA = "0x2F1BF8", Offset = "0x2F1BF8", VA = "0x2F1BF8")]
	public void Create()
	{
	}

	[Token(Token = "0x6001548")]
	[Address(RVA = "0x2F3708", Offset = "0x2F3708", VA = "0x2F3708")]
	public void Init()
	{
	}

	[Token(Token = "0x6001549")]
	[Address(RVA = "0x2F39A4", Offset = "0x2F39A4", VA = "0x2F39A4")]
	public new void Clear()
	{
	}

	[Token(Token = "0x600154A")]
	[Address(RVA = "0x2F3A20", Offset = "0x2F3A20", VA = "0x2F3A20")]
	public void ShowErrorMsg()
	{
	}

	[Token(Token = "0x600154B")]
	[Address(RVA = "0x2F3C44", Offset = "0x2F3C44", VA = "0x2F3C44")]
	public bool Verify(short roomPassword)
	{
		return default;
	}

	[Token(Token = "0x600154C")]
	[Address(RVA = "0x2F3C68", Offset = "0x2F3C68", VA = "0x2F3C68")]
	private short PasswordToShort()
	{
		return default;
	}

	[Token(Token = "0x600154D")]
	[Address(RVA = "0x2F3D14", Offset = "0x2F3D14", VA = "0x2F3D14", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x600154E")]
	[Address(RVA = "0x2F3D1C", Offset = "0x2F3D1C", VA = "0x2F3D1C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x600154F")]
	[Address(RVA = "0x2F3D5C", Offset = "0x2F3D5C", VA = "0x2F3D5C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
