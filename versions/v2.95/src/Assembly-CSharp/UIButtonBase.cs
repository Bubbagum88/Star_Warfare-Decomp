using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonBase : UIControlVisible
{
	[Token(Token = "0x0")]
	public enum State
	{
		[Token(Token = "0x0")]
		Normal,
		[Token(Token = "0x0")]
		Pressed,
		[Token(Token = "0x0")]
		Disabled
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected State m_State;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected UISpriteX m_HoverSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Vector2 m_HoverCenterDelta;

	[Token(Token = "0x74E")]
	[Address(RVA = "0xF9C84", Offset = "0xF9C84", VA = "0xFDC84")]
	public UIButtonBase()
	{
	}

	[Token(Token = "0x74F")]
	[Address(RVA = "0xF9CA0", Offset = "0xF9CA0", VA = "0xFDCA0")]
	public Rect GetObjectRect(State state)
	{
		return default;
	}

	[Token(Token = "0x750")]
	[Address(RVA = "0xF9CAC", Offset = "0xF9CAC", VA = "0xFDCAC")]
	public void AddObject(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x751")]
	[Address(RVA = "0xF9CC4", Offset = "0xF9CC4", VA = "0xFDCC4")]
	public void AddObject(State state, UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x752")]
	[Address(RVA = "0xF9CDC", Offset = "0xF9CDC", VA = "0xFDCDC")]
	public void AddObject(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x753")]
	[Address(RVA = "0xF9CF4", Offset = "0xF9CF4", VA = "0xFDCF4")]
	public void AddObject(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x754")]
	[Address(RVA = "0xF9D04", Offset = "0xF9D04", VA = "0xFDD04")]
	public void SetTexture(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x755")]
	[Address(RVA = "0xF9D1C", Offset = "0xF9D1C", VA = "0xFDD1C")]
	public void SetTexture(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x756")]
	[Address(RVA = "0xF9D34", Offset = "0xF9D34", VA = "0xFDD34")]
	public void SetTexture(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x757")]
	[Address(RVA = "0xF9D44", Offset = "0xF9D44", VA = "0xFDD44")]
	public void SetColor(State state, Color color)
	{
	}

	[Token(Token = "0x758")]
	[Address(RVA = "0xF9D5C", Offset = "0xF9D5C", VA = "0xFDD5C")]
	public void SetSize(State state, Vector2 size)
	{
	}

	[Token(Token = "0x759")]
	[Address(RVA = "0xF9D6C", Offset = "0xF9D6C", VA = "0xFDD6C")]
	public Vector2 GetSize(State state)
	{
		return default;
	}

	[Token(Token = "0x75A")]
	[Address(RVA = "0xEBA40", Offset = "0xEBA40", VA = "0xEFA40")]
	public void SetRotate(float rotate)
	{
	}

	[Token(Token = "0x75B")]
	[Address(RVA = "0xEC118", Offset = "0xEC118", VA = "0xF0118")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x75C")]
	[Address(RVA = "0xEA82C", Offset = "0xEA82C", VA = "0xEE82C")]
	public void SetHoverSprite(Material material, Rect texture_rect)
	{
	}

	[Token(Token = "0x75D")]
	[Address(RVA = "0xF9D78", Offset = "0xF9D78", VA = "0xFDD78")]
	public void SetHoverSprite(Material material, Rect texture_rect, Vector2 center_deta)
	{
	}

	[Token(Token = "0x75E")]
	[Address(RVA = "0xF9F4C", Offset = "0xF9F4C", VA = "0xFDF4C")]
	public new void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x75F")]
	[Address(RVA = "0xF9F84", Offset = "0xF9F84", VA = "0xFDF84", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x760")]
	[Address(RVA = "0xFA244", Offset = "0xFA244", VA = "0xFE244", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x761")]
	[Address(RVA = "0xFA120", Offset = "0xFA120", VA = "0xFE120")]
	public void DrawSpriteSet(int index)
	{
	}
}
