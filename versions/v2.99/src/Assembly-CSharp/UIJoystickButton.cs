using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000118")]
public class UIJoystickButton : UIButtonBase
{
	[Token(Token = "0x2000119")]
	public enum Command
	{
		[Token(Token = "0x40006C6")]
		Down,
		[Token(Token = "0x40006C7")]
		Move,
		[Token(Token = "0x40006C8")]
		Up
	}

	[Token(Token = "0x40006BF")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x40006C0")]
	[FieldOffset(Offset = "0x4C")]
	protected Vector2 m_Center;

	[Token(Token = "0x40006C1")]
	[FieldOffset(Offset = "0x54")]
	protected float m_Direction;

	[Token(Token = "0x40006C2")]
	[FieldOffset(Offset = "0x58")]
	protected float m_Distance;

	[Token(Token = "0x40006C3")]
	[FieldOffset(Offset = "0x5C")]
	protected float m_MinDistance;

	[Token(Token = "0x40006C4")]
	[FieldOffset(Offset = "0x60")]
	protected float m_MaxDistance;

	[Token(Token = "0x17000143")]
	public new Rect Rect
	{
		[Token(Token = "0x60007DD")]
		[Address(RVA = "0x4061C8", Offset = "0x4061C8", VA = "0x4061C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007DE")]
		[Address(RVA = "0x4061DC", Offset = "0x4061DC", VA = "0x4061DC")]
		set
		{
		}
	}

	[Token(Token = "0x17000144")]
	public float Direction
	{
		[Token(Token = "0x60007DF")]
		[Address(RVA = "0x406404", Offset = "0x406404", VA = "0x406404")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007E0")]
		[Address(RVA = "0x40640C", Offset = "0x40640C", VA = "0x40640C")]
		set
		{
		}
	}

	[Token(Token = "0x17000145")]
	public float Distance
	{
		[Token(Token = "0x60007E1")]
		[Address(RVA = "0x406414", Offset = "0x406414", VA = "0x406414")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007E2")]
		[Address(RVA = "0x40641C", Offset = "0x40641C", VA = "0x40641C")]
		set
		{
		}
	}

	[Token(Token = "0x17000146")]
	public float MinDistance
	{
		[Token(Token = "0x60007E3")]
		[Address(RVA = "0x406424", Offset = "0x406424", VA = "0x406424")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007E4")]
		[Address(RVA = "0x40642C", Offset = "0x40642C", VA = "0x40642C")]
		set
		{
		}
	}

	[Token(Token = "0x17000147")]
	public float MaxDistance
	{
		[Token(Token = "0x60007E5")]
		[Address(RVA = "0x406434", Offset = "0x406434", VA = "0x406434")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007E6")]
		[Address(RVA = "0x40643C", Offset = "0x40643C", VA = "0x40643C")]
		set
		{
		}
	}

	[Token(Token = "0x60007DC")]
	[Address(RVA = "0x406160", Offset = "0x406160", VA = "0x406160")]
	public UIJoystickButton()
	{
	}

	[Token(Token = "0x60007E7")]
	[Address(RVA = "0x406444", Offset = "0x406444", VA = "0x406444", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x60007E8")]
	[Address(RVA = "0x406290", Offset = "0x406290", VA = "0x406290")]
	private void UpdatePosition()
	{
	}
}
