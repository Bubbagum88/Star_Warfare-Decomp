using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000122")]
public class UIMove : UIControl
{
	[Token(Token = "0x2000123")]
	public enum Command
	{
		[Token(Token = "0x40006DD")]
		Begin,
		[Token(Token = "0x40006DE")]
		Move,
		[Token(Token = "0x40006DF")]
		End,
		[Token(Token = "0x40006E0")]
		MovePos
	}

	[Token(Token = "0x40006D7")]
	[FieldOffset(Offset = "0x34")]
	protected int m_FingerId;

	[Token(Token = "0x40006D8")]
	[FieldOffset(Offset = "0x38")]
	protected Vector2 m_TouchPosition;

	[Token(Token = "0x40006D9")]
	[FieldOffset(Offset = "0x40")]
	protected bool m_Move;

	[Token(Token = "0x40006DA")]
	[FieldOffset(Offset = "0x44")]
	protected float m_MinX;

	[Token(Token = "0x40006DB")]
	[FieldOffset(Offset = "0x48")]
	protected float m_MinY;

	[Token(Token = "0x1700014B")]
	public float MinX
	{
		[Token(Token = "0x600082B")]
		[Address(RVA = "0x414F34", Offset = "0x414F34", VA = "0x414F34")]
		get
		{
			return default;
		}
		[Token(Token = "0x600082C")]
		[Address(RVA = "0x414F3C", Offset = "0x414F3C", VA = "0x414F3C")]
		set
		{
		}
	}

	[Token(Token = "0x1700014C")]
	public float MinY
	{
		[Token(Token = "0x600082D")]
		[Address(RVA = "0x414F44", Offset = "0x414F44", VA = "0x414F44")]
		get
		{
			return default;
		}
		[Token(Token = "0x600082E")]
		[Address(RVA = "0x414F4C", Offset = "0x414F4C", VA = "0x414F4C")]
		set
		{
		}
	}

	[Token(Token = "0x600082A")]
	[Address(RVA = "0x414EDC", Offset = "0x414EDC", VA = "0x414EDC")]
	public UIMove()
	{
	}

	[Token(Token = "0x600082F")]
	[Address(RVA = "0x414F54", Offset = "0x414F54", VA = "0x414F54", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
