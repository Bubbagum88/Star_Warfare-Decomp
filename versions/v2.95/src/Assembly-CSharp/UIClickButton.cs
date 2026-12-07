using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIClickButton : UIButtonBase
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x764")]
		[Address(RVA = "0xEBA34", Offset = "0xEBA34", VA = "0xEFA34")]
		get
		{
			return default;
		}
		[Token(Token = "0x765")]
		[Address(RVA = "0xEA4B0", Offset = "0xEA4B0", VA = "0xEE4B0")]
		set
		{
		}
	}

	[Token(Token = "0x762")]
	[Address(RVA = "0xEA490", Offset = "0xEA490", VA = "0xEE490")]
	public UIClickButton()
	{
	}

	[Token(Token = "0x763")]
	[Address(RVA = "0xFA2FC", Offset = "0xFA2FC", VA = "0xFE2FC")]
	public void Reset()
	{
	}

	[Token(Token = "0x766")]
	[Address(RVA = "0xFA308", Offset = "0xFA308", VA = "0xFE308", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
