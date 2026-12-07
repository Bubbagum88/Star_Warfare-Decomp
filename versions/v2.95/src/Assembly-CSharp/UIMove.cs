using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIMove : UIControl
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Begin,
		[Token(Token = "0x0")]
		Move,
		[Token(Token = "0x0")]
		End,
		[Token(Token = "0x0")]
		MovePos
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Vector2 m_TouchPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected bool m_Move;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected float m_MinX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected float m_MinY;

	[Token(Token = "0x0")]
	public float MinX
	{
		[Token(Token = "0x7C9")]
		[Address(RVA = "0xFB7EC", Offset = "0xFB7EC", VA = "0xFF7EC")]
		get
		{
			return default;
		}
		[Token(Token = "0x7CA")]
		[Address(RVA = "0xFB7F0", Offset = "0xFB7F0", VA = "0xFF7F0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float MinY
	{
		[Token(Token = "0x7CB")]
		[Address(RVA = "0xFB7F4", Offset = "0xFB7F4", VA = "0xFF7F4")]
		get
		{
			return default;
		}
		[Token(Token = "0x7CC")]
		[Address(RVA = "0xFB7F8", Offset = "0xFB7F8", VA = "0xFF7F8")]
		set
		{
		}
	}

	[Token(Token = "0x7C8")]
	[Address(RVA = "0xFB7B8", Offset = "0xFB7B8", VA = "0xFF7B8")]
	public UIMove()
	{
	}

	[Token(Token = "0x7CD")]
	[Address(RVA = "0xFB7FC", Offset = "0xFB7FC", VA = "0xFF7FC", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
