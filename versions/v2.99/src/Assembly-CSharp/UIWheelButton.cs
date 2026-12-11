using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000116")]
public class UIWheelButton : UIButtonBase
{
	[Token(Token = "0x2000117")]
	public enum Command
	{
		[Token(Token = "0x40006BC")]
		Down,
		[Token(Token = "0x40006BD")]
		Rotate,
		[Token(Token = "0x40006BE")]
		Up
	}

	[Token(Token = "0x40006B8")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x40006B9")]
	[FieldOffset(Offset = "0x4C")]
	protected Vector2 m_Center;

	[Token(Token = "0x40006BA")]
	[FieldOffset(Offset = "0x54")]
	protected float m_Direction;

	[Token(Token = "0x17000141")]
	public new Rect Rect
	{
		[Token(Token = "0x60007D7")]
		[Address(RVA = "0x2ACC9C", Offset = "0x2ACC9C", VA = "0x2ACC9C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007D8")]
		[Address(RVA = "0x2ACCB0", Offset = "0x2ACCB0", VA = "0x2ACCB0")]
		set
		{
		}
	}

	[Token(Token = "0x17000142")]
	public float Direction
	{
		[Token(Token = "0x60007D9")]
		[Address(RVA = "0x2ACE18", Offset = "0x2ACE18", VA = "0x2ACE18")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007DA")]
		[Address(RVA = "0x2ACE20", Offset = "0x2ACE20", VA = "0x2ACE20")]
		set
		{
		}
	}

	[Token(Token = "0x60007D6")]
	[Address(RVA = "0x2ACC48", Offset = "0x2ACC48", VA = "0x2ACC48")]
	public UIWheelButton()
	{
	}

	[Token(Token = "0x60007DB")]
	[Address(RVA = "0x2ACE6C", Offset = "0x2ACE6C", VA = "0x2ACE6C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
