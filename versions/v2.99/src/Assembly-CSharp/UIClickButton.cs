using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000110")]
public class UIClickButton : UIButtonBase
{
	[Token(Token = "0x2000111")]
	public enum Command
	{
		[Token(Token = "0x40006AF")]
		Click
	}

	[Token(Token = "0x40006AD")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x1700013E")]
	public new Rect Rect
	{
		[Token(Token = "0x60007C6")]
		[Address(RVA = "0x497F3C", Offset = "0x497F3C", VA = "0x497F3C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007C7")]
		[Address(RVA = "0x497F64", Offset = "0x497F64", VA = "0x497F64")]
		set
		{
		}
	}

	[Token(Token = "0x60007C4")]
	[Address(RVA = "0x497F08", Offset = "0x497F08", VA = "0x497F08")]
	public UIClickButton()
	{
	}

	[Token(Token = "0x60007C5")]
	[Address(RVA = "0x497F28", Offset = "0x497F28", VA = "0x497F28")]
	public void Reset()
	{
	}

	[Token(Token = "0x60007C8")]
	[Address(RVA = "0x4980D8", Offset = "0x4980D8", VA = "0x4980D8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
