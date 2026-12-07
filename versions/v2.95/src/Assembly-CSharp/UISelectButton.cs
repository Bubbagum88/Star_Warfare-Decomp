using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISelectButton : UIButtonBase
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Select,
		[Token(Token = "0x0")]
		Unselect
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x771")]
		[Address(RVA = "0xEBA74", Offset = "0xEBA74", VA = "0xEFA74")]
		get
		{
			return default;
		}
		[Token(Token = "0x772")]
		[Address(RVA = "0xEA668", Offset = "0xEA668", VA = "0xEE668")]
		set
		{
		}
	}

	[Token(Token = "0x76E")]
	[Address(RVA = "0xEA648", Offset = "0xEA648", VA = "0xEE648")]
	public UISelectButton()
	{
	}

	[Token(Token = "0x76F")]
	[Address(RVA = "0xFA554", Offset = "0xFA554", VA = "0xFE554")]
	public void Reset()
	{
	}

	[Token(Token = "0x770")]
	[Address(RVA = "0xFA55C", Offset = "0xFA55C", VA = "0xFE55C")]
	public void Set(bool select)
	{
	}

	[Token(Token = "0x773")]
	[Address(RVA = "0xFA568", Offset = "0xFA568", VA = "0xFE568", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
