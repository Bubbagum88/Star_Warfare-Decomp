using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200043F")]
public class UISliderSwitch : UIPanelX, UIHandler
{
	[Token(Token = "0x2000440")]
	public enum Command
	{
		[Token(Token = "0x4001CBB")]
		Click,
		[Token(Token = "0x4001CBC")]
		SelectIndex
	}

	[Token(Token = "0x4001CB5")]
	[FieldOffset(Offset = "0x3C")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001CB6")]
	[FieldOffset(Offset = "0x40")]
	public Rect m_showRect;

	[Token(Token = "0x4001CB7")]
	[FieldOffset(Offset = "0x50")]
	private byte m_selectIndex;

	[Token(Token = "0x4001CB8")]
	[FieldOffset(Offset = "0x54")]
	public UIImage backgroundImg;

	[Token(Token = "0x4001CB9")]
	[FieldOffset(Offset = "0x58")]
	public UIImage sliderImg;

	[Token(Token = "0x6001C7B")]
	[Address(RVA = "0x50D364", Offset = "0x50D364", VA = "0x50D364")]
	public UISliderSwitch()
	{
	}

	[Token(Token = "0x6001C7C")]
	[Address(RVA = "0x50D3E0", Offset = "0x50D3E0", VA = "0x50D3E0")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001C7D")]
	[Address(RVA = "0x50D4C8", Offset = "0x50D4C8", VA = "0x50D4C8")]
	public void SetBackground(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001C7E")]
	[Address(RVA = "0x50D56C", Offset = "0x50D56C", VA = "0x50D56C")]
	public void SetSlider(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001C7F")]
	[Address(RVA = "0x50D610", Offset = "0x50D610", VA = "0x50D610")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C80")]
	[Address(RVA = "0x50D728", Offset = "0x50D728", VA = "0x50D728")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001C81")]
	[Address(RVA = "0x50D79C", Offset = "0x50D79C", VA = "0x50D79C")]
	public byte GetSelectIndex()
	{
		return default;
	}

	[Token(Token = "0x6001C82")]
	[Address(RVA = "0x50D7A4", Offset = "0x50D7A4", VA = "0x50D7A4")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001C83")]
	[Address(RVA = "0x50D7F4", Offset = "0x50D7F4", VA = "0x50D7F4")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001C84")]
	[Address(RVA = "0x50D7FC", Offset = "0x50D7FC", VA = "0x50D7FC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001C85")]
	[Address(RVA = "0x50D860", Offset = "0x50D860", VA = "0x50D860", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001C86")]
	[Address(RVA = "0x50D8C0", Offset = "0x50D8C0", VA = "0x50D8C0", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001C87")]
	[Address(RVA = "0x50DB10", Offset = "0x50DB10", VA = "0x50DB10", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001C88")]
	[Address(RVA = "0x50DBD4", Offset = "0x50DBD4", VA = "0x50DBD4", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
