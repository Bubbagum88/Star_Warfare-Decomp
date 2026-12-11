using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200011D")]
public class UIImage : UIControlVisible
{
	[Token(Token = "0x200011E")]
	public enum Command
	{
		[Token(Token = "0x40006D2")]
		Click
	}

	[Token(Token = "0x40006D0")]
	[FieldOffset(Offset = "0x38")]
	protected int m_TouchFingerId;

	[Token(Token = "0x17000149")]
	public new Rect Rect
	{
		[Token(Token = "0x6000810")]
		[Address(RVA = "0x400908", Offset = "0x400908", VA = "0x400908")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000811")]
		[Address(RVA = "0x40091C", Offset = "0x40091C", VA = "0x40091C")]
		set
		{
		}
	}

	[Token(Token = "0x60007FF")]
	[Address(RVA = "0x400648", Offset = "0x400648", VA = "0x400648")]
	public UIImage()
	{
	}

	[Token(Token = "0x6000800")]
	[Address(RVA = "0x40068C", Offset = "0x40068C", VA = "0x40068C")]
	public Rect GetObjectRect()
	{
		return default;
	}

	[Token(Token = "0x6000801")]
	[Address(RVA = "0x4006A4", Offset = "0x4006A4", VA = "0x4006A4")]
	public void AddObject(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6000802")]
	[Address(RVA = "0x4006D8", Offset = "0x4006D8", VA = "0x4006D8")]
	public void AddObject(UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x6000803")]
	[Address(RVA = "0x400710", Offset = "0x400710", VA = "0x400710")]
	public void AddObject(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6000804")]
	[Address(RVA = "0x400744", Offset = "0x400744", VA = "0x400744")]
	public void AddObject(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x6000805")]
	[Address(RVA = "0x400770", Offset = "0x400770", VA = "0x400770")]
	public void SetTexture(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6000806")]
	[Address(RVA = "0x4007A4", Offset = "0x4007A4", VA = "0x4007A4")]
	public void SetTexture(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6000807")]
	[Address(RVA = "0x4007D8", Offset = "0x4007D8", VA = "0x4007D8")]
	public void SetTexture(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x6000808")]
	[Address(RVA = "0x400804", Offset = "0x400804", VA = "0x400804")]
	public Vector2 GetSize()
	{
		return default;
	}

	[Token(Token = "0x6000809")]
	[Address(RVA = "0x40081C", Offset = "0x40081C", VA = "0x40081C")]
	public Vector2 GetSize(int index)
	{
		return default;
	}

	[Token(Token = "0x600080A")]
	[Address(RVA = "0x400844", Offset = "0x400844", VA = "0x400844")]
	public void SetSize(Vector2 size)
	{
	}

	[Token(Token = "0x600080B")]
	[Address(RVA = "0x400870", Offset = "0x400870", VA = "0x400870")]
	public void SetRotation(float rotation)
	{
	}

	[Token(Token = "0x600080C")]
	[Address(RVA = "0x400880", Offset = "0x400880", VA = "0x400880")]
	public float GetRotation()
	{
		return default;
	}

	[Token(Token = "0x600080D")]
	[Address(RVA = "0x40088C", Offset = "0x40088C", VA = "0x40088C")]
	public void SetColor(Color color)
	{
	}

	[Token(Token = "0x600080E")]
	[Address(RVA = "0x4008C4", Offset = "0x4008C4", VA = "0x4008C4")]
	public UISpriteSet GetSpriteSet()
	{
		return null;
	}

	[Token(Token = "0x600080F")]
	[Address(RVA = "0x4008FC", Offset = "0x4008FC", VA = "0x4008FC")]
	public void Free()
	{
	}

	[Token(Token = "0x6000812")]
	[Address(RVA = "0x4009F4", Offset = "0x4009F4", VA = "0x4009F4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6000813")]
	[Address(RVA = "0x400C3C", Offset = "0x400C3C", VA = "0x400C3C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6000814")]
	[Address(RVA = "0x400CC4", Offset = "0x400CC4", VA = "0x400CC4", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
