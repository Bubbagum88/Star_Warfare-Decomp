using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200011F")]
public class UIFrame : UIControlVisible
{
	[Token(Token = "0x2000120")]
	public enum Command
	{
		[Token(Token = "0x40006D6")]
		Click
	}

	[Token(Token = "0x40006D3")]
	[FieldOffset(Offset = "0x38")]
	protected int m_TouchFingerId;

	[Token(Token = "0x40006D4")]
	[FieldOffset(Offset = "0x3C")]
	private int m_Duration;

	[Token(Token = "0x1700014A")]
	public new Rect Rect
	{
		[Token(Token = "0x6000823")]
		[Address(RVA = "0x4C1994", Offset = "0x4C1994", VA = "0x4C1994")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000824")]
		[Address(RVA = "0x4C19A8", Offset = "0x4C19A8", VA = "0x4C19A8")]
		set
		{
		}
	}

	[Token(Token = "0x6000815")]
	[Address(RVA = "0x4C17D0", Offset = "0x4C17D0", VA = "0x4C17D0")]
	public UIFrame()
	{
	}

	[Token(Token = "0x6000816")]
	[Address(RVA = "0x4C180C", Offset = "0x4C180C", VA = "0x4C180C")]
	public void SetDuration(int duration)
	{
	}

	[Token(Token = "0x6000817")]
	[Address(RVA = "0x4C1814", Offset = "0x4C1814", VA = "0x4C1814")]
	public int GetDuration()
	{
		return default;
	}

	[Token(Token = "0x6000818")]
	[Address(RVA = "0x4C181C", Offset = "0x4C181C", VA = "0x4C181C")]
	public Rect GetObjectRect()
	{
		return default;
	}

	[Token(Token = "0x6000819")]
	[Address(RVA = "0x4C1830", Offset = "0x4C1830", VA = "0x4C1830")]
	public void AddObject(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x600081A")]
	[Address(RVA = "0x4C185C", Offset = "0x4C185C", VA = "0x4C185C")]
	public void AddObject(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x600081B")]
	[Address(RVA = "0x4C1888", Offset = "0x4C1888", VA = "0x4C1888")]
	public void AddObject(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x600081C")]
	[Address(RVA = "0x4C18AC", Offset = "0x4C18AC", VA = "0x4C18AC")]
	public void SetTexture(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x600081D")]
	[Address(RVA = "0x4C18D8", Offset = "0x4C18D8", VA = "0x4C18D8")]
	public void SetTexture(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x600081E")]
	[Address(RVA = "0x4C1904", Offset = "0x4C1904", VA = "0x4C1904")]
	public void SetTexture(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x600081F")]
	[Address(RVA = "0x4C1928", Offset = "0x4C1928", VA = "0x4C1928")]
	public void SetSize(Vector2 size)
	{
	}

	[Token(Token = "0x6000820")]
	[Address(RVA = "0x4C194C", Offset = "0x4C194C", VA = "0x4C194C")]
	public void SetColor(Color color)
	{
	}

	[Token(Token = "0x6000821")]
	[Address(RVA = "0x4C1980", Offset = "0x4C1980", VA = "0x4C1980")]
	public void SetRotate(float rotate)
	{
	}

	[Token(Token = "0x6000822")]
	[Address(RVA = "0x4C198C", Offset = "0x4C198C", VA = "0x4C198C")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x6000825")]
	[Address(RVA = "0x4C1A7C", Offset = "0x4C1A7C", VA = "0x4C1A7C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6000826")]
	[Address(RVA = "0x4C1CC4", Offset = "0x4C1CC4", VA = "0x4C1CC4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6000827")]
	[Address(RVA = "0x4C1D4C", Offset = "0x4C1D4C", VA = "0x4C1D4C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
