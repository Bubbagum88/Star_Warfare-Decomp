using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIWheelButton : UIButtonBase
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Down,
		[Token(Token = "0x0")]
		Rotate,
		[Token(Token = "0x0")]
		Up
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected Vector2 m_Center;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected float m_Direction;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x775")]
		[Address(RVA = "0xFA688", Offset = "0xFA688", VA = "0xFE688")]
		get
		{
			return default;
		}
		[Token(Token = "0x776")]
		[Address(RVA = "0xFA694", Offset = "0xFA694", VA = "0xFE694")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float Direction
	{
		[Token(Token = "0x777")]
		[Address(RVA = "0xFA7A8", Offset = "0xFA7A8", VA = "0xFE7A8")]
		get
		{
			return default;
		}
		[Token(Token = "0x778")]
		[Address(RVA = "0xFA7AC", Offset = "0xFA7AC", VA = "0xFE7AC")]
		set
		{
		}
	}

	[Token(Token = "0x774")]
	[Address(RVA = "0xFA648", Offset = "0xFA648", VA = "0xFE648")]
	public UIWheelButton()
	{
	}

	[Token(Token = "0x779")]
	[Address(RVA = "0xFA7D4", Offset = "0xFA7D4", VA = "0xFE7D4", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
