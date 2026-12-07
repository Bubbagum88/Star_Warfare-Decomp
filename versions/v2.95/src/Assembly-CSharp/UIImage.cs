using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIImage : UIControlVisible
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected int m_TouchFingerId;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x7AE")]
		[Address(RVA = "0xEBA80", Offset = "0xEBA80", VA = "0xEFA80")]
		get
		{
			return default;
		}
		[Token(Token = "0x7AF")]
		[Address(RVA = "0xEA8A0", Offset = "0xEA8A0", VA = "0xEE8A0")]
		set
		{
		}
	}

	[Token(Token = "0x79D")]
	[Address(RVA = "0xEA878", Offset = "0xEA878", VA = "0xEE878")]
	public UIImage()
	{
	}

	[Token(Token = "0x79E")]
	[Address(RVA = "0xFB184", Offset = "0xFB184", VA = "0xFF184")]
	public Rect GetObjectRect()
	{
		return default;
	}

	[Token(Token = "0x79F")]
	[Address(RVA = "0xFB190", Offset = "0xFB190", VA = "0xFF190")]
	public void AddObject(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x7A0")]
	[Address(RVA = "0xFB1A8", Offset = "0xFB1A8", VA = "0xFF1A8")]
	public void AddObject(UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x7A1")]
	[Address(RVA = "0xFB1C4", Offset = "0xFB1C4", VA = "0xFF1C4")]
	public void AddObject(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x7A2")]
	[Address(RVA = "0xFB1DC", Offset = "0xFB1DC", VA = "0xFF1DC")]
	public void AddObject(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x7A3")]
	[Address(RVA = "0xFB1F0", Offset = "0xFB1F0", VA = "0xFF1F0")]
	public void SetTexture(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x7A4")]
	[Address(RVA = "0xFB208", Offset = "0xFB208", VA = "0xFF208")]
	public void SetTexture(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x7A5")]
	[Address(RVA = "0xFB220", Offset = "0xFB220", VA = "0xFF220")]
	public void SetTexture(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x7A6")]
	[Address(RVA = "0xFB234", Offset = "0xFB234", VA = "0xFF234")]
	public Vector2 GetSize()
	{
		return default;
	}

	[Token(Token = "0x7A7")]
	[Address(RVA = "0xFB240", Offset = "0xFB240", VA = "0xFF240")]
	public Vector2 GetSize(int index)
	{
		return default;
	}

	[Token(Token = "0x7A8")]
	[Address(RVA = "0xFB254", Offset = "0xFB254", VA = "0xFF254")]
	public void SetSize(Vector2 size)
	{
	}

	[Token(Token = "0x7A9")]
	[Address(RVA = "0xEBA8C", Offset = "0xEBA8C", VA = "0xEFA8C")]
	public void SetRotation(float rotation)
	{
	}

	[Token(Token = "0x7AA")]
	[Address(RVA = "0xEC120", Offset = "0xEC120", VA = "0xF0120")]
	public float GetRotation()
	{
		return default;
	}

	[Token(Token = "0x7AB")]
	[Address(RVA = "0xFB268", Offset = "0xFB268", VA = "0xFF268")]
	public void SetColor(Color color)
	{
	}

	[Token(Token = "0x7AC")]
	[Address(RVA = "0xFB284", Offset = "0xFB284", VA = "0xFF284")]
	public UISpriteSet GetSpriteSet()
	{
		return null;
	}

	[Token(Token = "0x7AD")]
	[Address(RVA = "0xFB2A0", Offset = "0xFB2A0", VA = "0xFF2A0")]
	public void Free()
	{
	}

	[Token(Token = "0x7B0")]
	[Address(RVA = "0xFB2A8", Offset = "0xFB2A8", VA = "0xFF2A8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x7B1")]
	[Address(RVA = "0xFB3C0", Offset = "0xFB3C0", VA = "0xFF3C0", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x7B2")]
	[Address(RVA = "0xFB400", Offset = "0xFB400", VA = "0xFF400", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
