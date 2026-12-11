using Il2CppDummyDll;

[Token(Token = "0x200035B")]
public class NavigationBarUI : UIPanelX, UIHandler
{
	[Token(Token = "0x200035C")]
	public enum Command
	{
		[Token(Token = "0x4001456")]
		Back
	}

	[Token(Token = "0x4001445")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001446")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x4001447")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] TITLE_IMG;

	[Token(Token = "0x4001448")]
	[FieldOffset(Offset = "0x40")]
	private UIImage navigationBarImg;

	[Token(Token = "0x4001449")]
	[FieldOffset(Offset = "0x44")]
	private UITextButton backTxtBtn;

	[Token(Token = "0x400144A")]
	[FieldOffset(Offset = "0x48")]
	private UIImage titleImg;

	[Token(Token = "0x400144B")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText titleTxt;

	[Token(Token = "0x400144C")]
	[FieldOffset(Offset = "0x50")]
	private UIImage cashImg;

	[Token(Token = "0x400144D")]
	[FieldOffset(Offset = "0x54")]
	private UIImage energyImg;

	[Token(Token = "0x400144E")]
	[FieldOffset(Offset = "0x58")]
	private UIImage mithrilImg;

	[Token(Token = "0x400144F")]
	[FieldOffset(Offset = "0x5C")]
	private UINumeric energyNum;

	[Token(Token = "0x4001450")]
	[FieldOffset(Offset = "0x60")]
	private UINumeric mithrilNum;

	[Token(Token = "0x4001451")]
	[FieldOffset(Offset = "0x64")]
	private UINumeric cashNum;

	[Token(Token = "0x4001452")]
	[FieldOffset(Offset = "0x68")]
	private int cash;

	[Token(Token = "0x4001453")]
	[FieldOffset(Offset = "0x6C")]
	private int energy;

	[Token(Token = "0x4001454")]
	[FieldOffset(Offset = "0x70")]
	private int mithril;

	[Token(Token = "0x6001503")]
	[Address(RVA = "0x4319A8", Offset = "0x4319A8", VA = "0x4319A8")]
	public NavigationBarUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001504")]
	[Address(RVA = "0x4319C8", Offset = "0x4319C8", VA = "0x4319C8")]
	public void Create()
	{
	}

	[Token(Token = "0x6001505")]
	[Address(RVA = "0x432C0C", Offset = "0x432C0C", VA = "0x432C0C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001506")]
	[Address(RVA = "0x433190", Offset = "0x433190", VA = "0x433190")]
	public void SetTitle(string strTitle)
	{
	}

	[Token(Token = "0x6001507")]
	[Address(RVA = "0x4332E8", Offset = "0x4332E8", VA = "0x4332E8")]
	public void SetDisabledForBackBtn()
	{
	}

	[Token(Token = "0x6001508")]
	[Address(RVA = "0x433314", Offset = "0x433314", VA = "0x433314", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001509")]
	[Address(RVA = "0x43331C", Offset = "0x43331C", VA = "0x43331C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x600150A")]
	[Address(RVA = "0x43335C", Offset = "0x43335C", VA = "0x43335C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
