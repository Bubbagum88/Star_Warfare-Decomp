using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000409")]
public class UIDialog : UIPanelX, UIHandler
{
	[Token(Token = "0x4001B2F")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001B30")]
	[FieldOffset(Offset = "0x40")]
	public UIDialogButton m_ownBtn;

	[Token(Token = "0x4001B31")]
	[FieldOffset(Offset = "0x44")]
	public UIImage m_BGFrame;

	[Token(Token = "0x4001B32")]
	[FieldOffset(Offset = "0x48")]
	public UIImage m_BGImage;

	[Token(Token = "0x4001B33")]
	[FieldOffset(Offset = "0x4C")]
	public FrUIText m_text;

	[Token(Token = "0x4001B34")]
	[FieldOffset(Offset = "0x50")]
	public FrUIText m_tipText;

	[Token(Token = "0x4001B35")]
	[FieldOffset(Offset = "0x54")]
	public UIBlock m_block;

	[Token(Token = "0x4001B36")]
	[FieldOffset(Offset = "0x58")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001B37")]
	[FieldOffset(Offset = "0x5C")]
	public UIImage m_DisImage;

	[Token(Token = "0x4001B38")]
	[FieldOffset(Offset = "0x60")]
	public Rect m_textShowRect;

	[Token(Token = "0x4001B39")]
	[FieldOffset(Offset = "0x70")]
	public Rect m_textPos;

	[Token(Token = "0x4001B3A")]
	[FieldOffset(Offset = "0x80")]
	protected bool m_useScroller;

	[Token(Token = "0x4001B3B")]
	[FieldOffset(Offset = "0x84")]
	protected int mButtonNum;

	[Token(Token = "0x6001A9B")]
	[Address(RVA = "0x4A6DA0", Offset = "0x4A6DA0", VA = "0x4A6DA0")]
	public UIDialog(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001A9C")]
	[Address(RVA = "0x4A6DC0", Offset = "0x4A6DC0", VA = "0x4A6DC0")]
	public UIDialog(UIStateManager stateMgr, int buttonNum)
	{
	}

	[Token(Token = "0x6001A9D")]
	[Address(RVA = "0x4A6DE8", Offset = "0x4A6DE8", VA = "0x4A6DE8")]
	public void Create()
	{
	}

	[Token(Token = "0x6001A9E")]
	[Address(RVA = "0x4A7168", Offset = "0x4A7168", VA = "0x4A7168")]
	protected void SetScroller(float min, float max, float spacing)
	{
	}

	[Token(Token = "0x6001A9F")]
	[Address(RVA = "0x4A71E8", Offset = "0x4A71E8", VA = "0x4A71E8")]
	protected void SetScrollerRect(Rect rct)
	{
	}

	[Token(Token = "0x6001AA0")]
	[Address(RVA = "0x4A7224", Offset = "0x4A7224", VA = "0x4A7224")]
	protected void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001AA1")]
	[Address(RVA = "0x4A7290", Offset = "0x4A7290", VA = "0x4A7290")]
	public void SetTextShowRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001AA2")]
	[Address(RVA = "0x4A72E0", Offset = "0x4A72E0", VA = "0x4A72E0")]
	public Rect GetTextShowRect()
	{
		return default;
	}

	[Token(Token = "0x6001AA3")]
	[Address(RVA = "0x4A72F4", Offset = "0x4A72F4", VA = "0x4A72F4")]
	protected void SetTipTextPosition(Rect pos)
	{
	}

	[Token(Token = "0x6001AA4")]
	[Address(RVA = "0x4A7348", Offset = "0x4A7348", VA = "0x4A7348")]
	protected void SetTextPosition(Rect pos)
	{
	}

	[Token(Token = "0x6001AA5")]
	[Address(RVA = "0x4A7114", Offset = "0x4A7114", VA = "0x4A7114")]
	protected void createButton()
	{
	}

	[Token(Token = "0x6001AA6")]
	[Address(RVA = "0x4A74DC", Offset = "0x4A74DC", VA = "0x4A74DC")]
	public void AddDisImage(UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x6001AA7")]
	[Address(RVA = "0x4A7594", Offset = "0x4A7594", VA = "0x4A7594")]
	public void SetDisImage(UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x6001AA8")]
	[Address(RVA = "0x4A764C", Offset = "0x4A764C", VA = "0x4A764C")]
	public void AddBGFrame(UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x6001AA9")]
	[Address(RVA = "0x4A76F0", Offset = "0x4A76F0", VA = "0x4A76F0")]
	public void AddBGFrame(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6001AAA")]
	[Address(RVA = "0x4A7794", Offset = "0x4A7794", VA = "0x4A7794")]
	public void AddBGFrame(UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x6001AAB")]
	[Address(RVA = "0x4A7840", Offset = "0x4A7840", VA = "0x4A7840")]
	public void AddBGImage(Rect rect, UnitUI ui, int frame, byte module)
	{
	}

	[Token(Token = "0x6001AAC")]
	[Address(RVA = "0x4A7940", Offset = "0x4A7940", VA = "0x4A7940")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001AAD")]
	[Address(RVA = "0x4A7AB0", Offset = "0x4A7AB0", VA = "0x4A7AB0")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6001AAE")]
	[Address(RVA = "0x4A7C20", Offset = "0x4A7C20", VA = "0x4A7C20")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001AAF")]
	[Address(RVA = "0x4A7D90", Offset = "0x4A7D90", VA = "0x4A7D90")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6001AB0")]
	[Address(RVA = "0x4A7F00", Offset = "0x4A7F00", VA = "0x4A7F00")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule)
	{
	}

	[Token(Token = "0x6001AB1")]
	[Address(RVA = "0x4A80D4", Offset = "0x4A80D4", VA = "0x4A80D4")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule, int disableFrame, int disableModule)
	{
	}

	[Token(Token = "0x6001AB2")]
	[Address(RVA = "0x4A8320", Offset = "0x4A8320", VA = "0x4A8320")]
	public void SetButtonPosition(int buttonId, Rect pos)
	{
	}

	[Token(Token = "0x6001AB3")]
	[Address(RVA = "0x4A83E4", Offset = "0x4A83E4", VA = "0x4A83E4")]
	public void SetButtonText(int buttonId, string text)
	{
	}

	[Token(Token = "0x6001AB4")]
	[Address(RVA = "0x4A8460", Offset = "0x4A8460", VA = "0x4A8460")]
	public void SetButtonText(int buttonId, string font, string text, Color color)
	{
	}

	[Token(Token = "0x6001AB5")]
	[Address(RVA = "0x4A853C", Offset = "0x4A853C", VA = "0x4A853C")]
	public void SetButtonText(int buttonId, string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x6001AB6")]
	[Address(RVA = "0x4A8638", Offset = "0x4A8638", VA = "0x4A8638")]
	public void SetButtonTextColor(int buttonId, Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x6001AB7")]
	[Address(RVA = "0x4A8744", Offset = "0x4A8744", VA = "0x4A8744")]
	public void SetButtonTextRect(int buttonId, Rect rect)
	{
	}

	[Token(Token = "0x6001AB8")]
	[Address(RVA = "0x4A8808", Offset = "0x4A8808", VA = "0x4A8808")]
	public void SetButtonTextFont(int buttonId, string font)
	{
	}

	[Token(Token = "0x6001AB9")]
	[Address(RVA = "0x4A8884", Offset = "0x4A8884", VA = "0x4A8884")]
	public void SetButtonTextAlignment(int buttonId, FrUIText.enAlignStyle type)
	{
	}

	[Token(Token = "0x6001ABA")]
	[Address(RVA = "0x4A8900", Offset = "0x4A8900", VA = "0x4A8900")]
	public void SetTipText(string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x6001ABB")]
	[Address(RVA = "0x4A8AE4", Offset = "0x4A8AE4", VA = "0x4A8AE4")]
	public void SetText(string font, string text, Color color)
	{
	}

	[Token(Token = "0x6001ABC")]
	[Address(RVA = "0x4A8EF4", Offset = "0x4A8EF4", VA = "0x4A8EF4")]
	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle alignment)
	{
	}

	[Token(Token = "0x6001ABD")]
	[Address(RVA = "0x4A8B40", Offset = "0x4A8B40", VA = "0x4A8B40")]
	public void SetText(string font, string text, Color color, float width, FrUIText.enAlignStyle alignment)
	{
	}

	[Token(Token = "0x6001ABE")]
	[Address(RVA = "0x4A8F54", Offset = "0x4A8F54", VA = "0x4A8F54")]
	public void SetBlock(bool enalbe)
	{
	}

	[Token(Token = "0x6001ABF")]
	[Address(RVA = "0x4A8F78", Offset = "0x4A8F78", VA = "0x4A8F78", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001AC0")]
	[Address(RVA = "0x4A8FB4", Offset = "0x4A8FB4", VA = "0x4A8FB4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001AC1")]
	[Address(RVA = "0x4A9058", Offset = "0x4A9058", VA = "0x4A9058", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001AC2")]
	[Address(RVA = "0x4A91C8", Offset = "0x4A91C8", VA = "0x4A91C8", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001AC3")]
	[Address(RVA = "0x4A9308", Offset = "0x4A9308", VA = "0x4A9308", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
