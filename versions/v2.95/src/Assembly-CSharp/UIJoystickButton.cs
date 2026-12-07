using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIJoystickButton : UIButtonBase
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Down,
		[Token(Token = "0x0")]
		Move,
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
	[FieldOffset(Offset = "0x58")]
	protected float m_Distance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected float m_MinDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected float m_MaxDistance;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x77B")]
		[Address(RVA = "0xFA9A8", Offset = "0xFA9A8", VA = "0xFE9A8")]
		get
		{
			return default;
		}
		[Token(Token = "0x77C")]
		[Address(RVA = "0xFA9B4", Offset = "0xFA9B4", VA = "0xFE9B4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float Direction
	{
		[Token(Token = "0x77D")]
		[Address(RVA = "0xFAAE8", Offset = "0xFAAE8", VA = "0xFEAE8")]
		get
		{
			return default;
		}
		[Token(Token = "0x77E")]
		[Address(RVA = "0xFAAEC", Offset = "0xFAAEC", VA = "0xFEAEC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float Distance
	{
		[Token(Token = "0x77F")]
		[Address(RVA = "0xFAAF4", Offset = "0xFAAF4", VA = "0xFEAF4")]
		get
		{
			return default;
		}
		[Token(Token = "0x780")]
		[Address(RVA = "0xFAAF8", Offset = "0xFAAF8", VA = "0xFEAF8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float MinDistance
	{
		[Token(Token = "0x781")]
		[Address(RVA = "0xFAB00", Offset = "0xFAB00", VA = "0xFEB00")]
		get
		{
			return default;
		}
		[Token(Token = "0x782")]
		[Address(RVA = "0xFAB04", Offset = "0xFAB04", VA = "0xFEB04")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float MaxDistance
	{
		[Token(Token = "0x783")]
		[Address(RVA = "0xFAB08", Offset = "0xFAB08", VA = "0xFEB08")]
		get
		{
			return default;
		}
		[Token(Token = "0x784")]
		[Address(RVA = "0xFAB0C", Offset = "0xFAB0C", VA = "0xFEB0C")]
		set
		{
		}
	}

	[Token(Token = "0x77A")]
	[Address(RVA = "0xFA95C", Offset = "0xFA95C", VA = "0xFE95C")]
	public UIJoystickButton()
	{
	}

	[Token(Token = "0x785")]
	[Address(RVA = "0xFAB10", Offset = "0xFAB10", VA = "0xFEB10", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x786")]
	[Address(RVA = "0xFAA3C", Offset = "0xFAA3C", VA = "0xFEA3C")]
	private void UpdatePosition()
	{
	}
}
