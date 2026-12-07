using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NavigationBarUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Back
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] TITLE_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIImage navigationBarImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UITextButton backTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage titleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private FrUIText titleTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIImage cashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage energyImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage mithrilImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UINumeric energyNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UINumeric mithrilNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UINumeric cashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private int cash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private int energy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private int mithril;

	[Token(Token = "0x1514")]
	[Address(RVA = "0x1CFD80", Offset = "0x1CFD80", VA = "0x1D3D80")]
	public NavigationBarUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1516")]
	[Address(RVA = "0x1CFD94", Offset = "0x1CFD94", VA = "0x1D3D94")]
	public void Create()
	{
	}

	[Token(Token = "0x1517")]
	[Address(RVA = "0x1F35E8", Offset = "0x1F35E8", VA = "0x1F75E8", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1518")]
	[Address(RVA = "0x1D0954", Offset = "0x1D0954", VA = "0x1D4954")]
	public void SetTitle(string strTitle)
	{
	}

	[Token(Token = "0x1519")]
	[Address(RVA = "0x1F3960", Offset = "0x1F3960", VA = "0x1F7960")]
	public void SetDisabledForBackBtn()
	{
	}

	[Token(Token = "0x151A")]
	[Address(RVA = "0x1F397C", Offset = "0x1F397C", VA = "0x1F797C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x151B")]
	[Address(RVA = "0x1F3984", Offset = "0x1F3984", VA = "0x1F7984", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x151C")]
	[Address(RVA = "0x1F39B8", Offset = "0x1F39B8", VA = "0x1F79B8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
