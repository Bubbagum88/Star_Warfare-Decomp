using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDialog : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public UIDialogButton m_ownBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public UIImage m_BGFrame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public UIImage m_BGImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public FrUIText m_text;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public FrUIText m_tipText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public UIImage m_DisImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	public Rect m_textShowRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public Rect m_textPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected bool m_useScroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected int mButtonNum;

	[Token(Token = "0x1AB6")]
	[Address(RVA = "0x276A90", Offset = "0x276A90", VA = "0x27AA90")]
	public UIDialog(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1AB7")]
	[Address(RVA = "0x241EC4", Offset = "0x241EC4", VA = "0x245EC4")]
	public UIDialog(UIStateManager stateMgr, int buttonNum)
	{
	}

	[Token(Token = "0x1AB8")]
	[Address(RVA = "0x241EDC", Offset = "0x241EDC", VA = "0x245EDC")]
	public void Create()
	{
	}

	[Token(Token = "0x1AB9")]
	[Address(RVA = "0x276B30", Offset = "0x276B30", VA = "0x27AB30")]
	protected void SetScroller(float min, float max, float spacing)
	{
	}

	[Token(Token = "0x1ABA")]
	[Address(RVA = "0x276B7C", Offset = "0x276B7C", VA = "0x27AB7C")]
	protected void SetScrollerRect(Rect rct)
	{
	}

	[Token(Token = "0x1ABB")]
	[Address(RVA = "0x276B9C", Offset = "0x276B9C", VA = "0x27AB9C")]
	protected void SetSelection(int index)
	{
	}

	[Token(Token = "0x1ABC")]
	[Address(RVA = "0x242150", Offset = "0x242150", VA = "0x246150")]
	public void SetTextShowRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1ABD")]
	[Address(RVA = "0x243058", Offset = "0x243058", VA = "0x247058")]
	public Rect GetTextShowRect()
	{
		return default;
	}

	[Token(Token = "0x1ABE")]
	[Address(RVA = "0x276BD4", Offset = "0x276BD4", VA = "0x27ABD4")]
	protected void SetTipTextPosition(Rect pos)
	{
	}

	[Token(Token = "0x1ABF")]
	[Address(RVA = "0x276C04", Offset = "0x276C04", VA = "0x27AC04")]
	protected void SetTextPosition(Rect pos)
	{
	}

	[Token(Token = "0x1AC0")]
	[Address(RVA = "0x276B00", Offset = "0x276B00", VA = "0x27AB00")]
	protected void createButton()
	{
	}

	[Token(Token = "0x1AC1")]
	[Address(RVA = "0x276D14", Offset = "0x276D14", VA = "0x27AD14")]
	public void AddDisImage(UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x1AC2")]
	[Address(RVA = "0x276D68", Offset = "0x276D68", VA = "0x27AD68")]
	public void SetDisImage(UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x1AC3")]
	[Address(RVA = "0x276DBC", Offset = "0x276DBC", VA = "0x27ADBC")]
	public void AddBGFrame(UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x1AC4")]
	[Address(RVA = "0x276DF8", Offset = "0x276DF8", VA = "0x27ADF8")]
	public void AddBGFrame(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x1AC5")]
	[Address(RVA = "0x276E34", Offset = "0x276E34", VA = "0x27AE34")]
	public void AddBGFrame(UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x1AC6")]
	[Address(RVA = "0x276E80", Offset = "0x276E80", VA = "0x27AE80")]
	public void AddBGImage(Rect rect, UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x1AC7")]
	[Address(RVA = "0x276F0C", Offset = "0x276F0C", VA = "0x27AF0C")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1AC8")]
	[Address(RVA = "0x276FE0", Offset = "0x276FE0", VA = "0x27AFE0")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x1AC9")]
	[Address(RVA = "0x2770B4", Offset = "0x2770B4", VA = "0x27B0B4")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1ACA")]
	[Address(RVA = "0x277188", Offset = "0x277188", VA = "0x27B188")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x1ACB")]
	[Address(RVA = "0x27725C", Offset = "0x27725C", VA = "0x27B25C")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule)
	{
	}

	[Token(Token = "0x1ACC")]
	[Address(RVA = "0x27736C", Offset = "0x27736C", VA = "0x27B36C")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule, int disableFrame, int disableModule)
	{
	}

	[Token(Token = "0x1ACD")]
	[Address(RVA = "0x2774B8", Offset = "0x2774B8", VA = "0x27B4B8")]
	public void SetButtonPosition(int buttonId, Rect pos)
	{
	}

	[Token(Token = "0x1ACE")]
	[Address(RVA = "0x277530", Offset = "0x277530", VA = "0x27B530")]
	public void SetButtonText(int buttonId, string text)
	{
	}

	[Token(Token = "0x1ACF")]
	[Address(RVA = "0x277578", Offset = "0x277578", VA = "0x27B578")]
	public void SetButtonText(int buttonId, string font, string text, Color color)
	{
	}

	[Token(Token = "0x1AD0")]
	[Address(RVA = "0x2775FC", Offset = "0x2775FC", VA = "0x27B5FC")]
	public void SetButtonText(int buttonId, string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x1AD1")]
	[Address(RVA = "0x277698", Offset = "0x277698", VA = "0x27B698")]
	public void SetButtonTextColor(int buttonId, Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x1AD2")]
	[Address(RVA = "0x277730", Offset = "0x277730", VA = "0x27B730")]
	public void SetButtonTextRect(int buttonId, Rect rect)
	{
	}

	[Token(Token = "0x1AD3")]
	[Address(RVA = "0x2777A8", Offset = "0x2777A8", VA = "0x27B7A8")]
	public void SetButtonTextFont(int buttonId, string font)
	{
	}

	[Token(Token = "0x1AD4")]
	[Address(RVA = "0x2777F0", Offset = "0x2777F0", VA = "0x27B7F0")]
	public void SetButtonTextAlignment(int buttonId, FrUIText.enAlignStyle type)
	{
	}

	[Token(Token = "0x1AD5")]
	[Address(RVA = "0x277838", Offset = "0x277838", VA = "0x27B838")]
	public void SetTipText(string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x1AD6")]
	[Address(RVA = "0x277978", Offset = "0x277978", VA = "0x27B978")]
	public void SetText(string font, string text, Color color)
	{
	}

	[Token(Token = "0x1AD7")]
	[Address(RVA = "0x2779BC", Offset = "0x2779BC", VA = "0x27B9BC")]
	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle alignment)
	{
	}

	[Token(Token = "0x1AD8")]
	[Address(RVA = "0x243FA4", Offset = "0x243FA4", VA = "0x247FA4")]
	public void SetText(string font, string text, Color color, float width, FrUIText.enAlignStyle alignment)
	{
	}

	[Token(Token = "0x1AD9")]
	[Address(RVA = "0x242188", Offset = "0x242188", VA = "0x246188")]
	public void SetBlock(bool enalbe)
	{
	}

	[Token(Token = "0x1ADA")]
	[Address(RVA = "0x277A04", Offset = "0x277A04", VA = "0x27BA04", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1ADB")]
	[Address(RVA = "0x277A30", Offset = "0x277A30", VA = "0x27BA30", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1ADC")]
	[Address(RVA = "0x277AA8", Offset = "0x277AA8", VA = "0x27BAA8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1ADD")]
	[Address(RVA = "0x277B70", Offset = "0x277B70", VA = "0x27BB70", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1ADE")]
	[Address(RVA = "0x277C3C", Offset = "0x277C3C", VA = "0x27BC3C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
