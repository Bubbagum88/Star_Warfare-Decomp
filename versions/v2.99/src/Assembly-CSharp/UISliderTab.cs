using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000441")]
public class UISliderTab : UIPanelX, UIHandler
{
	[Token(Token = "0x2000442")]
	public enum Command
	{
		[Token(Token = "0x4001CC5")]
		Click,
		[Token(Token = "0x4001CC6")]
		SelectIndex
	}

	[Token(Token = "0x4001CBD")]
	[FieldOffset(Offset = "0x3C")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001CBE")]
	[FieldOffset(Offset = "0x40")]
	public Rect m_showRect;

	[Token(Token = "0x4001CBF")]
	[FieldOffset(Offset = "0x50")]
	private byte m_selectIndex;

	[Token(Token = "0x4001CC0")]
	[FieldOffset(Offset = "0x54")]
	public UIImage backgroundImg;

	[Token(Token = "0x4001CC1")]
	[FieldOffset(Offset = "0x58")]
	public UIImage sliderImg;

	[Token(Token = "0x4001CC2")]
	[FieldOffset(Offset = "0x5C")]
	private Vector2 m_velocity;

	[Token(Token = "0x4001CC3")]
	[FieldOffset(Offset = "0x64")]
	public List<UITab> tabList;

	[Token(Token = "0x6001C89")]
	[Address(RVA = "0x50DDC0", Offset = "0x50DDC0", VA = "0x50DDC0")]
	public UISliderTab()
	{
	}

	[Token(Token = "0x6001C8A")]
	[Address(RVA = "0x50DE70", Offset = "0x50DE70", VA = "0x50DE70")]
	public void Create()
	{
	}

	[Token(Token = "0x6001C8B")]
	[Address(RVA = "0x50DF90", Offset = "0x50DF90", VA = "0x50DF90")]
	public void SetBackground(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001C8C")]
	[Address(RVA = "0x50E034", Offset = "0x50E034", VA = "0x50E034")]
	public void SetSlider(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001C8D")]
	[Address(RVA = "0x50E0D8", Offset = "0x50E0D8", VA = "0x50E0D8")]
	public void SetVelocity(Vector2 v)
	{
	}

	[Token(Token = "0x6001C8E")]
	[Address(RVA = "0x50E0E4", Offset = "0x50E0E4", VA = "0x50E0E4")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C8F")]
	[Address(RVA = "0x50E1FC", Offset = "0x50E1FC", VA = "0x50E1FC")]
	public void SetScroller(UIScroller.ScrollerDir dir, float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C90")]
	[Address(RVA = "0x50E314", Offset = "0x50E314", VA = "0x50E314")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001C91")]
	[Address(RVA = "0x50E508", Offset = "0x50E508", VA = "0x50E508")]
	public void ShowSlider(bool isShow)
	{
	}

	[Token(Token = "0x6001C92")]
	[Address(RVA = "0x50E538", Offset = "0x50E538", VA = "0x50E538")]
	public byte GetSelectIndex()
	{
		return default;
	}

	[Token(Token = "0x6001C93")]
	[Address(RVA = "0x50E540", Offset = "0x50E540", VA = "0x50E540")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001C94")]
	[Address(RVA = "0x50E590", Offset = "0x50E590", VA = "0x50E590")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001C95")]
	[Address(RVA = "0x50E610", Offset = "0x50E610", VA = "0x50E610", Slot = "17")]
	public virtual void Add(UITab tab)
	{
	}

	[Token(Token = "0x6001C96")]
	[Address(RVA = "0x50E6A8", Offset = "0x50E6A8", VA = "0x50E6A8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001C97")]
	[Address(RVA = "0x50E85C", Offset = "0x50E85C", VA = "0x50E85C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001C98")]
	[Address(RVA = "0x50E9E4", Offset = "0x50E9E4", VA = "0x50E9E4", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001C99")]
	[Address(RVA = "0x50EEC8", Offset = "0x50EEC8", VA = "0x50EEC8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001C9A")]
	[Address(RVA = "0x50EF8C", Offset = "0x50EF8C", VA = "0x50EF8C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
