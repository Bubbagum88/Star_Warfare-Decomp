using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200040A")]
public class UIDialogButton : UIPanelX, UIHandler
{
	[Token(Token = "0x200040B")]
	public enum Command
	{
		[Token(Token = "0x4001B3F")]
		BUTTON_1 = 9,
		[Token(Token = "0x4001B40")]
		BUTTON_2
	}

	[Token(Token = "0x4001B3C")]
	[FieldOffset(Offset = "0x3C")]
	protected UITextButton[] mButtons;

	[Token(Token = "0x4001B3D")]
	[FieldOffset(Offset = "0x40")]
	protected int mButtonNum;

	[Token(Token = "0x6001AC4")]
	[Address(RVA = "0x4A94D4", Offset = "0x4A94D4", VA = "0x4A94D4")]
	public UIDialogButton()
	{
	}

	[Token(Token = "0x6001AC5")]
	[Address(RVA = "0x4A708C", Offset = "0x4A708C", VA = "0x4A708C")]
	public UIDialogButton(int buttonNum)
	{
	}

	[Token(Token = "0x6001AC6")]
	[Address(RVA = "0x4A739C", Offset = "0x4A739C", VA = "0x4A739C")]
	public void CreateButtons()
	{
	}

	[Token(Token = "0x6001AC7")]
	[Address(RVA = "0x4A94DC", Offset = "0x4A94DC", VA = "0x4A94DC", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001AC8")]
	[Address(RVA = "0x4A9554", Offset = "0x4A9554", VA = "0x4A9554")]
	public void SetEnable(int buttonId, bool enable)
	{
	}

	[Token(Token = "0x6001AC9")]
	[Address(RVA = "0x4A95B4", Offset = "0x4A95B4", VA = "0x4A95B4")]
	public void SetVisible(int buttonId, bool bVisible)
	{
	}

	[Token(Token = "0x6001ACA")]
	[Address(RVA = "0x4A7974", Offset = "0x4A7974", VA = "0x4A7974")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001ACB")]
	[Address(RVA = "0x4A7AE4", Offset = "0x4A7AE4", VA = "0x4A7AE4")]
	public void SetButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6001ACC")]
	[Address(RVA = "0x4A7C54", Offset = "0x4A7C54", VA = "0x4A7C54")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001ACD")]
	[Address(RVA = "0x4A7DC4", Offset = "0x4A7DC4", VA = "0x4A7DC4")]
	public void AddButton(int buttonId, UIButtonBase.State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6001ACE")]
	[Address(RVA = "0x4A7F38", Offset = "0x4A7F38", VA = "0x4A7F38")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule)
	{
	}

	[Token(Token = "0x6001ACF")]
	[Address(RVA = "0x4A8120", Offset = "0x4A8120", VA = "0x4A8120")]
	public void AddButton(int buttonId, UnitUI ui, int normalFrame, int normalModule, int pressedFrame, int pressedModule, int disableFrame, int disableModule)
	{
	}

	[Token(Token = "0x6001AD0")]
	[Address(RVA = "0x4A83F4", Offset = "0x4A83F4", VA = "0x4A83F4")]
	public void SetText(int buttonId, string text)
	{
	}

	[Token(Token = "0x6001AD1")]
	[Address(RVA = "0x4A84A0", Offset = "0x4A84A0", VA = "0x4A84A0")]
	public void SetText(int buttonId, string font, string text, Color color)
	{
	}

	[Token(Token = "0x6001AD2")]
	[Address(RVA = "0x4A8584", Offset = "0x4A8584", VA = "0x4A8584")]
	public void SetText(int buttonId, string font, string text, Color color, float width)
	{
	}

	[Token(Token = "0x6001AD3")]
	[Address(RVA = "0x4A868C", Offset = "0x4A868C", VA = "0x4A868C")]
	public void SetTextColor(int buttonId, Color normalColor, Color pressedColor)
	{
	}

	[Token(Token = "0x6001AD4")]
	[Address(RVA = "0x4A8778", Offset = "0x4A8778", VA = "0x4A8778")]
	public void SetTextRect(int buttonId, Rect rect)
	{
	}

	[Token(Token = "0x6001AD5")]
	[Address(RVA = "0x4A8818", Offset = "0x4A8818", VA = "0x4A8818")]
	public void SetTextFont(int buttonId, string font)
	{
	}

	[Token(Token = "0x6001AD6")]
	[Address(RVA = "0x4A8894", Offset = "0x4A8894", VA = "0x4A8894")]
	public void SetTextAlignment(int buttonId, FrUIText.enAlignStyle type)
	{
	}

	[Token(Token = "0x6001AD7")]
	[Address(RVA = "0x4A9614", Offset = "0x4A9614", VA = "0x4A9614")]
	public float GetButtonTop()
	{
		return default;
	}

	[Token(Token = "0x6001AD8")]
	[Address(RVA = "0x4A8354", Offset = "0x4A8354", VA = "0x4A8354")]
	public void SetButtonPosition(int buttonId, Rect pos)
	{
	}

	[Token(Token = "0x6001AD9")]
	[Address(RVA = "0x4A9720", Offset = "0x4A9720", VA = "0x4A9720", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
