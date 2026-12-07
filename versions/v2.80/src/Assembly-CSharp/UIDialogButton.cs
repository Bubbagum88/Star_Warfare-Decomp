using UnityEngine;

public class UIDialogButton : UIPanelX, UIHandler
{
	public enum Command
	{
		BUTTON_1 = 9,
		BUTTON_2
	}

	protected UITextButton[] mButtons;

	protected int mButtonNum;

	public UIDialogButton()
	{
	}

	public UIDialogButton(int buttonNum)
	{
	}

	public void CreateButtons()
	{
	}

	public override void Destory()
	{
	}

	public void SetEnable(int buttonId, bool enable)
	{
	}

	public void SetVisible(int buttonId, bool bVisible)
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

	public void SetText(int buttonId, string text)
	{
	}

	public void SetText(int buttonId, string font, string text, Color color)
	{
	}

	public void SetText(int buttonId, string font, string text, Color color, float width)
	{
	}

	public void SetTextColor(int buttonId, Color normalColor, Color pressedColor)
	{
	}

	public void SetTextRect(int buttonId, Rect rect)
	{
	}

	public void SetTextFont(int buttonId, string font)
	{
	}

	public void SetTextAlignment(int buttonId, FrUIText.enAlignStyle type)
	{
	}

	public float GetButtonTop()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetButtonPosition(int buttonId, Rect pos)
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
