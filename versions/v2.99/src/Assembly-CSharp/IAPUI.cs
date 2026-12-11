using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000353")]
public class IAPUI : UIPanelX, UIHandler
{
	[Token(Token = "0x2000354")]
	public enum Command
	{
		[Token(Token = "0x400138C")]
		Exit
	}

	[Token(Token = "0x400136C")]
	[FieldOffset(Offset = "0x3C")]
	private byte m_rank;

	[Token(Token = "0x400136D")]
	[FieldOffset(Offset = "0x40")]
	private UISliderIAP.UIIAPIcon rankiap;

	[Token(Token = "0x400136E")]
	[FieldOffset(Offset = "0x44")]
	private UISliderIAP.UIIAPIcon rookieiap;

	[Token(Token = "0x400136F")]
	[FieldOffset(Offset = "0x48")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001370")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BG_IMG;

	[Token(Token = "0x4001371")]
	[FieldOffset(Offset = "0x4C")]
	private UIBlock m_block;

	[Token(Token = "0x4001372")]
	[FieldOffset(Offset = "0x50")]
	private UIImage shadowImg;

	[Token(Token = "0x4001373")]
	[FieldOffset(Offset = "0x54")]
	private UIImage IAPImg;

	[Token(Token = "0x4001374")]
	[FieldOffset(Offset = "0x58")]
	private UIClickButton backBtn;

	[Token(Token = "0x4001375")]
	[FieldOffset(Offset = "0x5C")]
	private UIClickButton restoreBtn;

	[Token(Token = "0x4001376")]
	[FieldOffset(Offset = "0x60")]
	private UIClickButton[] categoryTxtBtn;

	[Token(Token = "0x4001377")]
	[FieldOffset(Offset = "0x64")]
	private UIImage selectCategoryImg;

	[Token(Token = "0x4001378")]
	[FieldOffset(Offset = "0x68")]
	private List<List<UIImage>> pageNavImg;

	[Token(Token = "0x4001379")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage[] selectPageImg;

	[Token(Token = "0x400137A")]
	[FieldOffset(Offset = "0x70")]
	private List<UISliderIAP> swapIAPList;

	[Token(Token = "0x400137B")]
	[FieldOffset(Offset = "0x74")]
	private UISliderIAP swapIAP;

	[Token(Token = "0x400137C")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] TAG_IAP_NORMAL;

	[Token(Token = "0x400137D")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] TAG_BANK_NORMAL;

	[Token(Token = "0x400137E")]
	[FieldOffset(Offset = "0xC")]
	private static byte SELECT_TAG;

	[Token(Token = "0x400137F")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] BACK_NORMAL;

	[Token(Token = "0x4001380")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] BACK_PRESSED;

	[Token(Token = "0x4001381")]
	[FieldOffset(Offset = "0x78")]
	public byte curTag;

	[Token(Token = "0x4001382")]
	[FieldOffset(Offset = "0x7C")]
	private UINumeric mithrilNum;

	[Token(Token = "0x4001383")]
	[FieldOffset(Offset = "0x80")]
	private UINumeric cashNum;

	[Token(Token = "0x4001384")]
	[FieldOffset(Offset = "0x84")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x4001385")]
	[FieldOffset(Offset = "0x88")]
	private NetLoadingUI netLoadingUI;

	[Token(Token = "0x4001386")]
	[FieldOffset(Offset = "0x18")]
	private static IAPName iapProcessing;

	[Token(Token = "0x4001387")]
	[FieldOffset(Offset = "0x8C")]
	private List<IAPItem> itemList;

	[Token(Token = "0x4001388")]
	[FieldOffset(Offset = "0x90")]
	private bool m_bGotMithril;

	[Token(Token = "0x4001389")]
	[FieldOffset(Offset = "0x1C")]
	public static bool m_bUpdate;

	[Token(Token = "0x400138A")]
	[FieldOffset(Offset = "0x94")]
	private FrUIText tipsTxt;

	[Token(Token = "0x1700020C")]
	public static IAPName IapProcessing
	{
		[Token(Token = "0x6001499")]
		[Address(RVA = "0x179660", Offset = "0x179660", VA = "0x179660")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001496")]
	[Address(RVA = "0x17292C", Offset = "0x17292C", VA = "0x17292C")]
	public IAPUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001497")]
	[Address(RVA = "0x172A1C", Offset = "0x172A1C", VA = "0x172A1C")]
	public void Close()
	{
	}

	[Token(Token = "0x6001498")]
	[Address(RVA = "0x172C6C", Offset = "0x172C6C", VA = "0x172C6C")]
	public void Create()
	{
	}

	[Token(Token = "0x600149A")]
	[Address(RVA = "0x172B7C", Offset = "0x172B7C", VA = "0x172B7C")]
	private void ClearIAPList()
	{
	}

	[Token(Token = "0x600149B")]
	[Address(RVA = "0x174B30", Offset = "0x174B30", VA = "0x174B30")]
	public void IniIAPList()
	{
	}

	[Token(Token = "0x600149C")]
	[Address(RVA = "0x1796EC", Offset = "0x1796EC", VA = "0x1796EC")]
	public void UpdatePrice()
	{
	}

	[Token(Token = "0x600149D")]
	[Address(RVA = "0x17A3D4", Offset = "0x17A3D4", VA = "0x17A3D4")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x600149E")]
	[Address(RVA = "0x178E74", Offset = "0x178E74", VA = "0x178E74")]
	public void SetUIIAP(byte tag)
	{
	}

	[Token(Token = "0x600149F")]
	[Address(RVA = "0x17A404", Offset = "0x17A404", VA = "0x17A404", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x60014A0")]
	[Address(RVA = "0x17A40C", Offset = "0x17A40C", VA = "0x17A40C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x60014A1")]
	[Address(RVA = "0x17A44C", Offset = "0x17A44C", VA = "0x17A44C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60014A2")]
	[Address(RVA = "0x17B58C", Offset = "0x17B58C", VA = "0x17B58C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x60014A3")]
	[Address(RVA = "0x17BD68", Offset = "0x17BD68", VA = "0x17BD68")]
	public void GetPurchaseStatus()
	{
	}
}
