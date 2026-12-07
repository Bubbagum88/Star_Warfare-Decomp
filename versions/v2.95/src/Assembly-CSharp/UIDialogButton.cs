using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDialogButton : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		BUTTON_1 = 9,
		[Token(Token = "0x0")]
		BUTTON_2
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected UITextButton[] mButtons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected int mButtonNum;

	[Token(Token = "0x1ADF")]
	[Address(RVA = "0x277D14", Offset = "0x277D14", VA = "0x27BD14")]
	public UIDialogButton()
	{
	}

	[Token(Token = "0x1AE0")]
	[Address(RVA = "0x276AA4", Offset = "0x276AA4", VA = "0x27AAA4")]
	public UIDialogButton(int buttonNum)
	{
	}

	[Token(Token = "0x1AE1")]
	[Address(RVA = "0x276C34", Offset = "0x276C34", VA = "0x27AC34")]
	public void CreateButtons()
	{
	}

	[Token(Token = "0x1AE2")]
	[Address(RVA = "0x277D1C", Offset = "0x277D1C", VA = "0x27BD1C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1AE3")]
	[Address(RVA = "0x277D70", Offset = "0x277D70", VA = "0x27BD70")]
	public void SetEnable(int buttonId, bool enable)
	{
	}

	[Token(Token = "0x1AE4")]
	[Address(RVA = "0x277DAC", Offset = "0x277DAC", VA = "0x27BDAC")]
	public void SetVisible(int buttonId, bool bVisible)
	{
	}

	[Token(Token = "0x1AE5")]
	[Address(RVA = "0x276F34", Offset = "0x276F34", VA = "0x27AF34")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1AE6")]
	[Address(RVA = "0x277008", Offset = "0x277008", VA = "0x27B008")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x1AE7")]
	[Address(RVA = "0x2770DC", Offset = "0x2770DC", VA = "0x27B0DC")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1AE8")]
	[Address(RVA = "0x2771B0", Offset = "0x2771B0", VA = "0x27B1B0")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x1AE9")]
	[Address(RVA = "0x277288", Offset = "0x277288", VA = "0x27B288")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule)
	{
	}

	[Token(Token = "0x1AEA")]
	[Address(RVA = "0x2773A0", Offset = "0x2773A0", VA = "0x27B3A0")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule, int disableFrame, int disableModule)
	{
	}

	[Token(Token = "0x1AEB")]
	[Address(RVA = "0x27753C", Offset = "0x27753C", VA = "0x27B53C")]
	public void SetText(int buttonId, string text)
	{
	}

	[Token(Token = "0x1AEC")]
	[Address(RVA = "0x2775A4", Offset = "0x2775A4", VA = "0x27B5A4")]
	public void SetText(int buttonId, string font, string text, Color color)
	{
	}

	[Token(Token = "0x1AED")]
	[Address(RVA = "0x277634", Offset = "0x277634", VA = "0x27B634")]
	public void SetText(int buttonId, string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x1AEE")]
	[Address(RVA = "0x2776D0", Offset = "0x2776D0", VA = "0x27B6D0")]
	public void SetTextColor(int buttonId, Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x1AEF")]
	[Address(RVA = "0x277758", Offset = "0x277758", VA = "0x27B758")]
	public void SetTextRect(int buttonId, Rect rect)
	{
	}

	[Token(Token = "0x1AF0")]
	[Address(RVA = "0x2777B4", Offset = "0x2777B4", VA = "0x27B7B4")]
	public void SetTextFont(int buttonId, string font)
	{
	}

	[Token(Token = "0x1AF1")]
	[Address(RVA = "0x2777FC", Offset = "0x2777FC", VA = "0x27B7FC")]
	public void SetTextAlignment(int buttonId, FrUIText.enAlignStyle type)
	{
	}

	[Token(Token = "0x1AF2")]
	[Address(RVA = "0x277DE8", Offset = "0x277DE8", VA = "0x27BDE8")]
	public float GetButtonTop()
	{
		return default;
	}

	[Token(Token = "0x1AF3")]
	[Address(RVA = "0x2774E0", Offset = "0x2774E0", VA = "0x27B4E0")]
	public void SetButtonPosition(int buttonId, Rect pos)
	{
	}

	[Token(Token = "0x1AF4")]
	[Address(RVA = "0x277EB4", Offset = "0x277EB4", VA = "0x27BEB4", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
