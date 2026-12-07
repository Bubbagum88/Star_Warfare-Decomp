using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIRotate : UIControl
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Begin,
		[Token(Token = "0x0")]
		Rotate,
		[Token(Token = "0x0")]
		End
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected float m_TouchDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected Vector2 m_Center;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected bool m_Rotate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected float m_MinRotate;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x7D1")]
		[Address(RVA = "0xFC000", Offset = "0xFC000", VA = "0x100000")]
		get
		{
			return default;
		}
		[Token(Token = "0x7D2")]
		[Address(RVA = "0xFC00C", Offset = "0xFC00C", VA = "0x10000C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float MinRotate
	{
		[Token(Token = "0x7D3")]
		[Address(RVA = "0xFC08C", Offset = "0xFC08C", VA = "0x10008C")]
		get
		{
			return default;
		}
		[Token(Token = "0x7D4")]
		[Address(RVA = "0xFC090", Offset = "0xFC090", VA = "0x100090")]
		set
		{
		}
	}

	[Token(Token = "0x7D0")]
	[Address(RVA = "0xFBFC8", Offset = "0xFBFC8", VA = "0xFFFC8")]
	public UIRotate()
	{
	}

	[Token(Token = "0x7D5")]
	[Address(RVA = "0xFC094", Offset = "0xFC094", VA = "0x100094", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
