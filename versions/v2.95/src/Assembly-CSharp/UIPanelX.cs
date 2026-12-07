using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UIPanelX : UIControl, UIContainer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected ArrayList m_Controls;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIHandler m_UIHandler;

	[Token(Token = "0x1B6F")]
	[Address(RVA = "0x813F0", Offset = "0x813F0", VA = "0x853F0")]
	public UIPanelX()
	{
	}

	[Token(Token = "0x1B70")]
	[Address(RVA = "0x845AC", Offset = "0x845AC", VA = "0x885AC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B71")]
	[Address(RVA = "0x8525C", Offset = "0x8525C", VA = "0x8925C")]
	public void Clear()
	{
	}

	[Token(Token = "0x1B72")]
	[Address(RVA = "0x867D4", Offset = "0x867D4", VA = "0x8A7D4")]
	public void Remove(UIControl control)
	{
	}

	[Token(Token = "0x1B73")]
	[Address(RVA = "0x867FC", Offset = "0x867FC", VA = "0x8A7FC", Slot = "12")]
	public virtual void UpdateLogic()
	{
	}

	[Token(Token = "0x1B74")]
	[Address(RVA = "0x86800", Offset = "0x86800", VA = "0x8A800", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1B75")]
	[Address(RVA = "0x81B98", Offset = "0x81B98", VA = "0x85B98", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B76")]
	[Address(RVA = "0x852EC", Offset = "0x852EC", VA = "0x892EC", Slot = "13")]
	public virtual void Hide()
	{
	}

	[Token(Token = "0x1B77")]
	[Address(RVA = "0x824B8", Offset = "0x824B8", VA = "0x864B8", Slot = "14")]
	public virtual void Show()
	{
	}

	[Token(Token = "0x1B78")]
	[Address(RVA = "0x824B4", Offset = "0x824B4", VA = "0x864B4")]
	public void SetUIHandler(UIHandler ui_handler)
	{
	}

	[Token(Token = "0x1B79")]
	[Address(RVA = "0x86A4C", Offset = "0x86A4C", VA = "0x8AA4C", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x1B7A")]
	[Address(RVA = "0x84DDC", Offset = "0x84DDC", VA = "0x88DDC", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1B7B")]
	[Address(RVA = "0x86AAC", Offset = "0x86AAC", VA = "0x8AAAC", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1B7C")]
	[Address(RVA = "0x86B7C", Offset = "0x86B7C", VA = "0x8AB7C", Slot = "15")]
	public virtual void Add(UIControl control)
	{
	}
}
