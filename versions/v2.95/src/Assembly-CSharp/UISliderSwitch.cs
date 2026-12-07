using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderSwitch : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private byte m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public UIImage backgroundImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public UIImage sliderImg;

	[Token(Token = "0x1C8E")]
	[Address(RVA = "0x98758", Offset = "0x98758", VA = "0x9C758")]
	public UISliderSwitch()
	{
	}

	[Token(Token = "0x1C8F")]
	[Address(RVA = "0x987B0", Offset = "0x987B0", VA = "0x9C7B0")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1C90")]
	[Address(RVA = "0x98850", Offset = "0x98850", VA = "0x9C850")]
	public void SetBackground(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1C91")]
	[Address(RVA = "0x9888C", Offset = "0x9888C", VA = "0x9C88C")]
	public void SetSlider(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1C92")]
	[Address(RVA = "0x988C8", Offset = "0x988C8", VA = "0x9C8C8")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1C93")]
	[Address(RVA = "0x98944", Offset = "0x98944", VA = "0x9C944")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1C94")]
	[Address(RVA = "0x98974", Offset = "0x98974", VA = "0x9C974")]
	public byte GetSelectIndex()
	{
		return default;
	}

	[Token(Token = "0x1C95")]
	[Address(RVA = "0x9897C", Offset = "0x9897C", VA = "0x9C97C")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1C96")]
	[Address(RVA = "0x989B4", Offset = "0x989B4", VA = "0x9C9B4")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1C97")]
	[Address(RVA = "0x989B8", Offset = "0x989B8", VA = "0x9C9B8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1C98")]
	[Address(RVA = "0x989F8", Offset = "0x989F8", VA = "0x9C9F8", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1C99")]
	[Address(RVA = "0x98A34", Offset = "0x98A34", VA = "0x9CA34", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1C9A")]
	[Address(RVA = "0x98BA0", Offset = "0x98BA0", VA = "0x9CBA0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1C9B")]
	[Address(RVA = "0x98C14", Offset = "0x98C14", VA = "0x9CC14", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
