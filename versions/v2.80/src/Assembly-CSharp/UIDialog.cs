using UnityEngine;

public class UIDialog : UIPanelX, UIHandler
{
	public UIStateManager stateMgr;

	public UIDialogButton m_ownBtn;

	public UIImage m_BGFrame;

	public UIImage m_BGImage;

	public FrUIText m_text;

	public FrUIText m_tipText;

	public UIBlock m_block;

	public UIScroller m_scroller;

	public UIImage m_DisImage;

	public Rect m_textShowRect;

	public Rect m_textPos;

	protected bool m_useScroller;

	protected int mButtonNum;

	public UIDialog(UIStateManager stateMgr)
	{
	}

	public UIDialog(UIStateManager stateMgr, int buttonNum)
	{
	}

	public void Create()
	{
	}

	protected void SetScroller(float min, float max, float spacing)
	{
	}

	protected void SetScrollerRect(Rect rct)
	{
	}

	protected void SetSelection(int index)
	{
	}

	public void SetTextShowRect(float x, float y, float width, float height)
	{
	}

	public Rect GetTextShowRect()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected void SetTipTextPosition(Rect pos)
	{
	}

	protected void SetTextPosition(Rect pos)
	{
	}

	protected void createButton()
	{
	}

	public void AddDisImage(UnitUI ui, int frame, byte module)
	{
	}

	public void SetDisImage(UnitUI ui, int frame, byte module)
	{
	}

	public void AddBGFrame(UnitUI ui, int frame, byte module)
	{
	}

	public void AddBGFrame(UnitUI ui, int frame, byte[] module)
	{
	}

	public void AddBGFrame(UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	public void AddBGImage(Rect rect, UnitUI ui, int frame, byte module)
	{
	}

	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule)
	{
	}

	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule, int disableFrame, int disableModule)
	{
	}

	public void SetButtonPosition(int buttonId, Rect pos)
	{
	}

	public void SetButtonText(int buttonId, string text)
	{
	}

	public void SetButtonText(int buttonId, string font, string text, Color color)
	{
	}

	public void SetButtonText(int buttonId, string font, string text, Color color, float width)
	{
	}

	public void SetButtonTextColor(int buttonId, Color normalColor, Color pressedColor)
	{
	}

	public void SetButtonTextRect(int buttonId, Rect rect)
	{
	}

	public void SetButtonTextFont(int buttonId, string font)
	{
	}

	public void SetButtonTextAlignment(int buttonId, FrUIText.enAlignStyle type)
	{
	}

	public void SetTipText(string font, string text, Color color, float width)
	{
	}

	public void SetText(string font, string text, Color color)
	{
	}

	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle alignment)
	{
	}

	public void SetText(string font, string text, Color color, float width, FrUIText.enAlignStyle alignment)
	{
	}

	public void SetBlock(bool enalbe)
	{
	}

	public override void Draw()
	{
	}

	public override void Destory()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Update()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
