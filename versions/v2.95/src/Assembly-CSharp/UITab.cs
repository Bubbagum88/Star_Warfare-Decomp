using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITab : UIControlVisible
{
	[Token(Token = "0x0")]
	public enum State
	{
		[Token(Token = "0x0")]
		Normal,
		[Token(Token = "0x0")]
		Selected
	}

	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected State m_State;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected int m_TouchFingerId;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x799")]
		[Address(RVA = "0xFAFEC", Offset = "0xFAFEC", VA = "0xFEFEC")]
		get
		{
			return default;
		}
		[Token(Token = "0x79A")]
		[Address(RVA = "0xFAFF8", Offset = "0xFAFF8", VA = "0xFEFF8")]
		set
		{
		}
	}

	[Token(Token = "0x787")]
	[Address(RVA = "0xFACFC", Offset = "0xFACFC", VA = "0xFECFC")]
	public UITab()
	{
	}

	[Token(Token = "0x788")]
	[Address(RVA = "0xFAD20", Offset = "0xFAD20", VA = "0xFED20")]
	public Rect GetObjectRect(State state)
	{
		return default;
	}

	[Token(Token = "0x789")]
	[Address(RVA = "0xFAD2C", Offset = "0xFAD2C", VA = "0xFED2C")]
	public void AddObject(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x78A")]
	[Address(RVA = "0xFAD44", Offset = "0xFAD44", VA = "0xFED44")]
	public void AddObject(State state, UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x78B")]
	[Address(RVA = "0xFAD5C", Offset = "0xFAD5C", VA = "0xFED5C")]
	public void AddObject(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x78C")]
	[Address(RVA = "0xFAD74", Offset = "0xFAD74", VA = "0xFED74")]
	public void AddObject(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x78D")]
	[Address(RVA = "0xFAD84", Offset = "0xFAD84", VA = "0xFED84")]
	public void SetTexture(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x78E")]
	[Address(RVA = "0xFAD9C", Offset = "0xFAD9C", VA = "0xFED9C")]
	public void SetTexture(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x78F")]
	[Address(RVA = "0xFADB4", Offset = "0xFADB4", VA = "0xFEDB4")]
	public void SetTexture(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x790")]
	[Address(RVA = "0xFADC4", Offset = "0xFADC4", VA = "0xFEDC4")]
	public void SetColor(State state, Color color)
	{
	}

	[Token(Token = "0x791")]
	[Address(RVA = "0xFADDC", Offset = "0xFADDC", VA = "0xFEDDC")]
	public void SetSize(State state, Vector2 size)
	{
	}

	[Token(Token = "0x792")]
	[Address(RVA = "0xFADEC", Offset = "0xFADEC", VA = "0xFEDEC")]
	public Vector2 GetSize(State state)
	{
		return default;
	}

	[Token(Token = "0x793")]
	[Address(RVA = "0xFADF8", Offset = "0xFADF8", VA = "0xFEDF8")]
	public void SetRotate(float rotate)
	{
	}

	[Token(Token = "0x794")]
	[Address(RVA = "0xFAE18", Offset = "0xFAE18", VA = "0xFEE18")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x795")]
	[Address(RVA = "0xFAE20", Offset = "0xFAE20", VA = "0xFEE20")]
	public new void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x796")]
	[Address(RVA = "0xFAE38", Offset = "0xFAE38", VA = "0xFEE38")]
	public void SetState(State state)
	{
	}

	[Token(Token = "0x797")]
	[Address(RVA = "0xFAE3C", Offset = "0xFAE3C", VA = "0xFEE3C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x798")]
	[Address(RVA = "0xFAF78", Offset = "0xFAF78", VA = "0xFEF78", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x79B")]
	[Address(RVA = "0xFAE54", Offset = "0xFAE54", VA = "0xFEE54")]
	public void DrawSpriteSet(int index)
	{
	}

	[Token(Token = "0x79C")]
	[Address(RVA = "0xFB0A8", Offset = "0xFB0A8", VA = "0xFF0A8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
