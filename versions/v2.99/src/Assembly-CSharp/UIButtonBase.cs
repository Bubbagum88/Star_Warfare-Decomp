using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200010E")]
public class UIButtonBase : UIControlVisible
{
	[Token(Token = "0x200010F")]
	public enum State
	{
		[Token(Token = "0x40006AA")]
		Normal,
		[Token(Token = "0x40006AB")]
		Pressed,
		[Token(Token = "0x40006AC")]
		Disabled
	}

	[Token(Token = "0x40006A6")]
	[FieldOffset(Offset = "0x38")]
	protected State m_State;

	[Token(Token = "0x40006A7")]
	[FieldOffset(Offset = "0x3C")]
	protected UISpriteX m_HoverSprite;

	[Token(Token = "0x40006A8")]
	[FieldOffset(Offset = "0x40")]
	protected Vector2 m_HoverCenterDelta;

	[Token(Token = "0x60007B0")]
	[Address(RVA = "0x1A6A1C", Offset = "0x1A6A1C", VA = "0x1A6A1C")]
	public UIButtonBase()
	{
	}

	[Token(Token = "0x60007B1")]
	[Address(RVA = "0x1A6A4C", Offset = "0x1A6A4C", VA = "0x1A6A4C")]
	public Rect GetObjectRect(State state)
	{
		return default;
	}

	[Token(Token = "0x60007B2")]
	[Address(RVA = "0x1A6A60", Offset = "0x1A6A60", VA = "0x1A6A60")]
	public void AddObject(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x60007B3")]
	[Address(RVA = "0x1A6A84", Offset = "0x1A6A84", VA = "0x1A6A84")]
	public void AddObject(State state, UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x60007B4")]
	[Address(RVA = "0x1A6AB0", Offset = "0x1A6AB0", VA = "0x1A6AB0")]
	public void AddObject(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x60007B5")]
	[Address(RVA = "0x1A6AD4", Offset = "0x1A6AD4", VA = "0x1A6AD4")]
	public void AddObject(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x60007B6")]
	[Address(RVA = "0x1A6AF4", Offset = "0x1A6AF4", VA = "0x1A6AF4")]
	public void SetTexture(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x60007B7")]
	[Address(RVA = "0x1A6B18", Offset = "0x1A6B18", VA = "0x1A6B18")]
	public void SetTexture(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x60007B8")]
	[Address(RVA = "0x1A6B3C", Offset = "0x1A6B3C", VA = "0x1A6B3C")]
	public void SetTexture(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x60007B9")]
	[Address(RVA = "0x1A6B5C", Offset = "0x1A6B5C", VA = "0x1A6B5C")]
	public void SetColor(State state, Color color)
	{
	}

	[Token(Token = "0x60007BA")]
	[Address(RVA = "0x1A6B88", Offset = "0x1A6B88", VA = "0x1A6B88")]
	public void SetSize(State state, Vector2 size)
	{
	}

	[Token(Token = "0x60007BB")]
	[Address(RVA = "0x1A6BA8", Offset = "0x1A6BA8", VA = "0x1A6BA8")]
	public Vector2 GetSize(State state)
	{
		return default;
	}

	[Token(Token = "0x60007BC")]
	[Address(RVA = "0x1A6BBC", Offset = "0x1A6BBC", VA = "0x1A6BBC")]
	public void SetRotate(float rotate)
	{
	}

	[Token(Token = "0x60007BD")]
	[Address(RVA = "0x1A6C08", Offset = "0x1A6C08", VA = "0x1A6C08")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x60007BE")]
	[Address(RVA = "0x1A6C14", Offset = "0x1A6C14", VA = "0x1A6C14")]
	public void SetHoverSprite(Material material, Rect texture_rect)
	{
	}

	[Token(Token = "0x60007BF")]
	[Address(RVA = "0x1A6C88", Offset = "0x1A6C88", VA = "0x1A6C88")]
	public void SetHoverSprite(Material material, Rect texture_rect, Vector2 center_deta)
	{
	}

	[Token(Token = "0x60007C0")]
	[Address(RVA = "0x1A6FA0", Offset = "0x1A6FA0", VA = "0x1A6FA0")]
	public new void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x60007C1")]
	[Address(RVA = "0x1A6FF4", Offset = "0x1A6FF4", VA = "0x1A6FF4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x60007C2")]
	[Address(RVA = "0x1A7548", Offset = "0x1A7548", VA = "0x1A7548", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x60007C3")]
	[Address(RVA = "0x1A72EC", Offset = "0x1A72EC", VA = "0x1A72EC")]
	public void DrawSpriteSet(int index)
	{
	}
}
