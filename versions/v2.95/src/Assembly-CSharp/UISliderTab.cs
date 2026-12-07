using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderTab : UIPanelX, UIHandler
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

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Vector2 m_velocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public List<UITab> tabList;

	[Token(Token = "0x1C9C")]
	[Address(RVA = "0x98D2C", Offset = "0x98D2C", VA = "0x9CD2C")]
	public UISliderTab()
	{
	}

	[Token(Token = "0x1C9D")]
	[Address(RVA = "0x98DD8", Offset = "0x98DD8", VA = "0x9CDD8")]
	public void Create()
	{
	}

	[Token(Token = "0x1C9E")]
	[Address(RVA = "0x98E98", Offset = "0x98E98", VA = "0x9CE98")]
	public void SetBackground(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1C9F")]
	[Address(RVA = "0x98ED4", Offset = "0x98ED4", VA = "0x9CED4")]
	public void SetSlider(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1CA0")]
	[Address(RVA = "0x98F10", Offset = "0x98F10", VA = "0x9CF10")]
	public void SetVelocity(Vector2 v)
	{
	}

	[Token(Token = "0x1CA1")]
	[Address(RVA = "0x98F1C", Offset = "0x98F1C", VA = "0x9CF1C")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1CA2")]
	[Address(RVA = "0x98F94", Offset = "0x98F94", VA = "0x9CF94")]
	public void SetScroller(UIScroller.ScrollerDir dir, float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1CA3")]
	[Address(RVA = "0x99010", Offset = "0x99010", VA = "0x9D010")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1CA4")]
	[Address(RVA = "0x992BC", Offset = "0x992BC", VA = "0x9D2BC")]
	public void ShowSlider(bool isShow)
	{
	}

	[Token(Token = "0x1CA5")]
	[Address(RVA = "0x992D4", Offset = "0x992D4", VA = "0x9D2D4")]
	public byte GetSelectIndex()
	{
		return default;
	}

	[Token(Token = "0x1CA6")]
	[Address(RVA = "0x992DC", Offset = "0x992DC", VA = "0x9D2DC")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1CA7")]
	[Address(RVA = "0x99314", Offset = "0x99314", VA = "0x9D314")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1CA8")]
	[Address(RVA = "0x9933C", Offset = "0x9933C", VA = "0x9D33C", Slot = "17")]
	public virtual void Add(UITab tab)
	{
	}

	[Token(Token = "0x1CA9")]
	[Address(RVA = "0x99370", Offset = "0x99370", VA = "0x9D370", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1CAA")]
	[Address(RVA = "0x9961C", Offset = "0x9961C", VA = "0x9D61C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1CAB")]
	[Address(RVA = "0x998A8", Offset = "0x998A8", VA = "0x9D8A8", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1CAC")]
	[Address(RVA = "0x99B84", Offset = "0x99B84", VA = "0x9DB84", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1CAD")]
	[Address(RVA = "0x99BF8", Offset = "0x99BF8", VA = "0x9DBF8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
