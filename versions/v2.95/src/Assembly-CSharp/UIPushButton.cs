using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIPushButton : UIButtonBase
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Down,
		[Token(Token = "0x0")]
		Up
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x76B")]
		[Address(RVA = "0xEBA68", Offset = "0xEBA68", VA = "0xEFA68")]
		get
		{
			return default;
		}
		[Token(Token = "0x76C")]
		[Address(RVA = "0xEA58C", Offset = "0xEA58C", VA = "0xEE58C")]
		set
		{
		}
	}

	[Token(Token = "0x767")]
	[Address(RVA = "0xEA56C", Offset = "0xEA56C", VA = "0xEE56C")]
	public UIPushButton()
	{
	}

	[Token(Token = "0x768")]
	[Address(RVA = "0xFA418", Offset = "0xFA418", VA = "0xFE418")]
	public void Reset()
	{
	}

	[Token(Token = "0x769")]
	[Address(RVA = "0xFA420", Offset = "0xFA420", VA = "0xFE420")]
	public void Set(bool down)
	{
	}

	[Token(Token = "0x76A")]
	[Address(RVA = "0xFA42C", Offset = "0xFA42C", VA = "0xFE42C")]
	public bool Get()
	{
		return default;
	}

	[Token(Token = "0x76D")]
	[Address(RVA = "0xFA438", Offset = "0xFA438", VA = "0xFE438", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
