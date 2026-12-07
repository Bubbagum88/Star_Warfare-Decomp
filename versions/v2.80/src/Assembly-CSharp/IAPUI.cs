using System.Collections.Generic;

public class IAPUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Exit
	}

	public UIStateManager stateMgr;

	private static byte[] BG_IMG;

	private UIBlock m_block;

	private UIImage shadowImg;

	private UIImage IAPImg;

	private UIClickButton backBtn;

	private UIClickButton restoreBtn;

	private UIClickButton[] categoryTxtBtn;

	private UIImage selectCategoryImg;

	private List<List<UIImage>> pageNavImg;

	private UIImage[] selectPageImg;

	private List<UISliderIAP> swapIAPList;

	private UISliderIAP swapIAP;

	private static byte[] TAG_IAP_NORMAL;

	private static byte[] TAG_BANK_NORMAL;

	private static byte SELECT_TAG;

	private static byte[] BACK_NORMAL;

	private static byte[] BACK_PRESSED;

	public byte curTag;

	private UINumeric mithrilNum;

	private UINumeric cashNum;

	private NetLoadingUI netLoadingUI;

	public static IAPName iapProcessing;

	private List<IAPItem> itemList;

	private bool m_bGotMithril;

	public static bool m_bUpdate;

	private FrUIText tipsTxt;

	public static IAPName IapProcessing
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public IAPUI(UIStateManager stateMgr)
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public override void Show()
	{
	}

	private void ClearIAPList()
	{
	}

	public void IniIAPList()
	{
	}

	public void UpdatePrice()
	{
	}

	public void SetSelection(int index)
	{
	}

	public void SetUIIAP(byte tag)
	{
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public override void Update()
	{
	}

	public void GetPurchaseStatus()
	{
	}
}
