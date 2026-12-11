using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x200041D")]
public class UIPanelX : UIControl, UIContainer
{
	[Token(Token = "0x4001BAE")]
	[FieldOffset(Offset = "0x34")]
	protected ArrayList m_Controls;

	[Token(Token = "0x4001BAF")]
	[FieldOffset(Offset = "0x38")]
	private UIHandler m_UIHandler;

	[Token(Token = "0x6001B54")]
	[Address(RVA = "0x409DFC", Offset = "0x409DFC", VA = "0x409DFC")]
	public UIPanelX()
	{
	}

	[Token(Token = "0x6001B55")]
	[Address(RVA = "0x40B008", Offset = "0x40B008", VA = "0x40B008", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001B56")]
	[Address(RVA = "0x4141F4", Offset = "0x4141F4", VA = "0x4141F4")]
	public void Clear()
	{
	}

	[Token(Token = "0x6001B57")]
	[Address(RVA = "0x41C8B8", Offset = "0x41C8B8", VA = "0x41C8B8")]
	public void Remove(UIControl control)
	{
	}

	[Token(Token = "0x6001B58")]
	[Address(RVA = "0x41C8F0", Offset = "0x41C8F0", VA = "0x41C8F0", Slot = "12")]
	public virtual void UpdateLogic()
	{
	}

	[Token(Token = "0x6001B59")]
	[Address(RVA = "0x41C8F4", Offset = "0x41C8F4", VA = "0x41C8F4", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001B5A")]
	[Address(RVA = "0x40B4E8", Offset = "0x40B4E8", VA = "0x40B4E8", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001B5B")]
	[Address(RVA = "0x414354", Offset = "0x414354", VA = "0x414354", Slot = "13")]
	public virtual void Hide()
	{
	}

	[Token(Token = "0x6001B5C")]
	[Address(RVA = "0x409F4C", Offset = "0x409F4C", VA = "0x409F4C", Slot = "14")]
	public virtual void Show()
	{
	}

	[Token(Token = "0x6001B5D")]
	[Address(RVA = "0x409F44", Offset = "0x409F44", VA = "0x409F44")]
	public void SetUIHandler(UIHandler ui_handler)
	{
	}

	[Token(Token = "0x6001B5E")]
	[Address(RVA = "0x41CC48", Offset = "0x41CC48", VA = "0x41CC48", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x6001B5F")]
	[Address(RVA = "0x40BA18", Offset = "0x40BA18", VA = "0x40BA18", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001B60")]
	[Address(RVA = "0x41CD24", Offset = "0x41CD24", VA = "0x41CD24", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001B61")]
	[Address(RVA = "0x41CED0", Offset = "0x41CED0", VA = "0x41CED0", Slot = "15")]
	public virtual void Add(UIControl control)
	{
	}
}
