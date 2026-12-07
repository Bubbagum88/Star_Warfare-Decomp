using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class IAPUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Exit
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage IAPImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIClickButton backBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIClickButton restoreBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIClickButton[] categoryTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage selectCategoryImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private List<List<UIImage>> pageNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIImage[] selectPageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private List<UISliderIAP> swapIAPList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UISliderIAP swapIAP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] TAG_IAP_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] TAG_BANK_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte SELECT_TAG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] BACK_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] BACK_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public byte curTag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UINumeric mithrilNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UINumeric cashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static IAPName iapProcessing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private List<IAPItem> itemList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private bool m_bGotMithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static bool m_bUpdate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private FrUIText tipsTxt;

	[Token(Token = "0x0")]
	public static IAPName IapProcessing
	{
		[Token(Token = "0x14AD")]
		[Address(RVA = "0x1E0298", Offset = "0x1E0298", VA = "0x1E4298")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x14A8")]
	[Address(RVA = "0x1D3C9C", Offset = "0x1D3C9C", VA = "0x1D7C9C")]
	public IAPUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x14AA")]
	[Address(RVA = "0x1DEC98", Offset = "0x1DEC98", VA = "0x1E2C98")]
	public void Close()
	{
	}

	[Token(Token = "0x14AB")]
	[Address(RVA = "0x1DCE04", Offset = "0x1DCE04", VA = "0x1E0E04")]
	public void Create()
	{
	}

	[Token(Token = "0x14AC")]
	[Address(RVA = "0x1E01EC", Offset = "0x1E01EC", VA = "0x1E41EC", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x14AE")]
	[Address(RVA = "0x1DED60", Offset = "0x1DED60", VA = "0x1E2D60")]
	private void ClearIAPList()
	{
	}

	[Token(Token = "0x14AF")]
	[Address(RVA = "0x1DEDC8", Offset = "0x1DEDC8", VA = "0x1E2DC8")]
	public void IniIAPList()
	{
	}

	[Token(Token = "0x14B0")]
	[Address(RVA = "0x1E02FC", Offset = "0x1E02FC", VA = "0x1E42FC")]
	public void UpdatePrice()
	{
	}

	[Token(Token = "0x14B1")]
	[Address(RVA = "0x1DE1E8", Offset = "0x1DE1E8", VA = "0x1E21E8")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x14B2")]
	[Address(RVA = "0x1DF6AC", Offset = "0x1DF6AC", VA = "0x1E36AC")]
	public void SetUIIAP(byte tag)
	{
	}

	[Token(Token = "0x14B3")]
	[Address(RVA = "0x1E0980", Offset = "0x1E0980", VA = "0x1E4980", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x14B4")]
	[Address(RVA = "0x1E0988", Offset = "0x1E0988", VA = "0x1E4988", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x14B5")]
	[Address(RVA = "0x1E09BC", Offset = "0x1E09BC", VA = "0x1E49BC", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x14B6")]
	[Address(RVA = "0x1E1280", Offset = "0x1E1280", VA = "0x1E5280", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x14B7")]
	[Address(RVA = "0x1E154C", Offset = "0x1E154C", VA = "0x1E554C")]
	public void GetPurchaseStatus()
	{
	}
}
